"""Observe existing JIT branch counters without modifying the target process."""
import argparse
import contextlib
import hashlib
import json
import struct
import time
import traceback
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from procmem import ProcMem


def counter_layout(method):
    raw = bytes.fromhex(method['native_hex'])
    entry = int(method['entry_at_method_plus_56'], 16)
    rows = list(Cs(CS_ARCH_X86, CS_MODE_64).disasm(raw, entry))
    for index, ins in enumerate(rows):
        if ins.mnemonic != 'cmp' or ins.op_str != 'esi, 0':
            continue
        block = rows[index + 1:index + 11]
        if len(block) != 10:
            continue
        expected = [(1, 'movabs', 'rdi, 0x188'), (3, 'movabs', 'rdi, 0x198'),
                    (4, 'mov', 'rbx, qword ptr [rsi + rdi]'), (5, 'lea', 'rbx, [rbx + 1]'),
                    (6, 'mov', 'qword ptr [rsi + rdi], rbx')]
        if any((block[i].mnemonic, block[i].op_str) != (mn, op) for i, mn, op in expected):
            continue
        if block[0].mnemonic != 'movabs' or not block[0].op_str.startswith('rsi, 0x'):
            continue
        if block[2].mnemonic != 'jle' or block[7].mnemonic != 'jle':
            continue
        if int(block[2].op_str, 16) != block[4].address:
            continue
        base = int(block[0].op_str.split(', ')[1], 16)
        if (block[8].mnemonic, block[8].op_str) != ('movabs', f'rsi, {base:#x}'):
            continue
        if (block[9].mnemonic, block[9].op_str) != ('add', 'qword ptr [rsi + 0x1a8], 1'):
            continue
        # The branch condition must be the saved third FP input compared with zero.
        prefix = rows[max(0, index - 10):index]
        text = [(item.mnemonic, item.op_str) for item in prefix]
        if ('vucomiss', 'xmm2, xmm0') not in text:
            continue
        return dict(nonpositive=base + 0x188, positive=base + 0x198, helper_call=base + 0x1a8)
    raise ValueError('Expected branch-counter template not found')


def observe(args):
    baseline = json.loads(args.baseline.read_text(encoding='utf-8'))
    methods = [m for ref in baseline['references'] if ref['name'] == 'throws' for m in ref['methods']]
    if len(methods) != 1 or not methods[0]['native_stable']:
        raise ValueError('Need one stable current direction-method capture')
    method = methods[0]
    addresses = counter_layout(method)
    pointer = int(method['method'], 16)
    constant = int(method['constant'], 16)
    entry = int(method['entry_at_method_plus_56'], 16)
    last = method['linear_instructions'][-1]
    size = int(last['address'], 16) + len(bytes.fromhex(last['bytes'])) - entry
    expected_code = bytes.fromhex(method['native_hex'])[:size]
    with ProcMem(baseline['pid']) as process:
        _, _, path = jvm_module(process)
        with open(path, 'rb') as source:
            digest = hashlib.file_digest(source, 'sha256').hexdigest()
        if digest != EXPECTED or digest != baseline['jvm_sha256']:
            raise ValueError('JVM profile changed')
        started = time.monotonic()
        initial = previous = None
        samples = 0
        with (args.out / 'events.jsonl').open('x', encoding='utf-8', buffering=1) as output:
            while time.monotonic() - started < args.seconds:
                if (process.u64(pointer + 40) != constant or process.u64(pointer + 56) != entry
                        or process.read(entry, size) != expected_code):
                    raise ValueError('Method identity or native code changed; counter interpretation stopped')
                counters = {name: process.u64(address) for name, address in addresses.items()}
                if any(value is None for value in counters.values()):
                    raise ValueError('Counter read failed')
                samples += 1
                if initial is None:
                    initial = counters.copy()
                    print('READY: observing existing JIT branch counters; fire five single shots now.', flush=True)
                if counters != previous:
                    event = dict(seconds=time.monotonic() - started, values=counters,
                                 delta={name: value - initial[name] for name, value in counters.items()})
                    output.write(json.dumps(event) + '\n')
                    print(json.dumps(event), flush=True)
                    previous = counters
                if (args.out / 'stop.request').exists():
                    break
                time.sleep(0.25)
        result = dict(pid=baseline['pid'], method=method['method'], entry=hex(entry),
                      counter_addresses={key: hex(value) for key, value in addresses.items()},
                      initial=initial, final=previous, samples=samples,
                      elapsed=time.monotonic() - started,
                      delta={key: previous[key] - initial[key] for key in initial},
                      limits='Aggregate JIT profiling counters, not per-shot object attribution or serialization timing; samples are not atomic.')
        (args.out / 'result.json').write_text(json.dumps(result, indent=2), encoding='utf-8')
        print('DONE', flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--baseline', type=Path, required=True)
    parser.add_argument('--out', type=Path, required=True)
    parser.add_argument('--seconds', type=int, default=120)
    args = parser.parse_args()
    if not 1 <= args.seconds <= 180:
        parser.error('seconds must be 1..180')
    args.out.mkdir(parents=True, exist_ok=False)
    with (args.out / 'capture.log').open('w', encoding='utf-8', buffering=1) as log:
        with contextlib.redirect_stdout(log), contextlib.redirect_stderr(log):
            try:
                observe(args)
            except Exception as exc:
                (args.out / 'failure.json').write_text(json.dumps(dict(error=str(exc))), encoding='utf-8')
                traceback.print_exc()
                return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
