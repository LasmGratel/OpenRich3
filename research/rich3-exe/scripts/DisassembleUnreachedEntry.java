import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;

import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;

/** Follow an entry the MZ stub reaches through a segment-register transfer. */
public class DisassembleUnreachedEntry extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 2) {
            throw new IllegalArgumentException("Usage: DisassembleUnreachedEntry.java <start-address> <output-file>");
        }

        Address start = toAddr(args[0]);
        if (start == null || !currentProgram.getMemory().contains(start)) {
            throw new IllegalArgumentException("Address is outside initialized program memory: " + args[0]);
        }

        DisassembleCommand command = new DisassembleCommand(start, null, true);
        if (!command.applyTo(currentProgram, monitor)) {
            throw new IllegalStateException("Disassembly failed: " + command.getStatusMsg());
        }

        AddressSet decoded = command.getDisassembledAddressSet();
        createFunction(start, "candidate_second_stage_entry");

        Path output = Paths.get(args[1]).toAbsolutePath();
        Files.createDirectories(output.getParent());
        try (var writer = Files.newBufferedWriter(output, StandardCharsets.UTF_8)) {
            writer.write("; Disassembly followed from " + start + " in " + currentProgram.getName() + "\n");
            writer.write("; Ghidra recursively followed statically resolvable flow; register-indirect exits remain unknown.\n\n");
            InstructionIterator instructions = currentProgram.getListing().getInstructions(decoded, true);
            while (instructions.hasNext()) {
                Instruction instruction = instructions.next();
                StringBuilder bytes = new StringBuilder();
                StringBuilder operands = new StringBuilder();
                for (byte value : instruction.getBytes()) {
                    if (bytes.length() > 0) bytes.append(' ');
                    bytes.append(String.format("%02X", value & 0xff));
                }
                for (int index = 0; index < instruction.getNumOperands(); index++) {
                    if (operands.length() > 0) operands.append(", ");
                    operands.append(instruction.getDefaultOperandRepresentation(index));
                }
                writer.write(String.format("%s  %-20s %-12s %s%n",
                    instruction.getAddress(), bytes, instruction.getMnemonicString(),
                    operands));
            }
        }

        println("Decoded instruction addresses: " + decoded.getNumAddresses());
        println("Wrote candidate-path disassembly to " + output);
    }
}
