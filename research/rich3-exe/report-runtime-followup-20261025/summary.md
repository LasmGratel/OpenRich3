# RICH3.unpacked.exe Ghidra analysis

- Executable: `/E:/openrich3/research/rich3-exe/unpacked-20261025/RICH3.unpacked.exe`
- Format: Old-style DOS Executable (MZ)
- Language: `x86:LE:16:Real Mode`
- Compiler specification: `default`
- Image base: `0000:0000`
- Created: 1792933308846

## Generated artifacts

- `memory.tsv`: imported memory blocks and permissions
- `functions.tsv`: functions recognized by auto-analysis
- `strings.tsv`: defined string data and addresses
- `string_refs.tsv`: references from code to defined strings
- `disassembly.asm`: instructions recognized by Ghidra
- `call_refs.tsv`: call-like references between addresses/functions
- `decompilation.c`: best-effort C-like output for recognized functions

## Interpretation cautions

This is a 16-bit DOS MZ executable. Segment:offset semantics, relocation assumptions, interrupt vectors, and compiler-generated data may make automatic function discovery incomplete. Treat names and types as hypotheses until validated against runtime traces or resource tables.
