"""Capture bounded native evidence for the current process; read-only."""
import argparse
import hashlib
import json
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_64
import calibrate
from procmem import ProcMem
from resolved_weapon_fields import EXPECTED


def capture(process, method):
    entry = process.u64(method + 56)
    raw = process.read(entry, 512) if entry else None
    if not raw:
        raise ValueError('Unreadable entry')
    instructions = []
    size = 0
    for insn in Cs(CS_ARCH_X86, CS_MODE_64).disasm(raw, entry):
        instructions.append(dict(offset=insn.address-entry, bytes=insn.bytes.hex(),
                                 mnemonic=insn.mnemonic, operands=insn.op_str))
        size += insn.size
        if insn.mnemonic == 'ret':
            break
    if not instructions or instructions[-1]['mnemonic'] != 'ret':
        raise ValueError('No return within bounded capture')
    if process.u64(method + 56) != entry or process.read(entry, size) != raw[:size]:
        raise ValueError('Compiled method changed during capture')
    return dict(method=hex(method), entry=hex(entry), instructions=instructions)


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--pid', type=int, required=True)
    parser.add_argument('--pack', type=Path, required=True)
    parser.add_argument('--method', type=lambda value: int(value, 0), action='append', required=True)
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args()
    if args.out.exists():
        raise SystemExit('Output already exists')
    report = json.loads((args.pack / 'report.json').read_text(encoding='utf-8'))
    if report['pid'] != args.pid:
        raise SystemExit('Stale PID')
    wanted = set(args.method)
    records = {}
    with (args.pack / 'records.jsonl').open(encoding='utf-8') as source:
        for line in source:
            record = json.loads(line)
            if record['kind'] == 'const_method' and int(record['method'], 16) in wanted:
                records[int(record['method'], 16)] = record
    if set(records) != wanted:
        raise SystemExit('Method missing from pack')
    with ProcMem(args.pid) as process:
        _, _, module = calibrate.jvm_module(process)
        with open(module, 'rb') as source:
            digest = hashlib.file_digest(source, 'sha256').hexdigest()
        if digest != EXPECTED or digest != report['jvm_sha256']:
            raise SystemExit('Unsupported JVM')
        result = []
        for method in args.method:
            if process.u64(method + 40) != int(records[method]['constant'], 16):
                raise SystemExit('Stale method')
            item = capture(process, method)
            item['owner'] = records[method]['name']
            result.append(item)
    args.out.write_text(json.dumps(dict(pid=args.pid, jvm_sha256=digest, captures=result), indent=2), encoding='utf-8')


if __name__ == '__main__':
    main()
