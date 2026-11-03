"""Capture current interface/vtable dispatch and the encoder's buffer binding."""
import json
import struct
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from procmem import ProcMem
import hashlib
import argparse


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--out', type=Path, default=Path('out/serialization-29736/dispatch.json'))
    args = parser.parse_args()
    root = Path('out/angles-29736/pack')
    out = args.out
    if out.exists():
        raise ValueError('Output exists')
    rows = [json.loads(line) for line in (root / 'records.jsonl').open(encoding='utf-8')]
    classes = {r['name']: r for r in rows if r['kind'] == 'constant_pool'}
    names = {int(r['klass'], 16): r['name'] for r in classes.values()}
    methods = {int(r['method'], 16): r for r in rows if r['kind'] == 'const_method'}
    result = {}
    with ProcMem(29736) as p:
        _, _, path = jvm_module(p)
        with open(path, 'rb') as stream:
            if hashlib.file_digest(stream, 'sha256').hexdigest() != EXPECTED:
                raise ValueError('JVM mismatch')
        def identity(obj):
            return dict(object=hex(obj), class_name=names.get((p.u32(obj+8) or 0) << 3))
        for name in ('1715797054', '1127637732', 'io/netty/buffer/PooledUnsafeHeapByteBuf'):
            klass = int(classes[name]['klass'], 16)
            cp = int(classes[name]['cp'], 16)
            if p.u64(cp+40) != klass:
                raise ValueError('Stale class')
            count = p.u32(klass+12)
            if count is None or count > 4096:
                raise ValueError('Invalid vtable')
            vtable = [p.u64(klass+0x1d8+i*8) for i in range(count)]
            interfaces = []
            for i in range(64):
                ptr = klass+0x1d8+count*8+i*16
                interface, offset = p.u64(ptr), p.u32(ptr+8)
                if not interface:
                    break
                if interface not in names or not offset or offset > 65536:
                    raise ValueError('Invalid itable')
                entries = []
                for slot in range(32):
                    method = p.u64(klass+offset+slot*8)
                    if method not in methods:
                        break
                    entries.append(dict(slot=slot, method=hex(method), owner=methods[method]['name']))
                interfaces.append(dict(interface=names[interface], offset=offset, candidates=entries,
                                       limit='Up to 32 entries; interface method count not decoded'))
            result[name] = dict(klass=hex(klass), vtable=[hex(m or 0) for m in vtable], interfaces=interfaces)
        serializer = int(classes['1666489336']['cp'], 16)
        cache = p.u64(serializer+64)
        result['writeDouble_cache77'] = [hex(v) for v in struct.unpack('<4Q', p.read(cache+16+77*32, 32))]
        dispatcher_cp = int(classes['1278502500']['cp'], 16)
        dispatcher_cache = p.u64(dispatcher_cp+64)
        graph = json.loads(Path('out/serialization-29736/graph.json').read_text())
        node = next(n for n in graph['nodes'] if n['method']=='0x26512720918')
        result['dispatcher_interface_caches'] = [dict(name=c['name'], descriptor=c['descriptor'],
            words=[hex(v) for v in struct.unpack('<4Q', p.read(dispatcher_cache+16+c['index']*32,32))])
            for c in node['candidate_calls'] if c['declared_owner']=='808824779']
        entry = p.u64(0x265123f1410+56)
        result['writeLong_unverified_entry'] = dict(method='0x265123f1410', verified_entry=hex(entry),
            instructions=[dict(address=hex(i.address), mnemonic=i.mnemonic, operands=i.op_str)
                for i in Cs(CS_ARCH_X86, CS_MODE_64).disasm(p.read(entry-32,32),entry-32)])
        stub = 0x26566de5b88
        result['buffer_writeDouble_dispatch_stub'] = []
        for i in Cs(CS_ARCH_X86, CS_MODE_64).disasm(p.read(stub, 96), stub):
            result['buffer_writeDouble_dispatch_stub'].append(dict(address=hex(i.address), mnemonic=i.mnemonic, operands=i.op_str))
            if i.mnemonic == 'jmp':
                break
        encoder = 0x7627a12c0
        result['encoder'] = identity(encoder)
        if result['encoder']['class_name'] != '81134993':
            raise ValueError('Encoder relocated')
        wrapper = (p.u32(encoder+0x1c) or 0) << 3
        result['output_wrapper'] = identity(wrapper)
        if result['output_wrapper']['class_name'] != '1715797054':
            raise ValueError('Output wrapper changed')
        buf = (p.u32(wrapper+0x10) or 0) << 3
        result['last_bound_buffer'] = identity(buf)
        result['byte_fast_path_flag'] = dict(address='0x730e73245', value=p.u8(0x730e731b0+0x95),
                                           method='0x2650db9e458', limit='State now; not sampled at each previous shot')
    out.write_text(json.dumps(result, indent=2), encoding='utf-8')


if __name__ == '__main__':
    main()
