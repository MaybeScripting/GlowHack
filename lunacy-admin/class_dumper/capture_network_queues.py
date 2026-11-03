"""Capture rooted network channels and their queue metadata without target writes."""
import argparse
import contextlib
import hashlib
import json
import traceback
from pathlib import Path

from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from network_queue_view import NetworkView
from procmem import ProcMem


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ('sources', 'pack', 'out'):
        parser.add_argument('--' + name, type=Path, required=True)
    args = parser.parse_args()
    sources = json.loads(args.sources.read_text(encoding='utf-8'))
    args.out.mkdir(parents=True, exist_ok=False)
    with (args.out / 'capture.log').open('w', encoding='utf-8', buffering=1) as log:
        with contextlib.redirect_stdout(log), contextlib.redirect_stderr(log):
            try:
                with ProcMem(sources['pid']) as process:
                    base, _, path = jvm_module(process)
                    with open(path, 'rb') as source:
                        digest = hashlib.file_digest(source, 'sha256').hexdigest()
                    if digest != EXPECTED or digest != sources['jvm_sha256']:
                        raise ValueError('JVM profile mismatch')
                    view = NetworkView(process, args.pack, sources)
                    view.object_array_vtable = base + 0x3521450
                    result = dict(pid=sources['pid'], jvm_sha256=digest, snapshot=view.snapshot(),
                                  read_count=process.reads, read_failures=process.read_fails)
                    (args.out / 'snapshot.json').write_text(json.dumps(result, indent=2), encoding='utf-8')
                    print('DONE', flush=True)
            except Exception as exc:
                (args.out / 'failure.json').write_text(json.dumps(dict(error=str(exc))), encoding='utf-8')
                traceback.print_exc()
                return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
