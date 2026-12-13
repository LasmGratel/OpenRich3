import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.data.StringDataInstance;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.listing.Program;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.RefType;

import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;

/** Export analysis artifacts that are useful to later agents without a Ghidra UI. */
public class ExportRich3Report extends GhidraScript {
    @Override
    public void run() throws Exception {
        String output = getScriptArgs().length > 0 ? getScriptArgs()[0] : "report";
        Path root = Paths.get(output).toAbsolutePath();
        Files.createDirectories(root);

        writeSummary(root.resolve("summary.md"));
        writeMemory(root.resolve("memory.tsv"));
        writeFunctions(root.resolve("functions.tsv"));
        writeStrings(root.resolve("strings.tsv"));
        writeStringRefs(root.resolve("string_refs.tsv"));
        writeDisassembly(root.resolve("disassembly.asm"));
        writeCalls(root.resolve("call_refs.tsv"));
        writeDecompilation(root.resolve("decompilation.c"));
        println("Exported " + currentProgram.getName() + " report to " + root);
    }

    private void writeSummary(Path path) throws IOException {
        try (PrintWriter out = writer(path)) {
            Program program = currentProgram;
            out.println("# " + escape(program.getName()) + " Ghidra analysis");
            out.println();
            out.println("- Executable: `" + escape(program.getExecutablePath()) + "`");
            out.println("- Format: " + escape(program.getExecutableFormat()));
            out.println("- Language: `" + escape(program.getLanguageID().toString()) + "`");
            out.println("- Compiler specification: `" + escape(program.getCompilerSpec().getCompilerSpecID().toString()) + "`");
            out.println("- Image base: `" + program.getImageBase() + "`");
            out.println("- Created: " + System.currentTimeMillis());
            out.println();
            out.println("## Generated artifacts");
            out.println();
            out.println("- `memory.tsv`: imported memory blocks and permissions");
            out.println("- `functions.tsv`: functions recognized by auto-analysis");
            out.println("- `strings.tsv`: defined string data and addresses");
            out.println("- `string_refs.tsv`: references from code to defined strings");
            out.println("- `disassembly.asm`: instructions recognized by Ghidra");
            out.println("- `call_refs.tsv`: call-like references between addresses/functions");
            out.println("- `decompilation.c`: best-effort C-like output for recognized functions");
            out.println();
            out.println("## Interpretation cautions");
            out.println();
            out.println("This is a 16-bit DOS MZ executable. Segment:offset semantics, relocation assumptions, interrupt vectors, and compiler-generated data may make automatic function discovery incomplete. Treat names and types as hypotheses until validated against runtime traces or resource tables.");
        }
    }

    private void writeMemory(Path path) throws IOException {
        try (PrintWriter out = writer(path)) {
            out.println("name\tstart\tend\tlength\tread\twrite\texecute\tinitialized\tvolatile");
            Memory memory = currentProgram.getMemory();
            for (MemoryBlock block : memory.getBlocks()) {
                out.printf("%s\t%s\t%s\t%d\t%s\t%s\t%s\t%s\t%s%n",
                    block.getName(), block.getStart(), block.getEnd(), block.getSize(),
                    block.isRead(), block.isWrite(), block.isExecute(), block.isInitialized(), block.isVolatile());
            }
        }
    }

    private void writeFunctions(Path path) throws IOException {
        try (PrintWriter out = writer(path)) {
            out.println("entry\tname\tbody_start\tbody_end\taddress_count\tcalling_convention");
            FunctionManager manager = currentProgram.getFunctionManager();
            for (Function function : manager.getFunctions(true)) {
                out.printf("%s\t%s\t%s\t%s\t%d\t%s%n",
                    function.getEntryPoint(), sanitize(function.getName()), function.getBody().getMinAddress(),
                    function.getBody().getMaxAddress(), function.getBody().getNumAddresses(),
                    sanitize(function.getCallingConventionName()));
            }
        }
    }

    private void writeStrings(Path path) throws IOException {
        try (PrintWriter out = writer(path)) {
            out.println("address\tlength\tvalue");
            Listing listing = currentProgram.getListing();
            for (Data data : listing.getDefinedData(true)) {
                Object value = data.getValue();
                if (value instanceof StringDataInstance) {
                    StringDataInstance stringData = (StringDataInstance) value;
                    String text = stringData.getStringValue();
                    if (text != null && !text.isEmpty()) {
                        out.printf("%s\t%d\t%s%n", data.getAddress(), text.length(), sanitize(text));
                    }
                } else if (value instanceof String) {
                    String text = (String) value;
                    if (!text.isEmpty()) {
                        out.printf("%s\t%d\t%s%n", data.getAddress(), text.length(), sanitize(text));
                    }
                }
            }
        }
    }

    private void writeDisassembly(Path path) throws IOException {
        try (PrintWriter out = writer(path)) {
            Listing listing = currentProgram.getListing();
            for (Instruction instruction : listing.getInstructions(true)) {
                StringBuilder line = new StringBuilder();
                line.append(instruction.getAddress()).append("  ");
                line.append(instruction.getMnemonicString());
                for (int i = 0; i < instruction.getNumOperands(); i++) {
                    if (i == 0) line.append(" "); else line.append(", ");
                    line.append(instruction.getDefaultOperandRepresentation(i));
                }
                String comment = instruction.getComment(ghidra.program.model.listing.CodeUnit.PRE_COMMENT);
                if (comment != null) line.append(" ; ").append(sanitize(comment));
                out.println(line);
            }
        }
    }

    private void writeStringRefs(Path path) throws IOException {
        try (PrintWriter out = writer(path)) {
            out.println("string_address\tvalue\tfrom\tfrom_function\ttype");
            Listing listing = currentProgram.getListing();
            FunctionManager manager = currentProgram.getFunctionManager();
            for (Data data : listing.getDefinedData(true)) {
                Object value = data.getValue();
                String text = null;
                if (value instanceof StringDataInstance) {
                    text = ((StringDataInstance) value).getStringValue();
                } else if (value instanceof String) {
                    text = (String) value;
                }
                if (text == null || text.isEmpty()) continue;
                for (Reference reference : currentProgram.getReferenceManager().getReferencesTo(data.getAddress())) {
                    Function from = manager.getFunctionContaining(reference.getFromAddress());
                    out.printf("%s\t%s\t%s\t%s\t%s%n", data.getAddress(), sanitize(text),
                        reference.getFromAddress(), from == null ? "" : sanitize(from.getName()),
                        reference.getReferenceType());
                }
            }
        }
    }

    private void writeCalls(Path path) throws IOException {
        try (PrintWriter out = writer(path)) {
            out.println("from\tfrom_function\tto\tto_function\ttype");
            Listing listing = currentProgram.getListing();
            FunctionManager manager = currentProgram.getFunctionManager();
            for (Instruction instruction : listing.getInstructions(true)) {
                for (Reference reference : instruction.getReferencesFrom()) {
                    RefType type = reference.getReferenceType();
                    if (!type.isCall() && !type.isJump()) continue;
                    Function from = manager.getFunctionContaining(instruction.getAddress());
                    Function to = manager.getFunctionContaining(reference.getToAddress());
                    out.printf("%s\t%s\t%s\t%s\t%s%n", instruction.getAddress(),
                        from == null ? "" : sanitize(from.getName()), reference.getToAddress(),
                        to == null ? "" : sanitize(to.getName()), type);
                }
            }
        }
    }

    private void writeDecompilation(Path path) throws IOException {
        DecompInterface decompiler = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        decompiler.setOptions(options);
        decompiler.openProgram(currentProgram);
        try (PrintWriter out = writer(path)) {
            FunctionManager manager = currentProgram.getFunctionManager();
            for (Function function : manager.getFunctions(true)) {
                DecompileResults result = decompiler.decompileFunction(function, 30, monitor);
                out.println("/* " + function.getEntryPoint() + " " + sanitize(function.getName()) + " */");
                if (result != null && result.decompileCompleted() && result.getDecompiledFunction() != null) {
                    out.println(result.getDecompiledFunction().getC());
                } else {
                    out.println("/* decompilation unavailable: " + sanitize(result == null ? "no result" : result.getErrorMessage()) + " */");
                }
                out.println();
            }
        } finally {
            decompiler.dispose();
        }
    }

    private PrintWriter writer(Path path) throws IOException {
        BufferedWriter buffered = Files.newBufferedWriter(path, StandardCharsets.UTF_8);
        return new PrintWriter(buffered);
    }

    private String sanitize(String value) {
        if (value == null) return "";
        return value.replace("\t", " ").replace("\r", " ").replace("\n", " ");
    }

    private String escape(String value) {
        return sanitize(value).replace("`", "'");
    }
}
