// Assemble and test the optional fan-quiet view at the Y.11.52 log search call.
//@category Firmware

import ghidra.app.emulator.EmulatorHelper;
import ghidra.app.plugin.assembler.Assembler;
import ghidra.app.plugin.assembler.Assemblers;
import ghidra.app.script.GhidraScript;
import ghidra.pcode.emulate.BreakCallBack;
import ghidra.pcode.pcoderaw.PcodeOpRaw;
import ghidra.program.model.address.Address;

import java.nio.charset.StandardCharsets;
import java.security.MessageDigest;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HexFormat;
import java.util.Map;

public class BuildFanQuiet extends GhidraScript {
    private static final long IMAGE_BASE = 0x80001000L;
    private static final String IMAGE_HASH =
        "0a1c2b6ad6618557f896604214be6e1bb73f2c6aa051c2068173f37459c80699";
    private static final long CALL_SITE = 0x8018ebc0L;
    private static final long ROUTINE = 0x81200000L;
    private static final long RECORD = 0x81201000L;
    private static final long SEARCH = 0x81201100L;
    private static final long STACK = 0x81203000L;
    private static final int OPTIONS = 0x100;
    private static final int FAN_1 = 0x110;
    private static final int FAN_2 = 0x134;
    private static final String KEYWORD = "fan-quiet";

    // a0 is a formatted event line. a1 is the stock positive search string.
    // A nonzero v0 makes the caller print the event and include it in its count.
    private static final String[] ROUTINE_SOURCE = {
        "addiu sp,sp,-0x20",
        "sw ra,0x1c(sp)",
        "sw a0,0x10(sp)",
        "sw a1,0x14(sp)",
        "lui a0,0x8120",
        "ori a0,a0,0x100",
        "jal 0x805e5124", // Exact keyword comparison.
        "nop",
        "lw a0,0x10(sp)",
        "beq v0,zero,@quiet",
        "lw a1,0x14(sp)",
        "lw ra,0x1c(sp)",
        "j 0x804053d4", // Ordinary search uses the stock matcher.
        "addiu sp,sp,0x20",
        "quiet:",
        "lbu t0,0(a0)",
        "li t1,0x57", // W severity.
        "bne t0,t1,@include",
        "lui a1,0x8120",
        "jal 0x804053d4",
        "ori a1,a1,0x110",
        "bne v0,zero,@omit",
        "lw a0,0x10(sp)",
        "lui a1,0x8120",
        "jal 0x804053d4",
        "ori a1,a1,0x134",
        "bne v0,zero,@omit",
        "nop",
        "include:",
        "b @exit",
        "lw v0,0x10(sp)",
        "omit:",
        "li v0,0",
        "exit:",
        "lw ra,0x1c(sp)",
        "jr ra",
        "addiu sp,sp,0x20",
    };

    @Override
    protected void run() throws Exception {
        byte[] image = new byte[9552752];
        int size = currentProgram.getMemory().getBytes(toAddr(IMAGE_BASE), image);
        String hash = HexFormat.of().formatHex(MessageDigest.getInstance("SHA-256").digest(image));
        if (size != image.length || !IMAGE_HASH.equals(hash)) {
            throw new IllegalArgumentException("Expected the exact Y.11.52 payload.");
        }

        Assembler assembler = Assemblers.getAssembler(currentProgram.getLanguage());
        byte[] routine = assembleRoutine(assembler);
        byte[] call = assembler.assembleLine(toAddr(CALL_SITE), "jal 0x81200000");
        if (call.length != 4) {
            throw new IllegalStateException("Expected one fixed-width MIPS call instruction.");
        }

        String one = "W 01/01/90 00:06:53 chassis: Fan failure: Fan: 1  Failures: 3";
        String two = "W 01/01/90 00:06:53 chassis: Fan failure: Fan: 2  Failures: 5";
        String recovery = "I 01/01/90 00:06:52 chassis: Fan OK: Fan: 2  Failures: 4";
        String thermal = "W 01/01/90 00:06:50 chassis: Over-temperature detected. Failures: 1";
        String otherFan = "W 01/01/90 00:06:51 chassis: Fan failure: Fan: 12  Failures: 9";
        verify(null, null, one, "failure", true);
        verify(call, routine, one, KEYWORD, false);
        verify(call, routine, two, KEYWORD, false);
        verify(call, routine, recovery, KEYWORD, true);
        verify(call, routine, thermal, KEYWORD, true);
        verify(call, routine, otherFan, KEYWORD, true);
        verify(call, routine, one, "failure", true);
        verify(call, routine, one, "over-temperature", false);
        verify(call, routine, one, "", true);
        verify(call, routine, one, "fan-quietly", false);

        println("Verified ten display cases at the firmware call site, using the original search routines.");
    }

    private byte[] assembleRoutine(Assembler assembler) throws Exception {
        Map<String, Long> labels = new HashMap<>();
        int offset = 0;
        for (String line : ROUTINE_SOURCE) {
            if (line.endsWith(":")) {
                labels.put(line.substring(0, line.length() - 1), ROUTINE + offset);
            }
            else {
                offset += 4;
            }
        }
        if (offset > OPTIONS) {
            throw new IllegalStateException("MIPS instructions would overlap the search strings.");
        }

        byte[] result = new byte[0x160];
        offset = 0;
        for (String line : ROUTINE_SOURCE) {
            if (line.endsWith(":")) {
                continue;
            }
            int symbol = line.indexOf('@');
            String instruction = symbol < 0 ? line :
                line.substring(0, symbol) + "0x" + Long.toHexString(labels.get(line.substring(symbol + 1)));
            byte[] encoded = assembler.assembleLine(toAddr(ROUTINE + offset), instruction);
            if (encoded.length != 4) {
                throw new IllegalStateException("Expected one MIPS instruction for " + instruction);
            }
            System.arraycopy(encoded, 0, result, offset, encoded.length);
            offset += encoded.length;
        }
        putString(result, OPTIONS, KEYWORD);
        putString(result, FAN_1, "chassis: Fan failure: Fan: 1 ");
        putString(result, FAN_2, "chassis: Fan failure: Fan: 2 ");
        return result;
    }

    private static void putString(byte[] data, int offset, String value) {
        byte[] bytes = terminated(value);
        System.arraycopy(bytes, 0, data, offset, bytes.length);
    }

    private static byte[] terminated(String value) {
        return (value + "\0").getBytes(StandardCharsets.US_ASCII);
    }

    private void verify(byte[] call, byte[] routine, String event, String search, boolean visible)
            throws Exception {
        EmulatorHelper emulator = new EmulatorHelper(currentProgram);
        // Ghidra 12 models jr/jalr with a setISAMode p-code op; the image is plain MIPS32.
        emulator.registerCallOtherCallback("setISAMode", new BreakCallBack() {
            @Override
            public boolean pcodeCallback(PcodeOpRaw op) {
                return true;
            }
        });
        try {
            if (call != null) {
                emulator.writeMemory(toAddr(CALL_SITE), call);
                emulator.writeMemory(toAddr(ROUTINE), routine);
            }
            byte[] record = terminated(event);
            emulator.writeMemory(toAddr(RECORD), record);
            emulator.writeMemory(toAddr(SEARCH), terminated(search));
            emulator.writeRegister("a0", RECORD);
            emulator.writeRegister("s0", SEARCH); // Loaded into a1 in the original call's delay slot.
            emulator.writeRegister("s1", RECORD);
            emulator.writeRegister("sp", STACK);
            emulator.writeRegister(emulator.getPCRegister(), CALL_SITE);
            Address cursor = toAddr(CALL_SITE + 8);
            int limit = 10000;
            while (!cursor.equals(emulator.getExecutionAddress()) && limit-- > 0) {
                monitor.checkCancelled();
                if (!emulator.step(monitor)) {
                    throw new IllegalStateException(emulator.getLastError());
                }
            }
            if (!cursor.equals(emulator.getExecutionAddress()) ||
                (emulator.readRegister("v0").signum() != 0) != visible ||
                emulator.readRegister("sp").longValue() != STACK ||
                emulator.readRegister("s0").longValue() != SEARCH ||
                emulator.readRegister("s1").longValue() != RECORD ||
                !Arrays.equals(record, emulator.readMemory(toAddr(RECORD), record.length))) {
                throw new IllegalStateException("Unexpected firmware result for " + search + " and " + event);
            }
        }
        finally {
            emulator.dispose();
        }
    }
}
