"""Read current local-player/camera links and decode the shared angle getters."""
import argparse
import collections
import contextlib
import hashlib
import json
import traceback
from pathlib import Path

import calibrate
from capture_shot_helper import EXPECTED, capture_method
from hotspot import Target
from jit_float_getter import FloatGetterReader
from layout import Layout
from local_weapon_binding import LocalWeaponBinding
from procmem import ProcMem


def capture(args):
    evidence = json.loads(args.sources.read_text(encoding='utf-8'))
    rows = [json.loads(line) for line in (args.pack / 'records.jsonl').open(encoding='utf-8')]
    classes = {int(row['klass'], 16): row for row in rows if row['kind'] == 'constant_pool'}
    names = {row['name']: key for key, row in classes.items()}
    methods = {int(row['method'], 16): int(row['klass'], 16) for row in rows if row['kind'] == 'const_method'}
    schema = collections.defaultdict(dict)
    for field in evidence['fields']:
        if field['descriptor'].startswith('L'):
            schema[int(field['holder'], 16)][field['offset']] = field
    with ProcMem(evidence['pid']) as process:
        base, _, path = calibrate.jvm_module(process)
        with open(path, 'rb') as source:
            digest = hashlib.file_digest(source, 'sha256').hexdigest()
        if digest != EXPECTED or digest != evidence['jvm_sha256']:
            raise ValueError('JVM profile changed')
        lay = Layout.load(args.layout)
        if lay.pid != evidence['pid'] or lay.jvm_base != base:
            raise ValueError('Stale layout')
        binding = LocalWeaponBinding(process, rows, evidence['fields'])
        player = binding.player()
        root = (process.u32(process.u64(binding.manager_type + 0x98) + binding.singleton_offset) or 0) << 3
        edges_used = []

        def refs(obj):
            klass = binding.typ(obj)
            if klass not in classes:
                return
            seen, ancestor, offsets = set(), klass, set()
            while ancestor in classes and ancestor not in seen:
                seen.add(ancestor)
                for offset, field in schema[ancestor].items():
                    if offset in offsets:
                        continue
                    offsets.add(offset)
                    value = (process.u32(obj + offset) or 0) << 3
                    if binding.typ(value) in classes:
                        yield value, dict(owner=hex(obj), owner_class=classes[klass]['name'],
                                          offset=offset, field=field['name'], target=hex(value))
                ancestor = process.u64(ancestor + 0xc0)

        queue = collections.deque([(root, [])])
        seen = {root}
        renderer = None
        while queue and len(seen) <= 4096:
            obj, path_taken = queue.popleft()
            if binding.typ(obj) == names['58313065']:
                renderer, edges_used = obj, path_taken
                break
            if len(path_taken) >= 4:
                continue
            for child, edge in refs(obj):
                if child not in seen:
                    seen.add(child)
                    queue.append((child, path_taken + [edge]))
        if renderer is None:
            raise ValueError('Renderer not found within bounded singleton traversal')
        managers = [(obj, edge) for obj, edge in refs(renderer) if binding.typ(obj) == names['504013085']]
        camera_candidates = []
        for manager, manager_edge in managers:
            for obj, edge in refs(manager):
                if binding.typ(obj) in (names['36314094'], names['586036925']):
                    camera_candidates.append(dict(object=hex(obj), class_name=classes[binding.typ(obj)]['name'],
                                                  path=edges_used + [manager_edge, edge]))
        main_cameras = {item['object'] for item in camera_candidates if item['class_name'] == '36314094'}
        print('CAMERA_CANDIDATES ' + json.dumps(camera_candidates), flush=True)
        if len(main_cameras) != 1:
            raise ValueError('Main-camera object is not unique among renderer candidates')
        camera = int(main_cameras.pop(), 16)
        edges_used = next(item['path'] for item in camera_candidates if int(item['object'], 16) == camera)
        subject_offset = binding.offset('36314094', 'strictfp', 'L329565576;')
        if binding.typ(camera) != names['36314094']:
            raise ValueError('Selected camera is not the main-camera class')
        subject = (process.u32(camera + subject_offset) or 0) << 3
        print(json.dumps(dict(player=hex(player), camera=hex(camera), camera_subject=hex(subject))), flush=True)
        angles = []
        for name in ('finally', 'else'):
            ref = next(ref for ref in evidence['references'] if ref['cache_owner'] == '1273494245'
                       and ref['name'] == name and ref['descriptor'] == '()F')
            slot = int(ref['f2'], 16)
            getter = process.u64(binding.typ(player) + 0x1d8 + slot * 8)
            reader = FloatGetterReader(process, getter, methods)
            value = reader.read(player)
            angles.append(dict(name=name, method=hex(getter), value=value, profile=reader.profile))
        target = Target(process, lay)
        captured = []
        for method in args.method:
            if method not in methods:
                raise ValueError('Method missing from current pack')
            cp = int(classes[methods[method]]['cp'], 16)
            item = capture_method(process, target, cp, method)
            if item:
                captured.append(item)
        if binding.player() != player or (process.u32(camera + subject_offset) or 0) << 3 != subject:
            raise ValueError('Player/camera subject changed during capture')
        for edge in edges_used:
            if (process.u32(int(edge['owner'], 16) + edge['offset']) or 0) << 3 != int(edge['target'], 16):
                raise ValueError('Camera path changed during capture')
        return dict(pid=evidence['pid'], jvm_sha256=digest, root=hex(root), player=hex(player),
                    player_class=classes[binding.typ(player)]['name'], camera=hex(camera),
                    camera_class=classes[binding.typ(camera)]['name'], camera_subject_offset=subject_offset,
                    camera_subject=hex(subject), camera_subject_is_local_player=subject == player,
                    camera_path=edges_used, camera_candidates=camera_candidates, active_renderer_manager_proven=False,
                    angle_getters=angles, captures=captured,
                    limits='Unique main-camera object among renderer candidates; active manager selection not proven. Validated links and sequential getter decoding, not a per-shot execution trace.')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ('sources', 'pack', 'layout', 'out'):
        parser.add_argument('--' + name, type=Path, required=True)
    parser.add_argument('--method', action='append', type=lambda value: int(value, 0), default=[])
    args = parser.parse_args()
    args.out.mkdir(parents=True, exist_ok=False)
    with (args.out / 'capture.log').open('w', encoding='utf-8', buffering=1) as log:
        with contextlib.redirect_stdout(log), contextlib.redirect_stderr(log):
            try:
                result = capture(args)
                (args.out / 'binding.json').write_text(json.dumps(result, indent=2), encoding='utf-8')
                print('DONE', flush=True)
            except Exception as exc:
                (args.out / 'failure.json').write_text(json.dumps(dict(error=str(exc))), encoding='utf-8')
                traceback.print_exc()
                return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
