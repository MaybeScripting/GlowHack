"""Capture a bounded interpreter entry from a verified current Method, read-only."""
import argparse
import hashlib
import json
from pathlib import Path
import struct

from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from capture_shot_helper import disassemble_entry
from procmem import ProcMem
from interpreter_dispatch import locate_dispatch_row


def capture(source):
    baseline = json.loads(source.read_text(encoding='utf-8'))
    method = next(c for c in baseline['captures'] if c['method'] == '0x26512982560')
    address = int(method['method'], 16)
    constant = int(method['constant'], 16)
    with ProcMem(baseline['pid']) as process:
        _, _, module = jvm_module(process)
        with open(module, 'rb') as stream:
            digest = hashlib.file_digest(stream, 'sha256').hexdigest()
        if digest != EXPECTED or digest != baseline['jvm_sha256']:
            raise ValueError('JVM identity changed')
        if process.u64(address + 40) != constant:
            raise ValueError('Method metadata changed')
        metadata = process.read(address, 128)
        if not metadata:
            raise ValueError('Unreadable Method')
        entry = struct.unpack_from('<Q', metadata, 8)[0]
        raw = process.read(entry, 16384)
        if not raw or process.read(entry, len(raw)) != raw or process.u64(address + 8) != entry:
            raise ValueError('Interpreter entry unreadable or unstable')
        instructions = [dict(address=hex(i.address), bytes=i.bytes.hex(),
                             mnemonic=i.mnemonic, operands=i.op_str)
                        for i in Cs(CS_ARCH_X86, CS_MODE_64).disasm(raw, entry)]
        dispatch = locate_dispatch_row(instructions)
        row = process.read(dispatch, 256*8)
        if not row or process.read(dispatch, len(row)) != row:
            raise ValueError('Unstable dispatch row')
        pointers = struct.unpack('<256Q', row)
        templates = []
        for opcode, target in enumerate(pointers):
            if not entry - 16*1024*1024 < target < entry + 16*1024*1024:
                templates.append(dict(opcode=opcode, target=hex(target), boundary='outside_bounded_code_region'))
                continue
            block = process.read_partial(target, 4096)
            if not block or process.read(target, len(block)) != block:
                raise ValueError('Unstable opcode template')
            decoded, boundary = disassemble_entry(block, target)
            templates.append(dict(opcode=opcode, target=hex(target), raw_hex=block.hex(),
                                  instructions=decoded, boundary=boundary))
        if (process.read(dispatch, len(row)) != row or process.u64(address + 8) != entry
                or process.u64(address + 40) != constant or process.read(entry, len(raw)) != raw):
            raise ValueError('Dispatch identity changed during capture')
    return dict(pid=baseline['pid'], jvm_sha256=digest, method=method['method'],
                metadata_hex=metadata.hex(), entry=hex(entry), raw_hex=raw.hex(),
                instructions=instructions,
                dispatch_row=hex(dispatch), dispatch_hex=row.hex(), templates=templates,
                limits='Linear bounded disassembly, including adjacent code/data; not an execution trace or complete CFG.')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--source', type=Path, required=True)
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args()
    if args.out.exists():
        raise SystemExit('Output exists')
    try:
        report = capture(args.source)
    except Exception as exc:
        args.out.write_text(json.dumps(dict(error=str(exc))), encoding='utf-8')
        raise
    args.out.write_text(json.dumps(report, indent=2), encoding='utf-8')
