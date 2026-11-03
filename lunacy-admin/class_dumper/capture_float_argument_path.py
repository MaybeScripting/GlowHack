"""Capture the current callsite and float-state templates that supply its last arguments."""
import argparse
import hashlib
import json
from pathlib import Path
import struct

from calibrate import jvm_module
from capture_shot_helper import EXPECTED, disassemble_entry
from procmem import ProcMem


def capture(source, templates_source):
    baseline = json.loads(source.read_text(encoding='utf-8'))
    templates = json.loads(templates_source.read_text(encoding='utf-8'))
    if (baseline['pid'], baseline['jvm_sha256']) != (templates['pid'], templates['jvm_sha256']):
        raise ValueError('Different JVM profiles')
    builder = next(c for c in baseline['captures'] if c['method'] == '0x26512982560')
    wrapper = next(c for c in baseline['captures'] if c['method'] == '0x265195d9170')
    method = int(builder['method'], 16)
    constant = int(builder['constant'], 16)
    expected = bytes.fromhex(builder['const_method_hex'])[72+131:72+145]
    if expected != bytes.fromhex('868e002e9ef88c04488f00489000'):
        raise ValueError('Unsupported callsite bytes')
    zero = templates['templates'][0x2e]
    rows = [int(i['operands'].split(', ')[1], 16) for i in zero['instructions']
            if i['mnemonic'] == 'movabs' and i['operands'].startswith('r10, 0x')]
    if len(rows) != 1:
        raise ValueError('Missing float dispatch row')
    float_row = rows[0]
    with ProcMem(baseline['pid']) as process:
        _, _, module = jvm_module(process)
        with open(module, 'rb') as stream:
            digest = hashlib.file_digest(stream, 'sha256').hexdigest()
        if digest != EXPECTED or digest != baseline['jvm_sha256']:
            raise ValueError('JVM identity changed')
        if process.u64(method + 40) != constant or process.read(constant+72+131, len(expected)) != expected:
            raise ValueError('Builder callsite changed')
        cp = process.u64(constant + 64)
        cache = process.u64(cp + 64) if cp else None
        if not cache or not 145 <= (process.u32(cache) or 0) <= 65536:
            raise ValueError('Invalid current builder cache')
        raw_cache = process.read(cache + 16 + 143*32, 64)
        if not raw_cache:
            raise ValueError('Unreadable invocation cache')
        entries = []
        for i in range(2):
            flags, f1, indices, f2 = struct.unpack_from('<4Q', raw_cache, i*32)
            entries.append(dict(index=143+i, flags=hex(flags), f1=hex(f1), f2=hex(f2),
                                cp_index=indices & 65535,
                                opcodes=[(indices >> 16) & 255, (indices >> 24) & 255]))
        if int(wrapper['method'], 16) not in (int(entries[0]['f1'], 16), int(entries[0]['f2'], 16)):
            raise ValueError('Static invocation target differs from captured wrapper')
        wrapper_constant = int(wrapper['constant'], 16)
        wrapper_code = bytes.fromhex(wrapper['const_method_hex'])[72:]
        if (process.u64(int(wrapper['method'], 16)+40) != wrapper_constant
                or process.read(wrapper_constant+72, len(wrapper_code)) != wrapper_code):
            raise ValueError('Wrapper changed')
        wrapper_cp = process.u64(wrapper_constant + 64)
        wrapper_cache = process.u64(wrapper_cp + 64) if wrapper_cp else None
        if not wrapper_cache or not 206 <= (process.u32(wrapper_cache) or 0) <= 65536:
            raise ValueError('Invalid wrapper cache')
        wrapper_binding = process.read(wrapper_cache + 16 + 205*32, 32)
        if not wrapper_binding:
            raise ValueError('Unreadable wrapper invocation')
        _, f1, indices, f2 = struct.unpack('<4Q', wrapper_binding)
        if 0x265195da7e0 not in (f1, f2):
            raise ValueError('Wrapper no longer calls the captured angle helper')
        float_templates = []
        for opcode in (0x2e, 0x8c, 0x97, 0x17, 0x88, 0x89):
            target = process.u64(float_row + opcode*8)
            if not target or abs(target-int(zero['target'],16)) > 16*1024*1024:
                raise ValueError('Float template outside bounded interpreter region')
            raw = process.read(target, 4096)
            if not raw or process.read(target, len(raw)) != raw:
                raise ValueError('Unstable float template')
            instructions, boundary = disassemble_entry(raw, target)
            float_templates.append(dict(opcode=opcode, target=hex(target), instructions=instructions,
                                        boundary=boundary, raw_hex=raw.hex()))
        if (process.read(cache+16+143*32, 64) != raw_cache
                or process.read(constant+72+131, len(expected)) != expected
                or process.u64(cp+64) != cache
                or process.read(wrapper_cache+16+205*32, 32) != wrapper_binding):
            raise ValueError('Callsite binding changed during capture')
    return dict(pid=baseline['pid'], jvm_sha256=digest, builder=builder['method'],
                callsite_offset=131, callsite_hex=expected.hex(), cache=hex(cache), entries=entries,
                wrapper=wrapper['method'], wrapper_code_hex=wrapper_code.hex(),
                wrapper_helper_binding=dict(cache=hex(wrapper_cache), index=205, f1=hex(f1), f2=hex(f2),
                                            cp_index=indices & 65535, raw_hex=wrapper_binding.hex()),
                float_dispatch_row=hex(float_row), templates=float_templates,
                limits='Static fallthrough callsite and native templates only; no live operands or complete incoming control-flow analysis.')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--source', type=Path, required=True)
    parser.add_argument('--templates', type=Path, required=True)
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args()
    if args.out.exists():
        raise SystemExit('Output exists')
    try:
        report = capture(args.source, args.templates)
    except Exception as exc:
        args.out.write_text(json.dumps(dict(error=str(exc))), encoding='utf-8')
        raise
    args.out.write_text(json.dumps(report, indent=2), encoding='utf-8')
