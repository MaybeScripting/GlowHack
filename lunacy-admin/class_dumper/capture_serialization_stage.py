"""Capture bounded serializer methods and cache evidence from the current JVM."""
import argparse
import contextlib
import hashlib
import json
import subprocess
import sys
import traceback
from pathlib import Path

from calibrate import jvm_module
from capture_shot_helper import EXPECTED, capture_method
from hotspot import Target
from layout import Layout
from procmem import ProcMem


OWNERS = {'81134993', '1278502500', '1127637732', '1666489336', '1468980522',
          'io/netty/buffer/ByteBufOutputStream', 'io/netty/buffer/AbstractByteBuf',
          'io/netty/channel/AbstractChannelHandlerContext$WriteTask'}


def capture(args):
    report = json.loads((args.pack / 'report.json').read_text())
    rows = [json.loads(line) for line in (args.pack / 'records.jsonl').open(encoding='utf-8')]
    owners = set(args.owner) if args.owner else (set() if args.method else OWNERS)
    requested = set(args.method or [])
    methods = [r for r in rows if r['kind'] == 'const_method' and (r['name'] in owners or r['method'] in requested)]
    if not requested.issubset({r['method'] for r in methods}):
        raise ValueError('Requested method not found in current pack')
    classes = {r['klass']: r for r in rows if r['kind'] == 'constant_pool'}
    if report['pid'] != args.pid or len(methods) > 256:
        raise ValueError('Stale pack or excessive method count')
    command = [sys.executable, str(Path(__file__).with_name('trace_runtime_calls.py')),
               '--pid', str(args.pid), '--pack', str(args.pack), '--out', str(args.out / 'graph.json'), '--depth', '1']
    for row in methods:
        command.extend(['--method', row['method']])
    subprocess.run(command, check=True, timeout=120, creationflags=subprocess.CREATE_NO_WINDOW)
    captured = []
    with ProcMem(args.pid) as process:
        base, size, path = jvm_module(process)
        with open(path, 'rb') as stream:
            digest = hashlib.file_digest(stream, 'sha256').hexdigest()
        if digest != EXPECTED or digest != report['jvm_sha256']:
            raise ValueError('Unsupported JVM')
        layout = Layout(pid=args.pid, jvm_base=base, jvm_size=size)
        layout.vt_method = base + 0x34f7cc0
        target = Target(process, layout)
        for row in methods:
            cp = int(classes[row['klass']]['cp'], 16)
            if process.u64(cp + 40) != int(row['klass'], 16):
                raise ValueError('Class metadata changed')
            item = capture_method(process, target, cp, int(row['method'], 16))
            if item:
                captured.append(dict(owner=row['name'], **item))
        inheritance = {}
        for row in classes.values():
            if row['name'] in owners:
                parent = process.u64(int(row['klass'], 16) + 0xc0)
                inheritance[row['name']] = classes.get(hex(parent or 0), {}).get('name')
    result = dict(pid=args.pid, jvm_sha256=digest, captures=captured, inheritance=inheritance,
                  limits='Static and native snapshots only. Entry disassembly stops at the first return or indirect jump; not a complete CFG or event trace.')
    (args.out / 'native.json').write_text(json.dumps(result, indent=2), encoding='utf-8')
    print('DONE', len(captured), flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--pid', type=int, required=True)
    parser.add_argument('--owner', action='append', help='Restrict capture to named classes')
    parser.add_argument('--method', action='append', help='Also capture an exact Method address from the current pack')
    for name in ('pack', 'out'):
        parser.add_argument('--' + name, type=Path, required=True)
    args = parser.parse_args()
    args.out.mkdir(parents=True, exist_ok=False)
    with (args.out / 'capture.log').open('w', encoding='utf-8', buffering=1) as log:
        with contextlib.redirect_stdout(log), contextlib.redirect_stderr(log):
            try:
                capture(args)
            except Exception:
                traceback.print_exc()
                return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
