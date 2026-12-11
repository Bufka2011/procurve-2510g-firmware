// Export Ghidra's function inventory and C pseudocode for static review.
//@category Firmware

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

import java.io.BufferedWriter;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.StandardOpenOption;

public class ExportRecovered extends GhidraScript {
    private static final int DECOMPILE_TIMEOUT_SECONDS = 15;

    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) {
            throw new IllegalArgumentException("Supply a new output directory, then optional entry addresses.");
        }
        for (int i = 1; i < args.length; i++) {
            Address entry = toAddr(Long.decode(args[i]));
            if (getFunctionContaining(entry) == null &&
                (getInstructionAt(entry) != null || disassemble(entry))) {
                createFunction(entry, null);
            }
        }
        if (args.length > 1) {
            analyzeChanges(currentProgram);
        }

        Path output = Path.of(args[0]);
        Files.createDirectory(output);
        DecompInterface decompiler = new DecompInterface();
        try {
            decompiler.setOptions(new DecompileOptions());
            decompiler.toggleCCode(true);
            decompiler.toggleSyntaxTree(false);
            if (!decompiler.openProgram(currentProgram)) {
                throw new IOException(decompiler.getLastMessage());
            }
            exportFunctions(output, decompiler);
        }
        finally {
            decompiler.dispose();
        }
    }

    private void exportFunctions(Path output, DecompInterface decompiler) throws Exception {
        FunctionIterator functions = currentProgram.getFunctionManager().getFunctions(true);
        int written = 0;
        int failed = 0;
        String currentChunk = null;
        BufferedWriter code = null;
        try (BufferedWriter index = newWriter(output.resolve("functions.tsv"))) {
            index.write("address\tname\tbody_bytes\tstatus\tfile\tdiagnostic\n");
            while (functions.hasNext()) {
                monitor.checkCancelled();
                Function function = functions.next();
                if (function.isExternal()) {
                    continue;
                }

                Address entry = function.getEntryPoint();
                DecompileResults result = decompiler.decompileFunction(function, DECOMPILE_TIMEOUT_SECONDS, monitor);
                String address = String.format("%08x", entry.getOffset());
                String file = "";
                String status;
                if (result.decompileCompleted() && result.getDecompiledFunction() != null) {
                    file = String.format("%08x.c", entry.getOffset() & ~0xffffL);
                    if (!file.equals(currentChunk)) {
                        if (code != null) {
                            code.close();
                        }
                        code = newWriter(output.resolve(file));
                        code.write("/* Ghidra pseudocode, grouped by entry address. */\n");
                        currentChunk = file;
                    }
                    code.write("\n/* 0x" + address + " */\n");
                    for (String line : result.getDecompiledFunction().getC().lines().toList()) {
                        code.write(line.stripTrailing());
                        code.write('\n');
                    }
                    status = "ok";
                    written++;
                }
                else {
                    status = result.isTimedOut() ? "timeout" : "error";
                    failed++;
                }

                index.write(String.join("\t", address, tsv(function.getName()),
                    Long.toString(function.getBody().getNumAddresses()), status, file,
                    tsv(result.getErrorMessage())) + "\n");
                if ((written + failed) % 500 == 0) {
                    println("Exported " + written + " functions, " + failed + " incomplete.");
                }
            }
        }
        finally {
            if (code != null) {
                code.close();
            }
        }
        println("Exported " + written + " functions, " + failed + " incomplete.");
    }

    private static BufferedWriter newWriter(Path path) throws IOException {
        return Files.newBufferedWriter(path, StandardCharsets.UTF_8, StandardOpenOption.CREATE_NEW);
    }

    private static String tsv(String value) {
        return value == null ? "" : value.replace('\t', ' ').replace('\r', ' ').replace('\n', ' ').strip();
    }
}
