"""Read-only compatibility probe; does not write or serialize target classes."""
import argparse
import hashlib

import calibrate
import hotspot
from layout import Layout
from procmem import ProcMem

EXPECTED = '39719e60586819b11dee9dc04ed64077da8f7d09ad1025a0b148d7b9f78a44cb'

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--pid', required=True, type=int)
    ap.add_argument('--layout', default='layout.json')
    args = ap.parse_args()
    with ProcMem(args.pid) as process:
        base, size, path = calibrate.jvm_module(process)
        if not path or hashlib.file_digest(open(path, 'rb'), 'sha256').hexdigest() != EXPECTED:
            raise SystemExit('Unsupported JVM: module hash mismatch')
        layout = Layout.load(args.layout)
        if layout.pid != args.pid or layout.jvm_base != base or layout.jvm_size != size:
            raise SystemExit('Layout belongs to another process generation')
        layout.vt_constant_pool = base + 0x3380c50
        layout.cp_holder, layout.cp_tags, layout.cp_cache, layout.cp_slots = 0x28, 0x10, 0x40, 0x50
        target = hotspot.Target(process, layout)
        target.load_class_space()
        target.find_klasses()
        target.find_pools()
        readable = sum(target.read_pool(cp) is not None for cp in target.holder_to_cp.values())
        print(f'classes={len(target.klasses)} pools={len(target.pools)} attached={len(target.holder_to_cp)} readable={readable}')
        if not target.holder_to_cp or readable != len(target.holder_to_cp):
            raise SystemExit('ConstantPool compatibility is not established')

if __name__ == '__main__':
    main()
