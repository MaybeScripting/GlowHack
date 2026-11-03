"""Validate live layouts and run the read-only C++ transport sampler."""
import argparse
import hashlib
import json
import subprocess
import time
import traceback
from pathlib import Path

from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from network_queue_view import NetworkView
from procmem import ProcMem


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--out',type=Path,required=True)
    parser.add_argument('--seconds',type=int,default=180)
    args=parser.parse_args()
    if not 1<=args.seconds<=300:parser.error('seconds must be 1..300')
    args.out.mkdir(parents=True,exist_ok=False)
    child=None;status='failed';error=None
    try:
        sources=json.loads(Path('out/angles-29736-camera/sources.json').read_text())
        with ProcMem(sources['pid']) as p:
            base,_,path=jvm_module(p)
            with open(path,'rb') as f:
                if hashlib.file_digest(f,'sha256').hexdigest()!=EXPECTED:raise ValueError('JVM mismatch')
            v=NetworkView(p,Path('out/angles-29736/pack'),sources);v.object_array_vtable=base+0x3521450
            snapshot=v.snapshot();channel=snapshot['channels'][0];ch=int(channel['object'],16)
            targets=[(obj,f) for obj,f in v.refs(ch) if v.name(obj)=='983983182']
            if len(targets)!=1 or targets[0][1]['offset']!=132:raise ValueError('Transport binding mismatch')
            transport=targets[0][0]
            if v.ref(transport,'while')!=ch:raise ValueError('Transport owner mismatch')
            contexts=[ctx['object'] for ctx in channel['contexts'] if any(h['class_name']=='81134993' for h in ctx['handlers'])]
            if len(contexts)!=1:raise ValueError('Encoder context mismatch')
            layouts={'java/util/ArrayDeque':{'head':16,'tail':12,'elements':20},
                     '1720371450':{'break':60},
                     'io/netty/buffer/PooledUnsafeHeapByteBuf':{'writerIndex':12,'readerIndex':28,'offset':48,'length':52,'memory':64}}
            for name,expected in layouts.items():
                for field,offset in expected.items():
                    offsets={f['offset'] for k in v.lineage(v.names[name]) for f in v.schema[k].values() if f['name']==field}
                    if offsets!={offset}:raise ValueError(f'Unexpected {name}.{field}: {offsets}')
            queues=[(obj,f['offset']) for obj,f in v.refs(transport) if v.name(obj)=='java/util/ArrayDeque']
            if len(queues)!=3:raise ValueError('Expected three transport queues')
            values=[ch,int(contexts[0],16),transport,v.typ(ch),v.typ(transport),v.names['java/util/ArrayDeque'],v.names['1720371450'],v.names['io/netty/buffer/PooledUnsafeHeapByteBuf'],v.field(transport,'while')['offset']]
            config=args.out/'config.txt'
            config.write_text(f"{sources['pid']} {args.seconds} 50\n"+' '.join(format(x,'x') for x in values)+'\n'+'\n'.join(f'{obj:x} {offset:x}' for obj,offset in queues))
            (args.out/'binding.json').write_text(json.dumps(dict(channel=channel,transport=hex(transport),queues=[dict(object=hex(obj),offset=off) for obj,off in queues]),indent=2))
            exe=Path('native/active_buffer_scan/build/Release/transport_buffer_scan.exe').resolve()
            child=subprocess.Popen([str(exe),str(config.resolve()),str(args.out.resolve())],creationflags=subprocess.CREATE_NO_WINDOW)
            started=time.perf_counter()
            while child.poll() is None:
                if time.perf_counter()-started>args.seconds+5:raise TimeoutError('Native sampler exceeded duration')
                if (p.u32(ch+132) or 0)<<3 != transport or v.ref(transport,'while')!=ch:raise ValueError('Root changed')
                time.sleep(.1)
            if child.returncode:raise ValueError(f'Native exit {child.returncode}')
            status='completed'
    except Exception:
        error=traceback.format_exc()
    finally:
        (args.out/'stop.request').touch()
        if child and child.poll() is None:
            try:child.wait(timeout=3)
            except subprocess.TimeoutExpired:child.terminate();child.wait(timeout=3)
        (args.out/'controller-result.json').write_text(json.dumps(dict(status=status,error=error),indent=2))


if __name__=='__main__':main()
