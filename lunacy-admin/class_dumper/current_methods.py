"""Inspect current Method/ConstMethod records using verified CP ownership."""
import argparse
import collections
import json
import struct
from pathlib import Path
import hotspot
import calibrate
from layout import Layout
from procmem import ProcMem

def main():
    ap=argparse.ArgumentParser();ap.add_argument('--pid',type=int,required=True);ap.add_argument('--out',type=Path,required=True);a=ap.parse_args()
    with ProcMem(a.pid) as p:
        base,size,path=calibrate.jvm_module(p)
        lay=Layout.load('layout.json')
        if lay.pid!=a.pid or lay.jvm_base!=base: raise SystemExit('Stale layout')
        lay.cp_holder,lay.cp_tags,lay.cp_cache,lay.cp_slots=0x28,0x10,0x40,0x50
        lay.vt_constant_pool=base+0x3380c50;lay.vt_method=base+0x34f7cc0
        t=hotspot.Target(p,lay);t.load_class_space();t.find_klasses()
        hits=t.scan_metaspace({'cp':lay.vt_constant_pool,'method':lay.vt_method});t.find_pools(hits['cp'])
        pools=set(t.pools); offsets=collections.Counter();examples=[]
        for m in hits['method'][:3]:
            raw=p.read(m,128)
            print('method_header',hex(m),raw.hex() if raw else None,flush=True)
        for m in hits['method'][:1000]:
            b=p.read(m,96)
            if not b:continue
            for mo in range(8,80,8):
                cm=struct.unpack_from('<Q',b,mo)[0]
                if not lay.meta_lo<=cm<lay.meta_hi:continue
                h=p.read(cm,128)
                if not h:continue
                for co in range(0,96,8):
                    cp=struct.unpack_from('<Q',h,co)[0]
                    if cp in pools:
                        offsets[(mo,co)]+=1
                        if len(examples)<10:examples.append({'method':hex(m),'method_offset':mo,'constant':hex(cm),'cp_offset':co,'header':h.hex()})
        print('methods=',len(hits['method']),'offsets=',offsets.most_common(8),flush=True)
        a.out.mkdir(parents=True,exist_ok=False)
        (a.out/'method-layout.json').write_text(json.dumps({'methods':len(hits['method']),'offsets':[(list(k),v) for k,v in offsets.most_common()],'examples':examples},indent=2),encoding='utf-8')

if __name__=='__main__':main()
