// Emulate the fan-speed-threshold patch on the Y.11.52 code in Ghidra.
// Arguments: the patched flat payload, then name:address pairs for the patch labels.
// Run through custom/fanthr/run_emulation_tests.py, which supplies both.
//@category Firmware

import ghidra.app.emulator.EmulatorHelper;
import ghidra.app.script.GhidraScript;
import ghidra.pcode.emulate.BreakCallBack;
import ghidra.pcode.memstate.MemoryFaultHandler;
import ghidra.pcode.pcoderaw.PcodeOpRaw;
import ghidra.program.model.address.Address;

import java.math.BigInteger;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Function;

public class TestFanThreshold extends GhidraScript {
    static final long BASE = 0x80001000L;
    static final long SENTINEL = 0x80000f00L;
    static final long STACK_TOP = 0x83f00000L;
    static final long HEAP = 0x83000000L;
    static final long SCRATCH = 0x83e00000L;
    static final long EPLD = 0xba000000L;
    static final long COUNT_PER_TICK = 0x80921900L, SYS_CLK_RATE = 0x806c041cL;
    static final long FAN_LOGGED_STATE = 0x8093ee00L, FAN_FAILURES = 0x8093ee18L;

    // Patch labels, passed as script arguments.
    long fanCheck, measureRpm, loadConfig, saveHook, genSystem, cfgHandler, showHandler, cfgEntry,
        gThreshold, gSaved, gLoaded, gTries, gState, gCount, gRpm, gSeen, gProbes;

    EmulatorHelper emu;
    byte[] patched;
    long heapNext;
    StringBuilder console = new StringBuilder();
    Map<String, byte[]> files = new HashMap<>();
    Map<Integer, String> fds = new HashMap<>();
    Map<Integer, byte[]> fdData = new HashMap<>();
    int nextFd = 3;
    List<String> calls = new ArrayList<>();
    Map<Long, Function<long[], Long>> stubs = new HashMap<>();
    Map<Long, java.util.function.Consumer<long[]>> observers = new HashMap<>();
    int failures = 0, passes = 0;

    // Tach simulation: rpm per fan (0 = stopped), stopped level per fan, Count increment per step.
    double[] rpm = new double[8];
    int[] stoppedLevel = new int[8];
    long count = 1000;
    long cps;
    boolean tach = false;
    int glitchEvery = 0;

    @Override
    protected void run() throws Exception {
        patched = Files.readAllBytes(Path.of(getScriptArgs()[0]));
        locate();
        testTables();
        testParser();
        testRunningConfig();
        testMeasurement();
        testFanCheck();
        testEmptySlots();
        testMonitorEndToEnd();
        testPersistence();
        testShow();
        println(String.format("RESULT: %d passed, %d failed", passes, failures));
        if (failures != 0) {
            throw new IllegalStateException(failures + " checks failed");
        }
    }

    // ---- emulator plumbing -------------------------------------------------------------

    void locate() throws Exception {
        String[] args = getScriptArgs();
        Map<String, Long> m = new HashMap<>();
        for (int i = 1; i < args.length; i++) {
            String[] kv = args[i].split(":");
            m.put(kv[0], Long.decode(kv[1]));
        }
        fanCheck = m.get("fan_check"); measureRpm = m.get("measure_rpm"); loadConfig = m.get("load_config");
        saveHook = m.get("save_hook"); genSystem = m.get("gen_system"); cfgHandler = m.get("cfg_handler");
        showHandler = m.get("show_handler"); cfgEntry = m.get("cfg_entry");
        gThreshold = m.get("g_threshold"); gSaved = m.get("g_saved"); gLoaded = m.get("g_loaded");
        gTries = m.get("g_tries"); gState = m.get("g_state"); gCount = m.get("g_count"); gRpm = m.get("g_rpm");
        gSeen = m.get("g_seen"); gProbes = m.get("g_probes");
    }

    void fresh() throws Exception {
        if (emu != null) {
            emu.dispose();
        }
        emu = new EmulatorHelper(currentProgram);
        emu.registerCallOtherCallback("setISAMode", new BreakCallBack() {
            @Override
            public boolean pcodeCallback(PcodeOpRaw op) {
                return true;
            }
        });
        emu.setMemoryFaultHandler(new MemoryFaultHandler() {
            @Override
            public boolean uninitializedRead(Address address, int size, byte[] buf, int bufOffset) {
                return true; // BSS and RAM outside the image read as zero
            }

            @Override
            public boolean unknownAddress(Address address, boolean write) {
                return false;
            }
        });
        // Load the patched payload over the original program bytes (only differing chunks).
        byte[] original = new byte[patched.length];
        currentProgram.getMemory().getBytes(toAddr(BASE), original);
        int i = 0;
        while (i < patched.length) {
            if (patched[i] == original[i]) {
                i++;
                continue;
            }
            int j = i;
            while (j < patched.length && (patched[j] != original[j] || j - i < 16)) {
                j++;
            }
            byte[] chunk = new byte[j - i];
            System.arraycopy(patched, i, chunk, 0, chunk.length);
            emu.writeMemory(toAddr(BASE + i), chunk);
            i = j;
        }
        heapNext = HEAP;
        console.setLength(0);
        calls.clear();
        stubs.clear();
        observers.clear();
        installStubs();
        w32(COUNT_PER_TICK, 1000);
        w32(SYS_CLK_RATE, 100);
        cps = 100000;
        tach = false;
        glitchEvery = 0;
        for (int f = 0; f < 8; f++) {
            rpm[f] = 0;
            stoppedLevel[f] = 1;
        }
        w8(EPLD, 0);
    }

    void installStubs() {
        stubs.put(0x805f84d4L, a -> { // malloc
            long p = heapNext;
            heapNext += (a[0] + 15) & ~15L;
            zero(p, (int) a[0]);
            return p;
        });
        stubs.put(0x805f84f8L, a -> 0L); // free
        stubs.put(0x80621c94L, a -> 0L); // semTake
        stubs.put(0x80621a38L, a -> 0L); // semGive
        stubs.put(0x80610fb8L, a -> 0x1234L); // semBCreate
        stubs.put(0x800f4ddcL, a -> 0L); // semaphore naming
        stubs.put(0x80151b80L, a -> 0L); // config lock
        stubs.put(0x80151ba8L, a -> 0L); // config unlock
        stubs.put(0x802ca904L, a -> 0L); // port names during parser init
        stubs.put(0x80163830L, a -> 0L);
        stubs.put(0x800edcbcL, a -> { fail("firmware internal error reported"); return 0L; });
        stubs.put(0x805f2918L, a -> { console.append(format(a[0], a, 1)); return 0L; }); // printf
        stubs.put(0x805f2cf0L, a -> { // sprintf
            String s = format(a[1], a, 2);
            writeString(a[0], s);
            return (long) s.length();
        });
        stubs.put(0x800ee3fcL, a -> { calls.add("delay " + a[0]); return 0L; });
        stubs.put(0x802ca83cL, a -> 2L); // two fans
        // VxWorks file I/O on an in-memory /flash.
        stubs.put(0x805f5214L, a -> {
            String path = readString(a[0]);
            int flags = (int) a[1];
            calls.add("open " + path + " " + Integer.toHexString(flags));
            if ((flags & 0x200) != 0) {
                files.put(path, new byte[0]);
            }
            if (!files.containsKey(path)) {
                return 0xffffffffL;
            }
            int fd = nextFd++;
            fds.put(fd, path);
            fdData.put(fd, new byte[] { 0 });
            return (long) fd;
        });
        stubs.put(0x805f546cL, a -> { // read
            byte[] data = files.get(fds.get((int) a[0]));
            int n = (int) Math.min(a[2], data.length);
            byte[] out = new byte[n];
            System.arraycopy(data, 0, out, 0, n);
            wbytes(a[1], out);
            return (long) n;
        });
        stubs.put(0x805f5488L, a -> { // write
            String path = fds.get((int) a[0]);
            byte[] old = files.get(path);
            byte[] add = rbytes(a[1], (int) a[2]);
            byte[] all = new byte[old.length + add.length];
            System.arraycopy(old, 0, all, 0, old.length);
            System.arraycopy(add, 0, all, old.length, add.length);
            files.put(path, all);
            calls.add("write " + path + " " + add.length);
            return a[2];
        });
        stubs.put(0x805f53c4L, a -> { fds.remove((int) a[0]); return 0L; }); // close
        stubs.put(0x805f51c0L, a -> { // remove
            String path = readString(a[0]);
            calls.add("remove " + path);
            files.remove(path);
            return 0L;
        });
    }

    long call(long fn, long... args) throws Exception {
        for (int i = 0; i < 4; i++) {
            reg("a" + i, i < args.length ? args[i] : 0);
        }
        reg("sp", STACK_TOP);
        reg("ra", SENTINEL);
        reg("pc", fn);
        long steps = 0;
        while (true) {
            monitor.checkCancelled();
            long pc = emu.getExecutionAddress().getOffset();
            if (pc == SENTINEL) {
                break;
            }
            java.util.function.Consumer<long[]> observer = observers.get(pc);
            if (observer != null) {
                observer.accept(new long[] { r("a0"), r("a1"), r("a2"), r("a3") });
            }
            Function<long[], Long> stub = stubs.get(pc);
            if (stub != null) {
                long[] a = { r("a0"), r("a1"), r("a2"), r("a3"), r32(r("sp") + 16), r32(r("sp") + 20) };
                long v = stub.apply(a);
                reg("v0", v);
                reg("pc", r("ra"));
                continue;
            }
            if (tach) {
                count += 1;
                emu.writeRegister("Count", count & 0xffffffffL);
                w8(EPLD, epldByte());
            }
            if (!emu.step(monitor)) {
                throw new IllegalStateException("Emulation stopped at " + emu.getExecutionAddress() +
                    ": " + emu.getLastError());
            }
            if (++steps > 20_000_000L) {
                throw new IllegalStateException("No return from " + Long.toHexString(fn));
            }
        }
        if (r("sp") != STACK_TOP) {
            fail(String.format("stack pointer not restored by %08x", fn));
        }
        return r("v0");
    }

    int epldByte() {
        int v = 0;
        for (int f = 0; f < 8; f++) {
            int level;
            if (rpm[f] <= 0) {
                level = stoppedLevel[f];
            }
            else {
                double period = cps * 60.0 / (rpm[f] * 2.0); // counts per tach cycle
                double phase = (count % (long) period) / period;
                level = phase < 0.5 ? 1 : 0;
                if (glitchEvery > 0 && count % glitchEvery == 0) {
                    level ^= 1;
                }
            }
            v |= level << f;
        }
        return v;
    }

    // ---- tests --------------------------------------------------------------------------

    void testTables() throws Exception {
        fresh();
        // Walk the configure and show tables like FUN_80175bd4 does.
        check(walkFind(0x807733d0L, "fan-speed-threshold") != 0, "configure table contains fan-speed-threshold");
        check(walkFind(0x80766034L, "fan-speed-threshold") != 0, "show table contains fan-speed-threshold");
        for (String name : new String[] { "protected-ports", "arp", "loop-protect", "tftp", "fastboot",
            "auto-tftp", "mac-age-time" }) {
            check(walkFind(0x807733d0L, name) != 0, "configure table still has " + name);
        }
        for (String name : new String[] { "vlans", "version", "trunks", "timep", "uptime", "time",
            "terminal", "system-information" }) {
            check(walkFind(0x80766034L, name) != 0, "show table still has " + name);
        }
        long found = call(0x80175bd4L, 0x807733d0L, 0x271);
        check(found == 0x80773d90L, "lookup by command id 0x271 finds the new configure entry");
        check(call(0x80175bd4L, 0x807733d0L, 0x10) == 0x807736dcL, "lookup of mac-age-time by id unchanged");
    }

    long walkFind(long table, String name) throws Exception {
        long e = table;
        for (int n = 0; n < 400; n++) {
            if (r32(e + 8) == 0x23) {
                return 0;
            }
            if (readString(r32(e)).equals(name)) {
                return e;
            }
            if ((r32(e + 12) & 0x200000) != 0) {
                return 0;
            }
            e += 0x34;
        }
        return 0;
    }

    long session;

    void parserInit() throws Exception {
        fresh();
        call(0x80166770L); // parser init: sorts every command table
        session = call(0x8016f9a4L, 1); // configuration session in the configure context
        check(session != 0, "configure session created");
    }

    long cli(String line) throws Exception {
        long text = SCRATCH;
        writeString(text, line);
        console.setLength(0);
        long rc = call(0x80171380L, session, text);
        lastError = readString(session + 0x187c);
        lastCode = r32(session + 0x1870);
        return rc;
    }

    String lastError = "";
    long lastCode;

    void testParser() throws Exception {
        parserInit();
        long[] handlerHits = new long[1];
        long[] fastbootHits = new long[1];
        stubs.put(0x801ab464L, a -> { fastbootHits[0]++; return 0L; }); // stock fastboot handler

        long rc = cli("fan-speed-threshold 3500");
        check(r32(gThreshold) == 3500, "'fan-speed-threshold 3500' sets 3500 (rc " + rc + ", out " + console + ")");
        check(r32(gLoaded) == 1, "setting marks the value as loaded");

        cli("fan-speed-threshold 499");
        check(r32(gThreshold) == 3500, "'fan-speed-threshold 499' is rejected (out: " + console.toString().trim() + ")");
        cli("fan-speed-threshold 15001");
        check(r32(gThreshold) == 3500, "'fan-speed-threshold 15001' is rejected (out: " + console.toString().trim() + ")");
        cli("fan-speed-threshold 15000");
        check(r32(gThreshold) == 15000, "'fan-speed-threshold 15000' accepted");
        cli("fan-speed-threshold 500");
        check(r32(gThreshold) == 500, "'fan-speed-threshold 500' accepted");
        cli("fan-speed-threshold abc");
        check(r32(gThreshold) == 500, "'fan-speed-threshold abc' is rejected (out: " + console.toString().trim() + ")");

        List<String> handlerCalls = new ArrayList<>();
        observers.put(cfgHandler, a -> {
            StringBuilder sb = new StringBuilder("ctx=" + a[2]);
            for (long n = a[1]; n != 0 && sb.length() < 400; n = r32(n + 0x1c)) {
                sb.append(String.format(" [type=%x entry=%s val=%d tok=%s fl=%x]", r32(n), readString(r32(r32(n + 4))),
                    r32(n + 8), readString(r32(n + 0x14)), r32(n + 0x18)));
            }
            handlerCalls.add(sb.toString());
        });
        long noRc = cli("no fan-speed-threshold");
        println("no fan-speed-threshold: rc=" + noRc + " code=0x" + Long.toHexString(lastCode) + " err=" + lastError + " handler=" + handlerCalls);
        long noRc2 = cli("no fan-speed-threshold 3500");
        println("no fan-speed-threshold 3500: rc=" + noRc2 + " code=0x" + Long.toHexString(lastCode) + " err=" + lastError + " handler=" + handlerCalls);
        check(r32(gThreshold) == 0, "'no fan-speed-threshold 3500' also restores the factory check");
        cli("fan-speed-threshold 500");
        cli("fan-speed-threshold");
        check(r32(gThreshold) == 500 && lastError.contains("Incomplete input"),
            "'fan-speed-threshold' without a value: " + lastError);
        cli("no fan-speed-threshold");
        check(r32(gThreshold) == 0, "'no fan-speed-threshold' restores the factory check (out: " +
            console.toString().trim() + ")");
        cli("fan-speed 4000");
        check(r32(gThreshold) == 4000, "abbreviation 'fan-speed 4000' works like built-in commands");

        cli("fastboot");
        check(fastbootHits[0] == 1, "'fastboot' still reaches its stock handler (renamed string)");
        cli("no fastboot");
        check(fastbootHits[0] == 2, "'no fastboot' still reaches its stock handler");

        long[] showHits = new long[1];
        stubs.put(showHandler, a -> { showHits[0]++; return 0L; });
        cli("show fan-speed-threshold");
        check(showHits[0] == 1, "'show fan-speed-threshold' reaches the new show handler (out: " +
            console.toString().trim() + ")");
        long[] versionHits = new long[1];
        stubs.put(0x80188becL, a -> { versionHits[0]++; return 0L; });
        cli("show version");
        check(versionHits[0] == 1, "'show version' still works (renamed string)");
        stubs.remove(showHandler);

        check(help("fan-speed-threshold ").contains(" <500-15000>           Minimum fan speed in RPM."),
            "'fan-speed-threshold ?' lists <500-15000> with its help text");
        String noHelp = help("no fan-speed-threshold ");
        check(noHelp.contains("<500-15000>") && noHelp.contains("<cr>"), "'no fan-speed-threshold ?' also offers <cr>");
        check(help("fan	").contains("<500-15000>"), "'fan' + Tab resolves to fan-speed-threshold");
        check(help("show fan	").contains("<cr>"), "'show fan' + Tab resolves to show fan-speed-threshold");
        check(help("mac-age-time ").contains("<60-999960>"), "stock 'mac-age-time ?' help unchanged");
    }

    String help(String text) throws Exception {
        writeString(SCRATCH, text);
        console.setLength(0);
        call(0x80166de0L, session, SCRATCH, 1);
        println("help for " + quote(text) + ": " + quote(console.toString()));
        return console.toString();
    }

    void testRunningConfig() throws Exception {
        fresh();
        long ctx = HEAP + 0x100000;
        long buf = SCRATCH;
        long val = SCRATCH + 0x800;
        // Stock lines emitted by the firmware's own functions in the same context.
        zero(ctx, 0x2000);
        zero(buf, 512);
        writeString(val, "300");
        long n = call(0x80177268L, buf, ctx, 0x807736dcL, val);
        call(0x80176658L, buf + n, ctx);
        String stockMac = readString(buf);
        zero(ctx, 0x2000);
        zero(buf, 512);
        long snmp = call(0x80175bd4L, 0x807733d0L, 0x88);
        long contact = call(0x80175bd4L, r32(snmp + 0x14), 0x32);
        writeString(val, "x");
        n = call(0x80177268L, buf, ctx, snmp, 0);
        n += call(0x8017723cL, buf + n, ctx, contact, val);
        call(0x80176658L, buf + n, ctx);
        String stockContact = readString(buf);
        println("stock lines: " + quote(stockMac) + " " + quote(stockContact));

        stubs.put(0x8017dc2cL, a -> 0L); // stock SYSTEM generator part
        zero(ctx, 0x2000);
        zero(buf, 512);
        w32(gLoaded, 1);
        w32(gThreshold, 0);
        n = call(genSystem, buf, 0, 0, ctx);
        check(n == 0 && readString(buf).isEmpty(), "factory value adds no running-config line");
        w32(gThreshold, 3500);
        n = call(genSystem, buf, 0, 0, ctx);
        String text = readString(buf);
        println("our line: " + quote(text));
        check(text.equals(stockMac.replace("mac-age-time 300", "fan-speed-threshold 3500")) && n == text.length(),
            "running-config line has the stock format: " + quote(text) + " vs " + quote(stockMac));
        check(text.equals(stockContact.replace("snmp-server contact \"x\"", "fan-speed-threshold 3500")),
            "same format as the stock 'snmp-server contact' line emitted through a subtree");
        // Appended after the stock generator's output.
        stubs.put(0x8017dc2cL, a -> { writeString(a[0], "ABC"); return 3L; });
        zero(ctx, 0x2000);
        zero(buf, 512);
        n = call(genSystem, buf, 0, 0, ctx);
        check(readString(buf).startsWith("ABC") && readString(buf).substring(3).equals(text) && n == 3 + text.length(),
            "our line follows the stock SYSTEM lines");
    }

    long measure(int fan) throws Exception {
        return (int) call(measureRpm, fan);
    }

    void testMeasurement() throws Exception {
        fresh();
        tach = true;
        for (double target : new double[] { 600, 1500, 3500, 5000, 9000 }) {
            rpm[0] = target;
            long got = measure(1);
            check(Math.abs(got - target) <= target * 0.03, "measures " + (int) target + " RPM as " + got);
        }
        rpm[0] = 4800;
        rpm[1] = 2000;
        check(Math.abs(measure(2) - 2000) <= 60, "fan 2 is read from its own bit");
        rpm[0] = 0;
        stoppedLevel[0] = 1;
        check(measure(1) == 0, "stopped fan, sense line high: 0 RPM");
        stoppedLevel[0] = 0;
        check(measure(1) == 0, "stopped fan, sense line low: 0 RPM");
        rpm[0] = 150;
        check(measure(1) == 0, "150 RPM (below about 240 RPM) reads 0");
        rpm[0] = 200;
        long low = measure(1);
        check(low == 0 || Math.abs(low - 200) <= 10, "200 RPM reads 0 or about 200 (got " + low + ")");
        rpm[0] = 4000;
        glitchEvery = 97;
        long g = measure(1);
        check(Math.abs(g - 4000) <= 120, "single-sample glitches are filtered (got " + g + ")");
        glitchEvery = 0;
        w32(COUNT_PER_TICK, 0);
        check(measure(1) == -1, "unknown Count rate gives -1");
    }

    long fanCheckOnce(int fan) throws Exception {
        return call(fanCheck, fan);
    }

    void testFanCheck() throws Exception {
        fresh();
        tach = true;
        w32(gLoaded, 1);
        long[] stockResult = { 1 };
        int[] stockCalls = { 0 };
        stubs.put(0x802caf90L, a -> { stockCalls[0]++; return stockResult[0]; });
        w32(gThreshold, 0);
        check(fanCheckOnce(1) == 1 && stockCalls[0] == 1, "factory setting uses the stock check (failure)");
        stockResult[0] = 0;
        check(fanCheckOnce(1) == 0 && stockCalls[0] == 2, "factory setting uses the stock check (OK)");

        w32(gThreshold, 3500);
        calls.clear();
        rpm[0] = 4800;
        check(fanCheckOnce(1) == 0, "4800 RPM above 3500: OK");
        check(stockCalls[0] == 2, "custom threshold does not use the stock bit check");
        check(calls.contains("delay 50"), "full-speed command and 50 ms settle kept");
        check(r32(gRpm + 4) >= 4600 && r32(gRpm + 4) <= 5000, "measured speed stored for fan 1");
        rpm[0] = 3000;
        check(fanCheckOnce(1) == 0 && fanCheckOnce(1) == 0, "below threshold: first two readings keep OK");
        check(fanCheckOnce(1) == 1, "third consecutive low reading reports failure");
        rpm[0] = 3700;
        check(fanCheckOnce(1) == 1 && fanCheckOnce(1) == 1 && fanCheckOnce(1) == 1,
            "3700 RPM is inside the hysteresis band (3500..3850): stays failed");
        rpm[0] = 3400;
        fanCheckOnce(1);
        rpm[0] = 3900;
        check(fanCheckOnce(1) == 1 && fanCheckOnce(1) == 1, "recovery needs three consecutive readings");
        check(fanCheckOnce(1) == 0, "third reading above 3850 RPM reports OK");
        rpm[0] = 3450;
        check(fanCheckOnce(1) == 0 && fanCheckOnce(1) == 0, "alternating near the threshold does not flap");
        rpm[0] = 3550;
        check(fanCheckOnce(1) == 0, "reading above threshold resets the debounce");
        rpm[0] = 3450;
        check(fanCheckOnce(1) == 0 && fanCheckOnce(1) == 0, "debounce restarted");
        rpm[0] = 0;
        w32(gThreshold, 500);
        fanCheckOnce(1);
        fanCheckOnce(1);
        check(fanCheckOnce(1) == 1, "stopped fan fails at the lowest threshold (500)");
        w32(gThreshold, 15000);
        rpm[1] = 0;
        stoppedLevel[1] = 0;
        fanCheckOnce(2);
        fanCheckOnce(2);
        check(fanCheckOnce(2) == 1, "unplugged fan (line low) fails at 15000");
        w32(COUNT_PER_TICK, 0);
        check(fanCheckOnce(2) == 1, "without a time base the state is kept");
    }

    void testEmptySlots() throws Exception {
        fresh();
        tach = true;
        stubs.put(0x802ca83cL, a -> 4L); // the real fan count on this board family
        w32(gLoaded, 1);
        w32(gThreshold, 3500);
        rpm[0] = 4650;
        rpm[1] = 4611;
        stoppedLevel[2] = 0;
        stoppedLevel[3] = 0;
        boolean ok = true;
        for (int i = 0; i < 12; i++) {
            for (int fan = 1; fan <= 4; fan++) {
                ok &= fanCheckOnce(fan) == 0;
            }
        }
        check(ok, "two fans running, slots 3 and 4 empty: nothing is reported as failed");
        check(r32(gProbes + 12) == 5 && r32(gProbes + 16) == 5, "empty slots are polled five times only");
        long before = count;
        fanCheckOnce(3);
        check(count - before < cps / 100, "after that the check of an empty slot takes no polling time");
        console.setLength(0);
        call(showHandler, 0, 0, 0);
        println("show with empty slots:\n" + console);
        check(console.toString().matches("(?s).*Fan 3 :   n/a RPM  OK .*Fan 4 :   n/a RPM  OK .*"),
            "show prints n/a RPM and OK for empty slots");
        stoppedLevel[2] = 1;
        fanCheckOnce(3);
        fanCheckOnce(3);
        check(fanCheckOnce(3) == 1, "a slot without tach still fails when the stock level says so");
        stoppedLevel[2] = 0;
        fanCheckOnce(3);
        fanCheckOnce(3);
        check(fanCheckOnce(3) == 0, "and recovers with it");

        for (int level = 0; level < 2; level++) {
            rpm[1] = 4611;
            for (int i = 0; i < 3; i++) {
                fanCheckOnce(2);
            }
            rpm[1] = 0;
            stoppedLevel[1] = level;
            fanCheckOnce(2);
            fanCheckOnce(2);
            check(fanCheckOnce(2) == 1, "fan 2 stopping with its line at " + level + " is still a failure");
        }

        w32(gProbes + 16, 0);
        rpm[3] = 4600;
        fanCheckOnce(4);
        check(r32(gSeen + 16) == 1, "a real fan in slot 4 is recognised");
        rpm[3] = 0;
        fanCheckOnce(4);
        fanCheckOnce(4);
        check(fanCheckOnce(4) == 1, "and its stop is a failure");

        fresh();
        tach = true;
        w32(gLoaded, 1);
        w32(gThreshold, 3500);
        stoppedLevel[0] = 0;
        fanCheckOnce(1);
        fanCheckOnce(1);
        check(fanCheckOnce(1) == 1, "fan 1 dead since boot with its line low is a failure");
    }

    void testMonitorEndToEnd() throws Exception {
        fresh();
        tach = true;
        w32(gLoaded, 1);
        w32(gThreshold, 3500);
        List<String> events = new ArrayList<>();
        stubs.put(0x800cfc80L, a -> { events.add(readString(a[0]) + " " + a[1] + " " + a[2] + " " +
            readString(a[3])); return 0L; }); // log event
        stubs.put(0x802db1e4L, a -> 0L); // LED
        stubs.put(0x802db8c8L, a -> 0L);
        w32(0x80968c28L, SCRATCH + 0x800); // format table used by the log message
        w32(SCRATCH + 0x804, SCRATCH + 0x900);
        writeString(SCRATCH + 0x900, "Fan %s: Fan: %d  Failures: %d");
        rpm[0] = 4800;
        for (int i = 0; i < 3; i++) {
            call(0x802db928L, 1);
        }
        check(events.isEmpty(), "healthy fan: no chassis events");
        rpm[0] = 0;
        for (int i = 0; i < 3; i++) {
            call(0x802db928L, 1);
        }
        check(events.size() == 1 && events.get(0).contains("failure") && r32(FAN_LOGGED_STATE + 4) == 1,
            "stopped fan logs one 'Fan failure' through the stock monitor: " + events);
        rpm[0] = 4800;
        for (int i = 0; i < 3; i++) {
            call(0x802db928L, 1);
        }
        check(events.size() == 2 && events.get(1).contains("OK"), "restarted fan logs 'Fan OK': " + events);
    }

    void testPersistence() throws Exception {
        fresh();
        files.clear();
        files.put("/flash/config.txt", new byte[10]);
        files.put("/flash/fanthr", be32(3500));
        call(loadConfig);
        check(r32(gThreshold) == 3500 && r32(gSaved) == 3500 && r32(gLoaded) == 1, "boot loads 3500 from /flash/fanthr");

        fresh();
        files.clear();
        files.put("/flash/config.txt", new byte[10]);
        call(loadConfig);
        check(r32(gThreshold) == 0 && r32(gLoaded) == 1, "no file: factory default");

        fresh();
        files.clear();
        files.put("/flash/config.txt", new byte[10]);
        files.put("/flash/fanthr", be32(100));
        call(loadConfig);
        check(r32(gThreshold) == 0 && r32(gLoaded) == 1, "invalid stored value is ignored");

        fresh();
        files.clear();
        call(loadConfig);
        check(r32(gLoaded) == 0 && r32(gTries) == 1, "/flash not readable yet: retried later");

        // write memory: enter through the patched first instruction of the stock save routine.
        fresh();
        files.clear();
        files.put("/flash/config.txt", new byte[10]);
        int[] stockSaves = { 0 };
        stubs.put(0x8012f42cL, a -> { // rest of the stock routine
            stockSaves[0]++;
            long ra = r32(r("sp") + 0x14);
            reg("sp", r("sp") + 0x18);
            reg("ra", ra);
            return 1L;
        });
        w32(gLoaded, 1);
        w32(gThreshold, 3500);
        long rc = call(0x8012f424L);
        check(stockSaves[0] == 1 && rc == 1, "write memory runs the stock save and keeps its result");
        check(java.util.Arrays.equals(files.get("/flash/fanthr"), be32(3500)) && r32(gSaved) == 3500,
            "write memory stores 3500 in /flash/fanthr");
        calls.clear();
        call(0x8012f424L);
        check(!calls.toString().contains("write"), "unchanged value is not rewritten");
        w32(gThreshold, 0);
        call(0x8012f424L);
        check(!files.containsKey("/flash/fanthr") && r32(gSaved) == 0, "factory value removes the file");
        w32(gLoaded, 0);
        w32(gThreshold, 4000);
        call(0x8012f424L);
        check(!files.containsKey("/flash/fanthr"), "nothing is written before the stored value was read");
    }

    void testShow() throws Exception {
        fresh();
        tach = true;
        w32(gLoaded, 1);
        w32(gThreshold, 3500);
        rpm[0] = 4800;
        rpm[1] = 0;
        w32(FAN_LOGGED_STATE + 8, 1);
        w32(FAN_FAILURES + 4, 2);
        w32(FAN_FAILURES + 8, 7);
        call(showHandler, 0, 0, 0);
        String out = console.toString();
        println("show fan-speed-threshold output:\n" + out);
        check(out.contains("Fan speed threshold : 3500 RPM (OK again above 3850 RPM)"), "show prints the threshold");
        check(out.matches("(?s).*Fan 1 :\\s+4[6-9]\\d\\d RPM\\s+OK\\s+Failures: 2.*"), "show prints fan 1 speed");
        check(out.contains("Fan 2 :     0 RPM  Failed  Failures: 7"), "show prints stopped fan 2");
        console.setLength(0);
        w32(gThreshold, 0);
        call(showHandler, 0, 0, 0);
        check(console.toString().contains("factory default"), "show reports the factory setting");
        console.setLength(0);
        call(showHandler, 0, 0, 1);
        check(console.length() == 0, "context 1 (check only) prints nothing");
    }

    // ---- helpers ------------------------------------------------------------------------

    void check(boolean ok, String what) {
        if (ok) {
            passes++;
            println("PASS " + what);
        }
        else {
            failures++;
            println("FAIL " + what);
        }
    }

    void fail(String what) {
        check(false, what);
    }

    long r(String name) {
        return emu.readRegister(name).longValue() & 0xffffffffL;
    }

    void reg(String name, long v) {
        emu.writeRegister(name, BigInteger.valueOf(v & 0xffffffffL));
    }

    long r32(long a) {
        byte[] b = emu.readMemory(toAddr(a), 4);
        return ((b[0] & 0xffL) << 24) | ((b[1] & 0xffL) << 16) | ((b[2] & 0xffL) << 8) | (b[3] & 0xffL);
    }

    void w32(long a, long v) {
        emu.writeMemory(toAddr(a), be32(v));
    }

    void w8(long a, int v) {
        emu.writeMemory(toAddr(a), new byte[] { (byte) v });
    }

    static byte[] be32(long v) {
        return new byte[] { (byte) (v >> 24), (byte) (v >> 16), (byte) (v >> 8), (byte) v };
    }

    void zero(long a, int n) {
        emu.writeMemory(toAddr(a), new byte[n]);
    }

    byte[] rbytes(long a, int n) {
        return emu.readMemory(toAddr(a), n);
    }

    void wbytes(long a, byte[] b) {
        emu.writeMemory(toAddr(a), b);
    }

    String readString(long a) {
        if (a == 0) {
            return "";
        }
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < 4096; i++) {
            byte b = emu.readMemory(toAddr(a + i), 1)[0];
            if (b == 0) {
                break;
            }
            sb.append((char) (b & 0xff));
        }
        return sb.toString();
    }

    void writeString(long a, String s) {
        byte[] b = (s + "\0").getBytes(StandardCharsets.ISO_8859_1);
        emu.writeMemory(toAddr(a), b);
    }

    static String quote(String s) {
        return "\"" + s.replace("\n", "\\n") + "\"";
    }

    // printf-style formatting for %d %u %x %s %c with flags/width; arguments from a0.. and the stack.
    String format(long fmtAddr, long[] a, int first) {
        String fmt = readString(fmtAddr);
        StringBuilder out = new StringBuilder();
        int argi = first;
        long sp = r("sp");
        for (int i = 0; i < fmt.length(); i++) {
            char c = fmt.charAt(i);
            if (c != '%') {
                out.append(c);
                continue;
            }
            int j = i + 1;
            while (j < fmt.length() && "-0123456789.l*h".indexOf(fmt.charAt(j)) >= 0) {
                j++;
            }
            String spec = fmt.substring(i + 1, j).replace("l", "").replace("h", "");
            char conv = fmt.charAt(j);
            if (conv == '%') {
                out.append('%');
                i = j;
                continue;
            }
            if (spec.contains("*")) {
                long width = argi < 4 ? a[argi] : r32(sp + 16 + 4 * (argi - 4));
                argi++;
                spec = spec.replace("*", String.valueOf((int) width));
            }
            long v = argi < 4 ? a[argi] : r32(sp + 16 + 4 * (argi - 4));
            argi++;
            if (conv == 'n') {
                w32(v, out.length());
                i = j;
                continue;
            }
            if (spec.endsWith("0") && spec.equals("0")) {
                spec = "";
            }
            String piece;
            switch (conv) {
                case 'd': piece = String.format("%" + spec + "d", (int) v); break;
                case 'u': piece = String.format("%" + spec + "d", v); break;
                case 'x': piece = String.format("%" + spec + "x", v); break;
                case 'c': piece = String.valueOf((char) v); break;
                case 's': {
                    String str = readString(v);
                    int dot = spec.indexOf('.');
                    if (dot >= 0) {
                        int prec = Integer.parseInt(spec.substring(dot + 1));
                        str = str.substring(0, Math.min(prec, str.length()));
                        spec = spec.substring(0, dot);
                    }
                    piece = String.format("%" + spec + "s", str);
                    break;
                }
                default: piece = "?" + conv;
            }
            out.append(piece);
            i = j;
        }
        return out.toString();
    }
}
