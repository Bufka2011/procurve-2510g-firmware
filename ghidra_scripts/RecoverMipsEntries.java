// Identify additional function entries with a MIPS stack frame and saved $ra.
//@category Firmware

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;

import java.io.BufferedWriter;
import java.nio.ByteBuffer;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.StandardOpenOption;
import java.security.MessageDigest;
import java.util.HexFormat;
import java.util.LinkedHashMap;
import java.util.Map;

public class RecoverMipsEntries extends GhidraScript {
    private static final long IMAGE_BASE = 0x80001000L;
    private static final int IMAGE_SIZE = 9552752;
    private static final String IMAGE_SHA256 =
        "0a1c2b6ad6618557f896604214be6e1bb73f2c6aa051c2068173f37459c80699";

    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 1) {
            throw new IllegalArgumentException("Supply a new TSV file for prologue decisions.");
        }
        Address base = toAddr(IMAGE_BASE);
        byte[] image = new byte[IMAGE_SIZE];
        int read = currentProgram.getMemory().getBytes(base, image);
        String hash = HexFormat.of().formatHex(MessageDigest.getInstance("SHA-256").digest(image));
        if (read != IMAGE_SIZE || !IMAGE_SHA256.equals(hash)) {
            throw new IllegalArgumentException("The program does not contain the verified Y.11.52 payload.");
        }

        ByteBuffer words = ByteBuffer.wrap(image);
        Map<String, Integer> counts = new LinkedHashMap<>();
        try (BufferedWriter report = Files.newBufferedWriter(Path.of(args[0]), StandardCharsets.UTF_8,
                 StandardOpenOption.CREATE_NEW)) {
            report.write("address\tdecision\n");
            for (int offset = 0; offset < IMAGE_SIZE; offset += 4) {
                if (!isFramePrologue(words, offset)) {
                    continue;
                }
                monitor.checkCancelled();
                Address entry = base.add(offset);
                String decision = classifyEntry(entry);
                counts.merge(decision, 1, Integer::sum);
                report.write(String.format("%08x\t%s\n", entry.getOffset(), decision));
            }
        }
        println("Stack-frame candidates " + counts);
        if (counts.getOrDefault("created", 0) > 0) {
            analyzeChanges(currentProgram);
        }
    }

    private String classifyEntry(Address entry) throws Exception {
        Function containing = getFunctionContaining(entry);
        if (containing != null) {
            return entry.equals(containing.getEntryPoint()) ? "existing-entry" : "inside-function";
        }
        Data data = currentProgram.getListing().getDefinedDataContaining(entry);
        if (data != null) {
            return "defined-data";
        }
        if (getInstructionAt(entry) == null && !disassemble(entry)) {
            return "undisassembled";
        }
        return createFunction(entry, null) == null ? "unresolved" : "created";
    }

    private static boolean isFramePrologue(ByteBuffer words, int offset) {
        int first = words.getInt(offset);
        int frameSize = -(short) first;
        if ((first >>> 16) != 0x27bd || frameSize < 8 || frameSize % 8 != 0) {
            return false;
        }
        int limit = Math.min(words.limit() - 4, offset + 64);
        for (int position = offset + 4; position <= limit; position += 4) {
            int word = words.getInt(position);
            int displacement = word & 0xffff;
            if ((word >>> 16) == 0xafbf && displacement < frameSize && displacement % 4 == 0) {
                return true;
            }
        }
        return false;
    }
}
