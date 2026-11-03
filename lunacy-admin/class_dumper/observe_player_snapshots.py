"""Read-only heap candidates for player pose/input snapshots."""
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
from resolved_weapon_fields import EXPECTED
from local_weapon_binding import LocalWeaponBinding
from weapon_controls import ControlReader


def read_snapshot(p,obj,types,offsets,byte_vtable):
    raw=p.read(obj,48)
    if not raw or struct.unpack_from('<I',raw,8)[0]<<3!=types['packet']:return None
    def ref(name):return struct.unpack_from('<I',raw,offsets[name])[0]<<3
    pair,vector,controls,payload=ref('pair'),ref('vector'),ref('controls'),ref('payload')
    a=p.read(pair,20);v=p.read(vector,40);c=p.read(controls,24)
    for data,kind in [(a,'pair'),(v,'vector'),(c,'controls')]:
        if not data or struct.unpack_from('<I',data,8)[0]<<3!=types[kind]:return None
    angles=struct.unpack_from('<2f',a,12);position=struct.unpack_from('<3d',v,16)
    if not all(math.isfinite(x) for x in angles+position):return None
    payload_hex=None
    if payload:
        header=p.read(payload,16)
        if not header:return None
        typ=struct.unpack_from('<I',header,8)[0]<<3;size=struct.unpack_from('<i',header,12)[0]
        if p.u64(typ)!=byte_vtable or not 0<=size<=4096:return None
        body=p.read(payload+16,size) if size else b''
        if body is None:return None
        payload_hex=body.hex()
    if p.read(obj,48)!=raw or p.read(pair,20)!=a or p.read(vector,40)!=v or p.read(controls,24)!=c:return None
    return dict(address=hex(obj),pair=list(angles),vector_by_offset=list(position),
                integers={key:struct.unpack_from('<i',raw,off)[0] for key,off in offsets['integers'].items()},
                control_bits={name:bool(c[off]&1) for name,off in offsets['bits'].items()},payload_hex=payload_hex)


def main():
    ap=argparse.ArgumentParser()
    for name in ('pack','layout','fields','out'):ap.add_argument('--'+name,type=Path,required=True)
    ap.add_argument('--pid',type=int,required=True);ap.add_argument('--seconds',type=int,default=90)
    a=ap.parse_args()
    if a.out.exists() or not 1<=a.seconds<=120:raise SystemExit('Invalid output/duration')
    report=json.loads((a.pack/'report.json').read_text());evidence=json.loads(a.fields.read_text());layout=Layout.load(a.layout)
    if any(x!=a.pid for x in (report['pid'],evidence['pid'],layout.pid)):raise SystemExit('Stale PID')
    rows=[json.loads(x) for x in (a.pack/'records.jsonl').open()]
    names={r['name']:int(r['klass'],16) for r in rows if r['kind']=='constant_pool'};fields=evidence['fields']
    def offset(owner,name,desc):
        values={f['offset'] for f in fields if int(f['holder'],16)==names[owner] and f['name']==name and f['descriptor']==desc}
        if len(values)!=1:raise ValueError('Unresolved field '+owner+'.'+name)
        return values.pop()
    offsets=dict(pair=offset('1707285443','return','L798776781;'),vector=offset('1707285443','default','L626570613;'),
                 controls=offset('1707285443','void','L424909742;'),payload=offset('1707285443','else','[B'))
    offsets['bits']={f['name']:f['offset'] for f in fields if int(f['holder'],16)==names['424909742'] and f['descriptor']=='Z'}
    offsets['integers']={f['name']:f['offset'] for f in fields if int(f['holder'],16)==names['1707285443'] and f['descriptor']=='I'}
    types={key:names[name] for key,name in dict(packet='1707285443',pair='798776781',vector='626570613',controls='424909742').items()}
    scans=[]
    with ProcMem(a.pid) as p:
        base,_,module=calibrate.jvm_module(p)
        with open(module,'rb') as f:digest=hashlib.file_digest(f,'sha256').hexdigest()
        if base!=layout.jvm_base or digest!=EXPECTED or digest!=report['jvm_sha256'] or digest!=evidence['jvm_sha256']:raise SystemExit('Unsupported JVM')
        binding=LocalWeaponBinding(p,rows,fields);buttons=ControlReader(a.pid);needle=struct.pack('<I',types['packet']>>3)
        started=time.perf_counter();deadline=started+a.seconds
        try:
            while time.perf_counter()<deadline:
                began=time.perf_counter();candidates=[];truncated=False
                try:player=hex(binding.player())
                except ValueError:player=None
                before=buttons.read()
                for b,size,_,kind in p.regions(layout.heap_lo,layout.heap_hi):
                    if kind!=0x20000 or not layout.heap_lo<=b<layout.heap_hi:continue
                    size=min(size,layout.heap_hi-b)
                    for off in range(0,size,4*1024*1024):
                        if time.perf_counter()>=deadline:break
                        raw=p.read_partial(b+off,min(4*1024*1024+3,size-off));pos=raw.find(needle)
                        while pos>=0:
                            obj=b+off+pos-8
                            if obj%8==0:
                                value=read_snapshot(p,obj,types,offsets,base+0x3607f70)
                                if value:candidates.append(value)
                            if len(candidates)>=2000:truncated=True;break
                            pos=raw.find(needle,pos+1)
                        if truncated:break
                    if truncated:break
                scans.append(dict(start=began-started,end=time.perf_counter()-started,player=player,
                                  buttons_before=before,buttons_after=buttons.read(),truncated=truncated,candidates=candidates))
                print('scan',len(scans),'candidates',len(candidates),flush=True)
        finally:
            a.out.write_text(json.dumps(dict(pid=a.pid,jvm_sha256=digest,offsets=offsets,scans=scans,
                limits='Readable heap candidates may be dead/unreachable objects. Each scan is an interval, not an atomic frame. Capture does not prove packet transmission or shot trajectory.'),indent=2))


if __name__=='__main__':main()
