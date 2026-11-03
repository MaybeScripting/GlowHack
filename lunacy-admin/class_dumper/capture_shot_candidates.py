"""Bounded read-only sampling of typed client-shot data candidates."""
import argparse
import hashlib
import json
import math
import struct
import time
from pathlib import Path
import calibrate
from layout import Layout
from procmem import ProcMem
from local_weapon_binding import LocalWeaponBinding
from resolved_weapon_fields import EXPECTED
from weapon_controls import ControlReader
from shot_geometry import endpoint_ray


def read_candidate(memory,address,klass,vector_type,offsets):
    size=max(12,*(offset+4 for offset in offsets))
    raw=memory.read(address,size)
    if not raw or struct.unpack_from('<I',raw,8)[0]<<3!=klass:return None
    vectors=[];references=[]
    for offset in offsets:
        obj=struct.unpack_from('<I',raw,offset)[0]<<3
        vector=memory.read(obj,40)
        if not vector or struct.unpack_from('<I',vector,8)[0]<<3!=vector_type:return None
        values=struct.unpack_from('<3d',vector,16)
        if not all(math.isfinite(x) and abs(x)<1e9 for x in values):return None
        vectors.append(values);references.append((obj,vector))
    if memory.read(address,size)!=raw or any(memory.read(obj,40)!=before for obj,before in references):return None
    result=dict(address=hex(address),vectors_by_field=vectors)
    if len(vectors)==2:
        try:result['endpoint_interpretation']=endpoint_ray(*vectors)
        except ValueError:result['endpoint_interpretation']=None
    return result


def main():
    ap=argparse.ArgumentParser()
    for arg in ('pack','layout','fields','out'):ap.add_argument('--'+arg,type=Path,required=True)
    ap.add_argument('--pid',type=int,required=True);ap.add_argument('--seconds',type=int,default=15)
    a=ap.parse_args()
    if a.out.exists() or not 1<=a.seconds<=90:raise SystemExit('Invalid output or duration')
    report=json.loads((a.pack/'report.json').read_text());fields=json.loads(a.fields.read_text());layout=Layout.load(a.layout)
    if any(v!=a.pid for v in (report['pid'],fields['pid'],layout.pid)):raise SystemExit('Stale process evidence')
    rows=[json.loads(x) for x in (a.pack/'records.jsonl').open()];classes={x['name']:int(x['klass'],16) for x in rows if x['kind']=='constant_pool'}
    klass,vector_type=classes['1666489336'],classes['626570613']
    offsets=sorted({f['offset'] for f in fields['fields'] if int(f['holder'],16)==klass and f['descriptor']=='L626570613;'})
    if len(offsets)!=2:raise SystemExit('Two vector fields not resolved')
    scans=[];controls=[]
    with ProcMem(a.pid) as p:
        base,_,module=calibrate.jvm_module(p)
        with open(module,'rb') as f:digest=hashlib.file_digest(f,'sha256').hexdigest()
        if base!=layout.jvm_base or digest!=EXPECTED or digest!=report['jvm_sha256'] or digest!=fields['jvm_sha256']:raise SystemExit('Unsupported JVM')
        binding=LocalWeaponBinding(p,rows,fields['fields']);buttons=ControlReader(a.pid)
        needle=struct.pack('<I',klass>>3);started=time.perf_counter();deadline=started+a.seconds;old=None
        def record_controls():
            nonlocal old
            value=buttons.read()
            if value!=old:controls.append(dict(seconds=time.perf_counter()-started,**value));old=value
        try:
            while time.perf_counter()<deadline:
                begin=time.perf_counter();found=[];complete=True
                try:player=hex(binding.player())
                except ValueError:player=None
                for base,size,_,kind in p.regions(layout.heap_lo,layout.heap_hi):
                    if kind!=0x20000 or not layout.heap_lo<=base<layout.heap_hi:continue
                    size=min(size,layout.heap_hi-base)
                    for off in range(0,size,4*1024*1024):
                        record_controls()
                        if time.perf_counter()>=deadline:complete=False;break
                        raw=p.read_partial(base+off,min(4*1024*1024+3,size-off));pos=raw.find(needle)
                        while pos>=0:
                            obj=base+off+pos-8
                            if obj%8==0:
                                value=read_candidate(p,obj,klass,vector_type,offsets)
                                if value:found.append(value)
                            if len(found)>=1000:complete=False;break
                            pos=raw.find(needle,pos+1)
                        if not complete:break
                    if not complete:break
                scans.append(dict(start=begin-started,end=time.perf_counter()-started,player=player,complete=complete,candidates=found))
                print('scan',len(scans),'candidates',len(found),flush=True)
        finally:
            a.out.write_text(json.dumps(dict(pid=a.pid,field_offsets=offsets,scans=scans,controls=controls,
                limits='Candidates may be unreachable heap remnants. Slow scan can miss short-lived objects. Vector order unproven; endpoint_interpretation is a hypothesis, not confirmed shot direction.'),indent=2))


if __name__=='__main__':main()
