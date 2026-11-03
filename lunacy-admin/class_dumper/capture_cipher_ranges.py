"""Resolve transport output callback and its rooted pre-cipher ByteBuf."""
import hashlib
import json
import struct
import traceback
from pathlib import Path
from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from network_queue_view import NetworkView
from procmem import ProcMem


def main():
    out=Path('out/cipher-ranges-29736');out.mkdir(exist_ok=True)
    result={}
    try:
        sources=json.loads(Path('out/angles-29736-camera/sources.json').read_text())
        with ProcMem(29736) as p:
            _,_,path=jvm_module(p)
            with open(path,'rb') as f:
                if hashlib.file_digest(f,'sha256').hexdigest()!=EXPECTED:raise ValueError('JVM mismatch')
            v=NetworkView(p,Path('out/angles-29736/pack'),sources)
            transport=0x757df3c70
            if v.name(transport)!='983983182':raise ValueError('Transport moved')
            receiver=v.ref(transport,'while');buffer=v.ref(transport,'goto')
            if receiver!=0x757df3880 or v.name(receiver)!='1708297932':raise ValueError('Callback receiver changed')
            klass=v.typ(receiver);cp=int(v.classes[v.typ(transport)]['cp'],16)
            if p.u64(cp+40)!=v.typ(transport):raise ValueError('Stale metadata')
            cache=p.u64(cp+64);words=struct.unpack('<4Q',p.read(cache+16+170*32,32))
            interface=v.names['1848788936'];slot=words[3]
            if words[1]!=interface or slot>32:raise ValueError('Unexpected interface cache')
            count=p.u32(klass+12)
            if count is None or count>4096:raise ValueError('Invalid vtable length')
            entry_offset=None
            for i in range(64):
                entry=klass+0x1d8+count*8+i*16;it=p.u64(entry)
                if not it:break
                if it==interface:entry_offset=p.u32(entry+8);break
            if not entry_offset or entry_offset>65536:raise ValueError('Interface not found')
            target=p.u64(klass+entry_offset+slot*8)
            result.update(transport=hex(transport),callback_field=dict(name='while',offset=v.field(transport,'while')['offset']),receiver=hex(receiver),receiver_class=v.name(receiver),interface='1848788936',cache_index=170,cache_words=[hex(x) for x in words],itable_offset=entry_offset,slot=slot,target_method=hex(target))
            raw=p.read(buffer,72)
            if not raw or v.name(buffer)!='io/netty/buffer/PooledUnsafeHeapByteBuf':raise ValueError('Unexpected pre-cipher buffer')
            result['pre_cipher_buffer']=dict(object=hex(buffer),owner_field='goto',field_offset=v.field(transport,'goto')['offset'],reader_index=struct.unpack_from('<i',raw,28)[0],writer_index=struct.unpack_from('<i',raw,12)[0],capacity=struct.unpack_from('<i',raw,52)[0],memory=hex(struct.unpack_from('<I',raw,64)[0]<<3),offset=struct.unpack_from('<i',raw,48)[0],raw_ref_count=struct.unpack_from('<I',raw,32)[0],limit='One current header snapshot, not a shot capture')
            if p.read(buffer,72)!=raw or v.ref(transport,'goto')!=buffer:raise ValueError('Header raced')
            router=next(obj for obj,f in v.refs(receiver) if v.name(obj)=='682784997')
            sender=next(obj for obj,f in v.refs(router) if v.name(obj)=='1016241614')
            owner=v.ref(sender,'goto');scratch=v.ref(owner,'abstract')
            if v.name(owner)!='1841142870' or v.name(scratch)!='736138559':raise ValueError('Scratch context mismatch')
            arrays=[]
            for field in ('transient','byte'):
                array=v.ref(scratch,field);header=p.read(array,16)
                if not header or struct.unpack_from('<I',header,8)[0]!=0xf8000105:raise ValueError('Expected scratch byte array')
                arrays.append(dict(field=field,offset=v.field(scratch,field)['offset'],object=hex(array),length=struct.unpack_from('<I',header,12)[0]))
            result['cipher_scratch']=dict(sender=hex(sender),owner=hex(owner),context=hex(scratch),arrays=arrays,limit='Buffer identities only; array contents and per-call used lengths not captured')
            codec=next(obj for obj,f in v.refs(router) if v.name(obj)=='1730693795')
            prefix_field=v.field(codec,'throw');prefix=p.u32(codec+prefix_field['offset'])
            if prefix is None or prefix>1500:raise ValueError('Unexpected prefix length')
            result['codec']=dict(object=hex(codec),prefix_field_offset=prefix_field['offset'],prefix_length=prefix)
            result['status']='completed'
    except Exception:
        result.update(status='failed',error=traceback.format_exc())
    (out/'dispatch.json').write_text(json.dumps(result,indent=2))


if __name__=='__main__':main()
