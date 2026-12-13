#!/usr/bin/env python3
"""Execute the RICH3 MZ startup stub in a bounded 16-bit x86 emulator.

The script reads the original executable and never writes to it. It models the
DOS MZ load layout, stops immediately before the unpacker’s final far jump,
and reports the resulting transfer pointer and memory-write envelope.
"""

from __future__ import annotations

import argparse
import hashlib
import struct
from collections import deque
from pathlib import Path

from unicorn import Uc, UcError, UC_ARCH_X86, UC_HOOK_CODE, UC_HOOK_INTR, UC_HOOK_MEM_WRITE, UC_MODE_16
from unicorn.x86_const import (
    UC_X86_REG_AX,
    UC_X86_REG_BP,
    UC_X86_REG_BX,
    UC_X86_REG_CS,
    UC_X86_REG_CX,
    UC_X86_REG_DS,
    UC_X86_REG_DI,
    UC_X86_REG_DX,
    UC_X86_REG_ES,
    UC_X86_REG_IP,
    UC_X86_REG_SI,
    UC_X86_REG_SP,
    UC_X86_REG_SS,
)


MEMORY_SIZE = 0x200000
LOAD_SEGMENT = 0x1000


def word(data: bytes, offset: int) -> int:
    return struct.unpack_from("<H", data, offset)[0]


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("exe", type=Path)
    parser.add_argument("--max-instructions", type=int, default=2_000_000)
    parser.add_argument("--trace-limit", type=int, default=80)
    parser.add_argument("--dump-mz", type=Path, help="write a derived MZ image for static analysis")
    args = parser.parse_args()

    raw = args.exe.read_bytes()
    if raw[:2] != b"MZ":
        raise SystemExit("input is not an MZ executable")

    header_size = word(raw, 8) * 16
    initial_cs = LOAD_SEGMENT + word(raw, 0x16)
    initial_ip = word(raw, 0x14)
    initial_ss = LOAD_SEGMENT + word(raw, 0x0E)
    initial_sp = word(raw, 0x10)
    psp_segment = LOAD_SEGMENT - 0x10
    image = raw[header_size:]

    machine = Uc(UC_ARCH_X86, UC_MODE_16)
    machine.mem_map(0, MEMORY_SIZE)
    machine.mem_write(LOAD_SEGMENT << 4, image)
    machine.reg_write(UC_X86_REG_CS, initial_cs)
    machine.reg_write(UC_X86_REG_IP, initial_ip)
    machine.reg_write(UC_X86_REG_SS, initial_ss)
    machine.reg_write(UC_X86_REG_SP, initial_sp)
    machine.reg_write(UC_X86_REG_DS, psp_segment)
    machine.reg_write(UC_X86_REG_ES, psp_segment)
    machine.reg_write(UC_X86_REG_AX, 0)

    state = {
        "count": 0,
        "writes": [],
        "interrupts": [],
        "trace": [],
        "tail": deque(maxlen=48),
        "interrupt_context": [],
        "transfer_site": None,
        "checkpoints": {},
        "stop": False,
    }

    checkpoint_ips = {0x0080, 0x0081, 0x0084, 0x0085, 0x0088, 0x0091, 0x0099,
                      0x00E1, 0x00E3, 0x00E7, 0x00EB, 0x00F1, 0x00F4, 0x00F6,
                      0x00FC, 0x00FE, 0x0100, 0x0101}

    def register_snapshot(uc: Uc, cs: int, ip: int) -> dict[str, object]:
        values = {
            name: uc.reg_read(register) & 0xFFFF
            for name, register in (
                ("AX", UC_X86_REG_AX), ("BX", UC_X86_REG_BX),
                ("CX", UC_X86_REG_CX), ("DX", UC_X86_REG_DX),
                ("DS", UC_X86_REG_DS), ("ES", UC_X86_REG_ES),
                ("SI", UC_X86_REG_SI), ("DI", UC_X86_REG_DI),
                ("SS", UC_X86_REG_SS), ("SP", UC_X86_REG_SP),
            )
        }
        snapshot: dict[str, object] = {"at": f"{cs:04X}:{ip:04X}", **values}
        if ip in {0x0080, 0x0084, 0x0088, 0x0091, 0x0099}:
            address = ((values["DS"] << 4) + values["SI"]) & 0xFFFFF
            snapshot["source_bytes"] = bytes(uc.mem_read(address, 8)).hex(" ").upper()
        if ip in {0x0091, 0x0099}:
            address = ((values["ES"] << 4) + values["DI"]) & 0xFFFFF
            snapshot["output_address"] = f"{address:05X}"
        return snapshot

    def on_code(uc: Uc, address: int, size: int, _user_data: object) -> None:
        state["count"] += 1
        cs = uc.reg_read(UC_X86_REG_CS) & 0xFFFF
        ip = uc.reg_read(UC_X86_REG_IP) & 0xFFFF
        location = f"{cs:04X}:{ip:04X}"
        if not state["tail"] or state["tail"][-1] != location:
            state["tail"].append(location)
        if ip in checkpoint_ips and (ip not in state["checkpoints"] or ip >= 0x00E1):
            state["checkpoints"][ip] = register_snapshot(uc, cs, ip)
        if len(state["trace"]) < args.trace_limit:
            if not state["trace"] or state["trace"][-1] != location:
                state["trace"].append(location)

        if ip == 0x0103 and bytes(uc.mem_read(address, size)) == b"\x2E\xFF\x2F":
            state["transfer_site"] = (cs, ip)
            state["stop"] = True
            uc.emu_stop()
        elif state["count"] >= args.max_instructions:
            state["stop"] = True
            uc.emu_stop()

    def on_write(_uc: Uc, _access: int, address: int, size: int, _value: int, _user_data: object) -> None:
        state["writes"].append((address, address + size - 1))

    def on_interrupt(_uc: Uc, interrupt: int, _user_data: object) -> None:
        state["interrupts"].append(interrupt)
        state["interrupt_context"].append({
            "cs": _uc.reg_read(UC_X86_REG_CS) & 0xFFFF,
            "ip": _uc.reg_read(UC_X86_REG_IP) & 0xFFFF,
            "ax": _uc.reg_read(UC_X86_REG_AX) & 0xFFFF,
            "ds": _uc.reg_read(UC_X86_REG_DS) & 0xFFFF,
            "es": _uc.reg_read(UC_X86_REG_ES) & 0xFFFF,
            "ss": _uc.reg_read(UC_X86_REG_SS) & 0xFFFF,
            "sp": _uc.reg_read(UC_X86_REG_SP) & 0xFFFF,
        })
        _uc.emu_stop()

    machine.hook_add(UC_HOOK_CODE, on_code)
    machine.hook_add(UC_HOOK_MEM_WRITE, on_write)
    machine.hook_add(UC_HOOK_INTR, on_interrupt)

    error = None
    try:
        machine.emu_start((initial_cs << 4) + initial_ip, MEMORY_SIZE - 1, count=args.max_instructions)
    except UcError as exc:
        error = str(exc)

    print(f"sample={args.exe.resolve()}")
    print(f"size={len(raw)} sha256={hashlib.sha256(raw).hexdigest()}")
    print(f"MZ load: image_segment={LOAD_SEGMENT:04X} PSP={psp_segment:04X} entry={initial_cs:04X}:{initial_ip:04X} stack={initial_ss:04X}:{initial_sp:04X}")
    print(f"instructions={state['count']} stopped_at_loader_far_jump={state['stop'] and not error}")
    print(f"first_trace={' '.join(state['trace'])}")
    print(f"last_trace={' '.join(state['tail'])}")
    print("checkpoints=" + repr(list(state["checkpoints"].values())))

    if state["writes"]:
        low = min(start for start, _end in state["writes"])
        high = max(end for _start, end in state["writes"])
        print(f"write_envelope=physical:{low:05X}-{high:05X} bytes={high - low + 1} write_events={len(state['writes'])}")

    if state["stop"] and not error:
        transfer_cs, transfer_ip = state["transfer_site"]
        transfer_address = (transfer_cs << 4) + transfer_ip
        pointer = machine.mem_read((transfer_cs << 4), 4)
        target_offset = word(pointer, 0)
        target_segment = word(pointer, 2)
        print(f"transfer_site={transfer_cs:04X}:{transfer_ip:04X} bytes={bytes(machine.mem_read(transfer_address, 3)).hex(' ').upper()}")
        print(f"unpacked_far_pointer={target_segment:04X}:{target_offset:04X}")
        print(f"loader_header_after_unpack={bytes(machine.mem_read(transfer_cs << 4, 16)).hex(' ').upper()}")
        print(f"entry_image_relative={target_segment - LOAD_SEGMENT:04X}:{target_offset:04X}")
        if args.dump_mz:
            image_size = (transfer_cs - LOAD_SEGMENT) * 16
            unpacked = bytes(machine.mem_read(LOAD_SEGMENT << 4, image_size))
            header = bytearray(raw[:header_size])
            total_size = header_size + image_size
            pages, last_page = divmod(total_size, 512)
            if last_page:
                pages += 1
            struct.pack_into("<H", header, 0x02, last_page)
            struct.pack_into("<H", header, 0x04, pages)
            struct.pack_into("<H", header, 0x06, 0)
            struct.pack_into("<H", header, 0x08, header_size // 16)
            struct.pack_into("<H", header, 0x0E, transfer_cs - LOAD_SEGMENT)
            struct.pack_into("<H", header, 0x10, 0x0C00)
            struct.pack_into("<H", header, 0x14, target_offset)
            struct.pack_into("<H", header, 0x16, target_segment - LOAD_SEGMENT)
            args.dump_mz.parent.mkdir(parents=True, exist_ok=True)
            args.dump_mz.write_bytes(header + unpacked)
            print(f"derived_mz={args.dump_mz.resolve()} size={total_size} sha256={hashlib.sha256(header + unpacked).hexdigest()}")
        print("registers=" + " ".join(
            f"{name}={machine.reg_read(register) & 0xFFFF:04X}"
            for name, register in (
                ("CS", UC_X86_REG_CS), ("IP", UC_X86_REG_IP),
                ("DS", UC_X86_REG_DS), ("ES", UC_X86_REG_ES),
                ("SS", UC_X86_REG_SS), ("SP", UC_X86_REG_SP),
                ("BP", UC_X86_REG_BP),
            )
        ))
    if state["interrupts"]:
        print(f"interrupts={state['interrupts']} context={state['interrupt_context']}")
    if error:
        print(f"emulation_error={error}")
    return 0 if state["stop"] and not error else 1


if __name__ == "__main__":
    raise SystemExit(main())
