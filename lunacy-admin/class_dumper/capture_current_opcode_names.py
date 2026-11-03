"""Recover candidate Bytecodes name arrays from the current loaded JVM image.

Uses three independently observed invoke encodings as table anchors. Does not
reuse the older build's opcode permutation or claim operand lengths.
"""
import argparse
import hashlib
import json
from pathlib import Path
import struct

import bytecode_names as names
from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from procmem import ProcMem


def capture(pid):
    with ProcMem(pid) as process:
        base, size, module = jvm_module(process)
        file = Path(module).read_bytes()
        digest = hashlib.sha256(file).hexdigest()
        if digest != EXPECTED:
            raise ValueError('Unsupported JVM')
        pe = struct.unpack_from('<I', file, 0x3c)[0]
        count = struct.unpack_from('<H', file, pe + 6)[0]
        optional = struct.unpack_from('<H', file, pe + 20)[0]
        sections = {}
        for i in range(count):
            offset = pe + 24 + optional + 40*i
            label = file[offset:offset+8].rstrip(b'\0').decode('ascii')
            length, rva = struct.unpack_from('<II', file, offset + 8)
            if 0 < length <= 16*1024*1024 and rva + length <= size:
                sections[label] = (rva, length)
        snapshots = {}
        for label in ('.rdata', '.data'):
            rva, length = sections[label]
            raw = process.read(base + rva, length)
            if not raw or len(raw) != length:
                raise ValueError(f'Incomplete {label} snapshot')
            snapshots[label] = raw
        vocabulary = set(names.JAVA) | {row[0] for row in names.INTERNAL} | {'illegal'}
        strings = {}
        raw = snapshots['.rdata']
        for name in vocabulary:
            needle = name.encode('ascii') + b'\0'
            start = 0
            while (position := raw.find(needle, start)) >= 0:
                start = position + 1
                if position == 0 or raw[position-1] == 0:
                    strings[base + sections['.rdata'][0] + position] = name
        data = snapshots['.data']
        candidates = []
        for pointer, name in strings.items():
            if name != 'invokestatic':
                continue
            needle = struct.pack('<Q', pointer)
            start = 0
            while (position := data.find(needle, start)) >= 0:
                start = position + 1
                table_offset = position - 0x48*8
                if table_offset < 0 or table_offset % 8 or table_offset + 256*8 > len(data):
                    continue
                raw_table = data[table_offset:table_offset+256*8]
                pointers = struct.unpack('<256Q', raw_table)
                mapping = {i: strings[p] for i, p in enumerate(pointers) if p in strings}
                if (len(mapping) >= 180 and mapping.get(0x86) == 'invokevirtual'
                        and mapping.get(0x79) == 'invokespecial'):
                    address = base + sections['.data'][0] + table_offset
                    if process.read(address, len(raw_table)) != raw_table:
                        raise ValueError('Opcode name table changed')
                    candidates.append(dict(address=hex(address), mapping=mapping,
                                           captured_names=len(mapping), raw_hex=raw_table.hex()))
    return dict(pid=pid, jvm_sha256=digest, module_base=hex(base),
                vocabulary_strings=len(strings), candidates=candidates,
                anchors={'0x48': 'invokestatic', '0x86': 'invokevirtual', '0x79': 'invokespecial'},
                limits='Names only; operand lengths, instruction boundaries and custom arithmetic remain unverified.')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--pid', type=int, required=True)
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args()
    if args.out.exists():
        raise SystemExit('Output already exists')
    try:
        report = capture(args.pid)
    except Exception as exc:
        args.out.write_text(json.dumps(dict(error=str(exc))), encoding='utf-8')
        raise
    args.out.write_text(json.dumps(report, indent=2), encoding='utf-8')
