"""Bounded read-only cache audit of the builder, vector wrapper and angle helper.

Call patterns remain candidates until decoded instruction boundaries are checked.
The loaded-class manifest is the supplied runtime pack, not a promise that no new
classes or unresolved calls exist outside it.
"""
import argparse
from collections import defaultdict
import contextlib
import hashlib
import json
from pathlib import Path
import struct
import traceback

from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from procmem import ProcMem
from trace_runtime_calls import call_patterns


TARGETS = {0x26512982560: 'shot_builder', 0x265195d9170: 'vector_wrapper',
           0x265195da7e0: 'angle_helper'}


def capture(pack, baseline_path):
    baseline = json.loads(baseline_path.read_text(encoding='utf-8'))
    report = json.loads((pack / 'report.json').read_text(encoding='utf-8'))
    if (report['pid'], report['jvm_sha256']) != (baseline['pid'], baseline['jvm_sha256']):
        raise ValueError('Different runtime profiles')
    rows = [json.loads(line) for line in (pack / 'records.jsonl').open(encoding='utf-8')]
    pools = [r for r in rows if r['kind'] == 'constant_pool']
    by_class = defaultdict(list)
    for row in rows:
        if row['kind'] == 'const_method':
            by_class[row['klass']].append(row)
    captured = {int(c['method'],16): c for c in baseline['captures']}
    references, bodies, skipped = [], {}, []
    checked = total_bytes = 0
    with ProcMem(report['pid']) as process:
        _, _, module = jvm_module(process)
        with open(module, 'rb') as stream:
            digest = hashlib.file_digest(stream, 'sha256').hexdigest()
        if digest != EXPECTED or digest != report['jvm_sha256']:
            raise ValueError('JVM identity changed')
        for method in TARGETS:
            if process.u64(method + 40) != int(captured[method]['constant'],16):
                raise ValueError('Target method identity changed')
        for row in pools:
            cp = int(row['cp'],16)
            if process.u64(cp+40) != int(row['klass'],16):
                skipped.append(dict(owner=row['name'], reason='pool_identity_changed'))
                continue
            cache = process.u64(cp+64)
            if not cache:
                skipped.append(dict(owner=row['name'], reason='no_cache'))
                continue
            count = process.u32(cache)
            if count is None or not 0 <= count <= 65536:
                skipped.append(dict(owner=row['name'], reason='invalid_cache_count'))
                continue
            total_bytes += count*32
            if total_bytes > 512*1024*1024:
                raise ValueError('Cache byte budget exceeded')
            raw = process.read(cache+16, count*32) if count else b''
            if raw is None:
                skipped.append(dict(owner=row['name'], reason='unreadable_cache'))
                continue
            checked += 1
            for offset in range(0,len(raw),32):
                _, f1, indices, f2 = struct.unpack_from('<4Q',raw,offset)
                matches = set((f1,f2)) & TARGETS.keys()
                if not matches:
                    continue
                if process.read(cache+16+offset,32) != raw[offset:offset+32]:
                    raise ValueError('Relevant cache entry changed during capture')
                index = offset//32
                opcodes = [(indices>>16)&255,(indices>>24)&255]
                calls = []
                for method in by_class[row['klass']]:
                    address = int(method['method'],16)
                    constant = process.u64(address+40)
                    if constant != int(method['constant'],16) or process.u64(constant+64) != cp:
                        raise ValueError('Caller class metadata changed')
                    words = process.u32(constant+12)
                    if not words or not 9 <= words <= 8192:
                        raise ValueError('Invalid caller method size')
                    blob = process.read(constant,words*8)
                    if not blob:
                        raise ValueError('Unreadable caller method')
                    hits = call_patterns(blob[72:],index,opcodes)
                    if hits:
                        if process.read(constant,len(blob)) != blob:
                            raise ValueError('Caller body changed')
                        bodies[method['method']] = dict(method=method['method'],owner=row['name'],
                                                       constant=hex(constant),const_method_hex=blob.hex())
                        calls.append(dict(method=method['method'],positions=hits))
                references.append(dict(owner=row['name'],klass=row['klass'],cp=hex(cp),cache=hex(cache),
                                       cache_index=index,cp_index=indices&65535,opcodes=opcodes,
                                       targets=[dict(method=hex(m),label=TARGETS[m]) for m in sorted(matches)],
                                       candidate_calls=calls))
            if process.u64(cp+64) != cache:
                raise ValueError('Cache identity changed')
            if checked % 4096 == 0:
                print('POOLS',checked,'BYTES',total_bytes,'REFERENCES',len(references),flush=True)
    return dict(pid=report['pid'],jvm_sha256=digest,manifest_pools=len(pools),checked_pools=checked,
                cache_bytes=total_bytes,skipped=skipped,references=references,bodies=list(bodies.values()),
                limits=['Resolved direct Method pointers only; unresolved and virtual dispatch candidates may be absent.',
                        'Body byte-pattern hits require instruction-boundary validation.',
                        'Only classes present in the supplied runtime pack were audited.',
                        'Read-only snapshots are not a continuous or atomic runtime trace.'])


if __name__ == '__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--pack',type=Path,required=True)
    parser.add_argument('--source',type=Path,required=True)
    parser.add_argument('--out',type=Path,required=True)
    args=parser.parse_args()
    args.out.mkdir(exist_ok=False,parents=True)
    with (args.out/'capture.log').open('w',encoding='utf-8',buffering=1) as log:
        with contextlib.redirect_stdout(log),contextlib.redirect_stderr(log):
            try:
                result=capture(args.pack,args.source)
                (args.out/'callers.json').write_text(json.dumps(result,indent=2),encoding='utf-8')
                print('DONE',len(result['references']),flush=True)
            except Exception as exc:
                (args.out/'failure.json').write_text(json.dumps(dict(error=str(exc))),encoding='utf-8')
                traceback.print_exc()
                raise SystemExit(1)
