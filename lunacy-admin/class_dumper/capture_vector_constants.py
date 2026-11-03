"""Read bounded constants referenced by an already captured vector helper."""
import argparse
import hashlib
import json
from pathlib import Path
import re
import struct

from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from procmem import ProcMem


def capture(source, method_id='0x265195da7e0', include_table=False):
    baseline = json.loads(source.read_text(encoding='utf-8'))
    helper = next(c for c in baseline['captures'] if c['method'] == method_id)
    entry = int(helper['entry_at_method_plus_56'], 16)
    code = bytes.fromhex(helper['native_hex'])
    with ProcMem(baseline['pid']) as process:
        _, _, module = jvm_module(process)
        with open(module, 'rb') as stream:
            digest = hashlib.file_digest(stream, 'sha256').hexdigest()
        if digest != EXPECTED or digest != baseline['jvm_sha256']:
            raise ValueError('JVM identity changed')
        method = int(helper['method'], 16)
        if process.u64(method + 56) != entry or process.read(entry, len(code)) != code:
            raise ValueError('Native helper changed since baseline')
        constants, masks = [], []
        absolute_r10 = None
        for ins in helper['linear_instructions']:
            if ins['mnemonic'] == 'movabs' and ins['operands'].startswith('r10, 0x'):
                absolute_r10 = int(ins['operands'].split(', ')[1], 16)
            if ins['mnemonic'] == 'vxorps' and '[r10]' in ins['operands']:
                if absolute_r10 is None:
                    raise ValueError('Missing absolute mask binding')
                raw = process.read(absolute_r10, 16)
                if not raw or process.read(absolute_r10, 16) != raw:
                    raise ValueError('Unstable sign mask')
                masks.append(dict(instruction=ins, address=hex(absolute_r10), raw_hex=raw.hex()))
            match = re.search(r'\[rip ([+-]) (0x[0-9a-f]+)\]', ins['operands'])
            if not match or not ins['mnemonic'].startswith(('vmul', 'vsub', 'vadd')):
                continue
            displacement = int(match[2], 16) * (1 if match[1] == '+' else -1)
            address = int(ins['address'], 16) + len(bytes.fromhex(ins['bytes'])) + displacement
            # JIT constants for this helper are adjacent to its captured entry.
            if not entry - 512 <= address < entry + len(code) - 4:
                raise ValueError('Constant outside bounded helper region')
            raw = process.read(address, 4)
            if not raw or process.read(address, 4) != raw:
                raise ValueError('Unreadable or unstable constant')
            constants.append(dict(instruction=ins, address=hex(address), raw_hex=raw.hex(),
                                  float32=struct.unpack('<f', raw)[0]))
        table = None
        if include_table:
            instructions = helper['linear_instructions']
            owners = [int(a['operands'].split(', ')[1], 16) for a, b in zip(instructions, instructions[1:])
                      if a['mnemonic'] == 'movabs' and a['operands'].startswith('r10, 0x')
                      and b['mnemonic'] == 'mov' and b['operands'] == 'r10d, dword ptr [r10 + 0x70]']
            if len(owners) != 1:
                raise ValueError('Ambiguous trig table owner')
            owner = owners[0]
            reference = process.u32(owner + 0x70)
            if not reference:
                raise ValueError('Missing trig table')
            array = reference << 3
            if process.u32(array + 12) != 65536:
                raise ValueError('Unexpected trig table length')
            raw = process.read(array + 16, 65536 * 4)
            if (not raw or process.read(array + 16, len(raw)) != raw
                    or process.u32(owner + 0x70) != reference):
                raise ValueError('Trig table changed')
            table = dict(owner=hex(owner), array=hex(array), length=65536,
                         data_hex=raw.hex(), sha256=hashlib.sha256(raw).hexdigest())
        if process.u64(method + 56) != entry or process.read(entry, len(code)) != code:
            raise ValueError('Native helper changed during constant capture')
    return dict(pid=baseline['pid'], jvm_sha256=digest, method=helper['method'],
                native_source=str(source), constants=constants, masks=masks, table=table,
                scope='ReadProcessMemory only; constants are static evidence, not an execution trace')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--source', type=Path, required=True)
    parser.add_argument('--out', type=Path, required=True)
    parser.add_argument('--method', default='0x265195da7e0')
    parser.add_argument('--include-table', action='store_true')
    args = parser.parse_args()
    if args.out.exists():
        raise SystemExit('Output already exists')
    try:
        result = capture(args.source, args.method, args.include_table)
    except Exception as exc:
        args.out.write_text(json.dumps(dict(error=str(exc))), encoding='utf-8')
        raise
    args.out.write_text(json.dumps(result, indent=2), encoding='utf-8')
