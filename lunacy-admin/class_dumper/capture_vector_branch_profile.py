"""Read the counters addressed by the captured helper's conditional branch.

No hooks or invocation are installed. Counters describe accumulated profiling,
not the arguments of a particular shot.
"""
import argparse
import hashlib
import json
from pathlib import Path
import struct
import time

from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from procmem import ProcMem


def capture(source):
    baseline = json.loads(source.read_text(encoding='utf-8'))
    helper = next(c for c in baseline['captures'] if c['method'] == '0x265195da7e0')
    ins = [f"{i['mnemonic']} {i['operands']}".rstrip() for i in helper['linear_instructions']]
    required = [
        'movabs rsi, 0x265b3e8fd60',
        'movabs rdi, 0x188', 'jle 0x26567e7fe97', 'movabs rdi, 0x198',
        'mov rbx, qword ptr [rsi + rdi]', 'lea rbx, [rbx + 1]',
        'mov qword ptr [rsi + rdi], rbx',
        'jle 0x26567e7fed1', 'add qword ptr [rsi + 0x1a8], 1',
        'call 0x26566a49680',
    ]
    if not helper['native_stable'] or not all(x in ins for x in required):
        raise ValueError('Unsupported branch profiling code; recapture and inspect')
    method, entry = int(helper['method'], 16), int(helper['entry_at_method_plus_56'], 16)
    code = bytes.fromhex(helper['native_hex'])
    address = 0x265b3e8fd60
    with ProcMem(baseline['pid']) as process:
        _, _, module = jvm_module(process)
        with open(module, 'rb') as stream:
            digest = hashlib.file_digest(stream, 'sha256').hexdigest()
        if digest != EXPECTED or digest != baseline['jvm_sha256']:
            raise ValueError('JVM identity mismatch')

        def validate():
            if process.u64(method + 56) != entry or process.read(entry, len(code)) != code:
                raise ValueError('Helper code changed')

        validate()
        observations = []
        for _ in range(9):
            start = time.perf_counter_ns()
            raw = process.read(address, 512)
            end = time.perf_counter_ns()
            if not raw:
                raise ValueError('Unreadable profile data')
            values = {name: struct.unpack_from('<Q', raw, offset)[0]
                      for name, offset in [('nonpositive_counter', 0x188), ('positive_counter', 0x198),
                                           ('conditional_call_counter', 0x1a8)]}
            observations.append(dict(read_ns=[start, end], **values, raw_hex=raw.hex()))
            time.sleep(.25)
        validate()
    return dict(pid=baseline['pid'], jvm_sha256=digest, method=helper['method'],
                profile=hex(address), source=str(source), observations=observations,
                counter_binding='native loads select +0x188 when comparison result<=0 (also NaN), +0x198 for third>0; +0x1a8 increments before conditional call',
                limits=['Accumulated counters may include calls unrelated to shots.',
                        'No argument values, event identities or continuous execution trace captured.',
                        'Memory snapshots are not atomic; a zero counter is not universal proof of an unused branch.'])


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--source', type=Path, required=True)
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args()
    if args.out.exists():
        raise SystemExit('Output already exists')
    try:
        report = capture(args.source)
    except Exception as exc:
        args.out.write_text(json.dumps(dict(error=str(exc))), encoding='utf-8')
        raise
    args.out.write_text(json.dumps(report, indent=2), encoding='utf-8')
