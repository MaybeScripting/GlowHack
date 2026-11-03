"""Capture current shot-angle callers, virtual dispatch and native getters, read-only."""
import argparse
import contextlib
import hashlib
import json
import struct
import subprocess
import sys
import traceback
from pathlib import Path

import calibrate
from capture_shot_helper import EXPECTED, capture_method
from hotspot import Target
from layout import Layout
from procmem import ProcMem
from resolved_weapon_fields import decode_fields


WANTED = {
    ('1273494245', 'finally', '(L1019160324;J)V'),
    ('903627887', 'final', '()V'),
    ('398820191', 'finally', '()F'), ('398820191', 'else', '()F'),
    ('1052492090', 'finally', '()F'), ('1052492090', 'else', '()F'),
    ('1049216888', 'super', '(FFFF)L626570613;'),
    ('1049216888', 'throws', '(FFFFL626570613;)L626570613;'),
}
WANTED |= {(owner, name, '()F') for owner, names in {
    '903627887': ('finally', 'else'),
    '329565576': ('finally', 'else', 'short', 'class', 'throws'),
    '1192071157': ('implements', 'const', 'else', 'while', 'static', 'finally'),
}.items() for name in names}
FIELD_OWNERS = {'1273494245', '903627887', '398820191', '1052492090', '1049216888'}


def symbolic_refs(pool, symbols, classes):
    n, tags, slots_raw = pool
    slots = struct.unpack('<' + 'Q' * n, slots_raw)

    def utf(index):
        return symbols.get(slots[index] & ~3) if 0 < index < n and tags[index] == 10 else None

    result = {}
    for index, tag in enumerate(tags):
        if tag not in (3, 6):
            continue
        ci, ni = slots[index] & 65535, slots[index] >> 16 & 65535
        if not (0 < ci < n and 0 < ni < n and tags[ni] == 7):
            continue
        owner = classes.get(slots[ci], {}).get('name') if tags[ci] == 15 else symbols.get(slots[ci] & ~3) if tags[ci] == 100 else None
        name, desc = utf(slots[ni] & 65535), utf(slots[ni] >> 16 & 65535)
        if (owner, name, desc) in WANTED:
            result[index] = dict(owner=owner, name=name, descriptor=desc)
    return result


def capture(pid, out, existing_pack=None):
    with ProcMem(pid) as process:
        base, size, path = calibrate.jvm_module(process)
        with open(path, 'rb') as source:
            digest = hashlib.file_digest(source, 'sha256').hexdigest()
        if digest != EXPECTED:
            raise ValueError('Unsupported JVM')
        lay = Layout(pid=pid, jvm_base=base, jvm_size=size)
        lay.vt_instance_klass = base + 0x34687a0
        lay.vt_constant_pool = base + 0x3380c50
        lay.vt_method = base + 0x34f7cc0
        lay.cp_holder, lay.cp_tags, lay.cp_cache, lay.cp_slots = 40, 16, 64, 80
        lay.class_space_lo, lay.class_space_hi, lay.heap_lo, lay.heap_hi = calibrate.discover_spaces(process, base, size)
        target = Target(process, lay)
        target.load_class_space()
        target.find_klasses()
        if len(target.klasses) < 100:
            raise ValueError('Unvalidated class-space profile')
        lay.save(out / 'layout.json')
    pack_dir = existing_pack or out / 'pack'
    if existing_pack:
        report = json.loads((pack_dir / 'report.json').read_text(encoding='utf-8'))
        if report['pid'] != pid or report['jvm_sha256'] != digest:
            raise ValueError('Existing pack belongs to another process/profile')
    else:
        command = [sys.executable, '-u', str(Path(__file__).with_name('dump_current_runtime.py')),
                   '--pid', str(pid), '--layout', str(out / 'layout.json'), '--out', str(pack_dir)]
        with (out / 'dump.log').open('w', encoding='utf-8') as log:
            subprocess.run(command, stdout=log, stderr=subprocess.STDOUT, check=True, timeout=180,
                           creationflags=subprocess.CREATE_NO_WINDOW)
    print('PACK_CAPTURED', flush=True)
    rows = [json.loads(line) for line in (pack_dir / 'records.jsonl').open(encoding='utf-8')]
    classes = {int(row['klass'], 16): row for row in rows if row['kind'] == 'constant_pool'}
    by_name = {row['name']: key for key, row in classes.items()}
    methods = {int(row['method'], 16): row for row in rows if row['kind'] == 'const_method'}
    symbols, pools = {}, {}
    with (pack_dir / 'runtime.pack').open('rb') as stream:
        for row in rows:
            if row['kind'] not in ('symbol', 'constant_pool'):
                continue
            stream.seek(row['offset'])
            raw = stream.read(row['length'])
            if row['kind'] == 'symbol':
                symbols[int(row['address'], 16)] = raw.decode('utf-8', 'replace')
            else:
                n = row['entries']
                pools[int(row['klass'], 16)] = (n, raw[:n], raw[n:])
    references, fields, captured = [], [], {}
    with ProcMem(pid) as process:
        if calibrate.jvm_module(process)[:2] != (base, size):
            raise ValueError('JVM module changed during capture')
        target = Target(process, lay)
        for holder, row in classes.items():
            refs = symbolic_refs(pools[holder], symbols, classes)
            cp = int(row['cp'], 16)
            if process.u64(cp + 40) != holder:
                raise ValueError('Pool identity changed')
            cache = process.u64(cp + 64)
            count = process.u32(cache) if cache else 0
            if not count or count > 65536:
                continue
            raw = process.read(cache + 16, count * 32)
            if not raw:
                continue
            fields.extend(dict(cache_owner=row['name'], **f) for f in decode_fields(raw, pools[holder], symbols, classes))
            for index in range(count):
                flags, f1, indices, f2 = struct.unpack_from('<4Q', raw, index * 32)
                ci = indices & 65535
                if ci not in refs:
                    continue
                ref = refs[ci]
                candidates = [dict(method=ptr, resolution='cache_pointer') for ptr in (f1, f2) if ptr in methods]
                if f1 == 0 and f2 < 8192 and (indices >> 24 & 255) == 0x86:
                    for typ in dict.fromkeys((ref['owner'], '398820191', '903627887')):
                        klass = by_name.get(typ)
                        if not klass:
                            continue
                        lineage, ancestor = set(), klass
                        while ancestor in classes and ancestor not in lineage:
                            lineage.add(ancestor)
                            ancestor = process.u64(ancestor + 0xc0)
                        if by_name.get(ref['owner']) not in lineage:
                            continue
                        ptr = process.u64(klass + 0x1d8 + f2 * 8)
                        if ptr in methods and int(methods[ptr]['klass'], 16) in lineage:
                            candidates.append(dict(method=ptr, resolution='class_vtable_candidate', receiver_class=typ, slot=f2))
                for candidate in candidates:
                    ptr = candidate['method']
                    if ptr not in captured:
                        method_row = methods[ptr]
                        method_cp = int(classes[int(method_row['klass'], 16)]['cp'], 16)
                        item = capture_method(process, target, method_cp, ptr)
                        if item:
                            captured[ptr] = dict(owner=method_row['name'], **item)
                    candidate['method'] = hex(ptr)
                entry = raw[index * 32:(index + 1) * 32]
                if process.read(cache + 16 + index * 32, 32) != entry:
                    raise ValueError('Relevant cache entry changed during capture')
                references.append(dict(cache_owner=row['name'], cache_index=index, cp_index=ci,
                                       flags=hex(flags), f1=hex(f1), f2=hex(f2),
                                       opcodes=[indices >> 16 & 255, indices >> 24 & 255],
                                       **ref, candidates=candidates))
        print(f'REFERENCES {len(references)} METHODS {len(captured)}', flush=True)
    return dict(pid=pid, jvm_sha256=digest, pack_path=str(pack_dir), references=references, fields=fields,
                captures=list(captured.values()),
                limits='Static metadata and native snapshots. Class vtable targets do not establish the actual receiver object. No shot or network events traced.')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--pid', type=int, required=True)
    parser.add_argument('--out', type=Path, required=True)
    parser.add_argument('--pack', type=Path)
    args = parser.parse_args()
    args.out = args.out.resolve()
    args.out.mkdir(parents=True, exist_ok=False)
    with (args.out / 'capture.log').open('w', encoding='utf-8', buffering=1) as log:
        with contextlib.redirect_stdout(log), contextlib.redirect_stderr(log):
            try:
                result = capture(args.pid, args.out, args.pack.resolve() if args.pack else None)
                (args.out / 'sources.json').write_text(json.dumps(result, indent=2), encoding='utf-8')
                print('DONE', flush=True)
            except Exception as exc:
                (args.out / 'failure.json').write_text(json.dumps(dict(error=str(exc))), encoding='utf-8')
                traceback.print_exc()
                return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
