"""Observe magazine/state candidates with periodic component rediscovery."""
import argparse
import collections
from concurrent.futures import ThreadPoolExecutor
import hashlib
import json
import struct
import threading
import time
from pathlib import Path
import calibrate
from layout import Layout
from procmem import ProcMem
from resolved_weapon_fields import EXPECTED
from ammo_reader import AmmoReader
from weapon_observer_core import read_binding
from weapon_controls import ControlReader


def discover(memory,layout,klass,stop):
    needle=struct.pack('<I',klass>>3);found=set()
    for base,size,_,kind in memory.regions(layout.heap_lo,layout.heap_hi):
        if kind!=0x20000 or not layout.heap_lo<=base<layout.heap_hi:continue
        size=min(size,layout.heap_hi-base)
        for off in range(0,size,4*1024*1024):
            if stop.is_set():return found
            raw=memory.read_partial(base+off,min(4*1024*1024+3,size-off));pos=raw.find(needle)
            while pos>=0:
                obj=base+off+pos-8
                if obj%8==0 and (memory.u32(obj+8) or 0)<<3==klass:found.add(obj)
                pos=raw.find(needle,pos+1)
    return found


def main():
    ap=argparse.ArgumentParser()
    for key in ('pack','layout','seeds','out'):ap.add_argument('--'+key,type=Path,required=True)
    ap.add_argument('--pid',type=int,required=True);ap.add_argument('--getter',type=lambda s:int(s,0),required=True)
    ap.add_argument('--seconds',type=int,default=90);a=ap.parse_args()
    if a.out.exists() or not 1<=a.seconds<=120:raise SystemExit('Invalid output/duration')
    report=json.loads((a.pack/'report.json').read_text());fields=json.loads((a.pack/'resolved-weapon-fields.json').read_text())
    seeds=json.loads(a.seeds.read_text());layout=Layout.load(a.layout)
    if any(x!=a.pid for x in (report['pid'],fields['pid'],seeds['pid'],layout.pid)):raise SystemExit('Stale PID')
    rows=[json.loads(x) for x in (a.pack/'records.jsonl').open()]
    classes={int(x['klass'],16):x['name'] for x in rows if x['kind']=='constant_pool'}
    methods={int(x['method'],16):x['name'] for x in rows if x['kind']=='const_method'}
    names={v:k for k,v in classes.items()}
    with ProcMem(a.pid) as p:
        base,_,module=calibrate.jvm_module(p)
        with open(module,'rb') as f:digest=hashlib.file_digest(f,'sha256').hexdigest()
        if base!=layout.jvm_base or digest!=EXPECTED or digest!=report['jvm_sha256'] or digest!=fields['jvm_sha256']:raise SystemExit('Unsupported JVM')
        if methods.get(a.getter)!='316346545':raise SystemExit('Wrong getter owner')
        reader=AmmoReader(p,classes,methods,fields['fields'],a.getter);controls=ControlReader(a.pid)
        offsets={key:reader.offset(owner,name,desc) for key,owner,name,desc in [
            ('source_state','1374208864','package','L407346765;'),('source_shoot','1374208864','else','Z'),
            ('is_shoot','407346765','i','Z'),('is_aiming','407346765','goto','Z'),('is_charging_shot','407346765','throws','Z')]}
        component_offset=reader.offset('406979611','default','L1715837058;')
        source_offset=reader.offset('64015149','finally','L1374208864;')
        known={int(x,16) for x in seeds['objects']};previous={};retry={};events=[];errors=collections.Counter()
        started=time.perf_counter();end=started+a.seconds;last_scan=float('-inf');future=None;stop=threading.Event()
        samples=0;old_controls=None
        def emit(kind,**values):events.append(dict(seconds=round(time.perf_counter()-started,9),type=kind,**values))
        try:
            with ThreadPoolExecutor(max_workers=1) as pool:
                try:
                    while time.perf_counter()<end:
                        now=time.perf_counter();current=controls.read()
                        if current!=old_controls:emit('controls',**current);old_controls=current
                        if future is not None and future.done():
                            found=future.result();known.update(found);future=None
                            emit('discovered',count=len(found),known=len(known))
                        if future is None and now-last_scan>=10:
                            last_scan=now;future=pool.submit(discover,p,layout,names['406979611'],stop)
                        for component in sorted(known):
                            if now<retry.get(component,0):continue
                            magazines={}
                            for slot in ('do','private'):
                                try:magazines[slot]=reader.read(component,slot)
                                except ValueError as e:magazines[slot]=dict(unknown=str(e));errors[str(e)]+=1
                            controller=(p.u32(component+component_offset) or 0)<<3
                            flags=None
                            if classes.get(reader.typ(component))=='406979611' and classes.get(reader.typ(controller))=='64015149':
                                source=(p.u32(controller+source_offset) or 0)<<3
                                value,reason=read_binding(p,source,names['1374208864'],names['407346765'],offsets)
                                if value:flags=dict(source=hex(source),state=hex(value[0]),**value[1])
                            state=dict(magazines=magazines,flags=flags)
                            if state!=previous.get(component):emit('candidate',component=hex(component),**state);previous[component]=state
                            if all('unknown' in x for x in magazines.values()) and flags is None:retry[component]=now+.25
                            else:retry.pop(component,None)
                            samples+=1
                        time.sleep(.001)
                finally:
                    stop.set()
                    if future is not None:future.result()
        finally:
            result=dict(pid=a.pid,jvm_sha256=digest,elapsed_seconds=time.perf_counter()-started,samples=samples,
                        errors=dict(errors),profile=reader.profile,events=events,
                        limits='Candidate components; non-atomic read-only observations. Inventory changes do not prove accepted projectile or trajectory.')
            a.out.write_text(json.dumps(result,indent=2))
        print(json.dumps(dict(samples=samples,events=len(events),errors=dict(errors))))


if __name__=='__main__':main()
