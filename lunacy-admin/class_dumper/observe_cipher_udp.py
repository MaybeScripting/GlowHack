"""Validate bindings and run bounded read-only cipher/UDP sampling."""
import argparse,hashlib,json,subprocess,time,traceback
from pathlib import Path
from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from network_queue_view import NetworkView
from procmem import ProcMem

def main():
    ap=argparse.ArgumentParser();ap.add_argument('--out',type=Path,required=True);ap.add_argument('--seconds',type=int,default=180);a=ap.parse_args()
    if not 1<=a.seconds<=300:ap.error('seconds must be 1..300')
    a.out.mkdir(parents=True,exist_ok=False);child=None;status='failed';error=None
    try:
        source=json.loads(Path('out/angles-29736-camera/sources.json').read_text())
        with ProcMem(source['pid']) as p:
            _,_,path=jvm_module(p)
            with open(path,'rb') as f:
                if hashlib.file_digest(f,'sha256').hexdigest()!=EXPECTED:raise ValueError('JVM mismatch')
            v=NetworkView(p,Path('out/angles-29736/pack'),source)
            ch=0x757df3880;tr=(p.u32(ch+132) or 0)<<3
            if v.name(ch)!='1708297932' or v.name(tr)!='983983182' or v.ref(tr,'while')!=ch:raise ValueError('Transport root changed')
            router=next(obj for obj,f in v.refs(ch) if v.name(obj)=='682784997');sender=next(obj for obj,f in v.refs(router) if v.name(obj)=='1016241614')
            scratch=v.ref(v.ref(sender,'goto'),'abstract');plain=v.ref(scratch,'byte');cipher=v.ref(scratch,'transient')
            udp=v.ref(sender,'interface');unsafe=v.ref(udp,'unsafe');queue=v.ref(unsafe,'outboundBuffer')
            if v.name(udp)!='io/netty/channel/socket/nio/NioDatagramChannel' or v.ref(queue,'channel')!=udp:raise ValueError('UDP owner mismatch')
            codec=next(obj for obj,f in v.refs(router) if v.name(obj)=='1730693795')
            prefix=p.u32(codec+v.field(codec,'throw')['offset'])
            if prefix!=16:raise ValueError('Prefix changed')
            expected={'io/netty/channel/DefaultAddressedEnvelope':{'message':16},'io/netty/buffer/PooledUnsafeDirectByteBuf':{'memoryAddress':80},'io/netty/channel/ChannelOutboundBuffer$Entry':{'msg':60,'next':52},'io/netty/channel/ChannelOutboundBuffer':{'flushedEntry':56,'unflushedEntry':44,'channel':60}}
            for name,fields in expected.items():
                for field,offset in fields.items():
                    offsets={f['offset'] for k in v.lineage(v.names[name]) for f in v.schema[k].values() if f['name']==field}
                    if offsets!={offset}:raise ValueError('Layout mismatch: '+name+'.'+field)
            values=[ch,tr,scratch,plain,cipher,udp,unsafe,queue]+[v.names[n] for n in ('io/netty/buffer/PooledUnsafeHeapByteBuf','io/netty/buffer/PooledUnsafeDirectByteBuf','io/netty/channel/ChannelOutboundBuffer$Entry','io/netty/channel/socket/DatagramPacket')]
            config=a.out/'config.txt';config.write_text(f"{source['pid']} {a.seconds}\n"+' '.join(f'{x:x}' for x in values))
            (a.out/'bindings.json').write_text(json.dumps(dict(pid=source['pid'],values=[hex(x) for x in values],prefix_length=prefix),indent=2))
            exe=Path('native/active_buffer_scan/build/Release/cipher_udp_scan.exe').resolve();child=subprocess.Popen([str(exe),str(config.resolve()),str(a.out.resolve())],creationflags=subprocess.CREATE_NO_WINDOW)
            started=time.perf_counter()
            while child.poll() is None:
                if time.perf_counter()-started>a.seconds+5:raise TimeoutError('Sampler timeout')
                if (p.u32(ch+132) or 0)<<3!=tr or v.ref(sender,'interface')!=udp:raise ValueError('Root changed')
                time.sleep(.1)
            if child.returncode:raise ValueError(f'Native exit {child.returncode}')
            status='completed'
    except Exception:error=traceback.format_exc()
    finally:
        (a.out/'stop.request').touch()
        if child and child.poll() is None:
            try:child.wait(timeout=3)
            except subprocess.TimeoutExpired:child.terminate();child.wait(timeout=3)
        (a.out/'controller-result.json').write_text(json.dumps(dict(status=status,error=error),indent=2))
if __name__=='__main__':main()
