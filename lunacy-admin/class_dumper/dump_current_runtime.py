"""Capture verified current CP/ConstMethod records for offline reconstruction.

This pack preserves native records; it is not a standard Java class-file JAR.
"""
import argparse
import hashlib
import json
import struct
from pathlib import Path
import calibrate
import hotspot
from layout import Layout
from procmem import ProcMem

def main():
    ap=argparse.ArgumentParser();ap.add_argument('--pid',type=int,required=True);ap.add_argument('--out',type=Path,required=True)
    ap.add_argument('--layout',type=Path,default=Path('layout.json'));a=ap.parse_args()
    a.out.mkdir(parents=True,exist_ok=False)
    with ProcMem(a.pid) as p:
        base,size,path=calibrate.jvm_module(p)
        with open(path,'rb') as f: digest=hashlib.file_digest(f,'sha256').hexdigest()
        if digest!='39719e60586819b11dee9dc04ed64077da8f7d09ad1025a0b148d7b9f78a44cb':raise SystemExit('Unknown JVM hash')
        lay=Layout.load(a.layout)
        if lay.pid!=a.pid or lay.jvm_base!=base:raise SystemExit('Stale layout')
        lay.cp_holder,lay.cp_tags,lay.cp_cache,lay.cp_slots=0x28,0x10,0x40,0x50
        lay.vt_constant_pool=base+0x3380c50;lay.vt_method=base+0x34f7cc0
        t=hotspot.Target(p,lay);t.load_class_space();t.find_klasses()
        hits=t.scan_metaspace({'cp':lay.vt_constant_pool,'method':lay.vt_method});t.find_pools(hits['cp'])
        cp_to_class={cp:k for k,cp in t.holder_to_cp.items()}
        count=bad=0; candidates=[];symbols=set()
        with (a.out/'runtime.pack').open('wb') as pack,(a.out/'records.jsonl').open('w',encoding='utf-8') as records:
            def save(kind, raw, **meta):
                offset=pack.tell();pack.write(raw)
                records.write(json.dumps(dict(kind=kind,offset=offset,length=len(raw),**meta))+'\n')
            for k,cp in t.holder_to_cp.items():
                pool=t.read_pool(cp)
                if not pool:bad+=1;continue
                length,tags,slots=pool
                save('constant_pool',tags+slots,klass=hex(k),cp=hex(cp),entries=length,name=t.klass_name(k))
                for index,tag in enumerate(tags):
                    if tag not in (10,100):continue
                    address=struct.unpack_from('<Q',slots,index*8)[0]&~3
                    if address in symbols:continue
                    value=t.symbol_at(address)
                    if value is not None:
                        save('symbol',value,address=hex(address));symbols.add(address)
            for i,m in enumerate(hits['method']):
                cm=p.u64(m+40)
                if not cm:bad+=1;continue
                cp=p.u64(cm+64);words=p.u32(cm+12)
                if cp not in cp_to_class or not words or not 9<=words<=8192:bad+=1;continue
                raw=p.read(cm,words*8)
                if not raw or p.u64(m+40)!=cm or p.u64(cm+64)!=cp:bad+=1;continue
                k=cp_to_class[cp];name=t.klass_name(k)
                save('const_method',raw,klass=hex(k),name=name,method=hex(m),constant=hex(cm),code_offset=72)
                count+=1
                code=raw[72:]
                if b'\x45\x8f' in code or b'\x8f\x45' in code:
                    candidates.append(dict(name=name,klass=hex(k),method=hex(m),constant=hex(cm),code=code.hex()))
                if i%25000==0:print(f'methods={count} rejected={bad}',flush=True)
        summary=dict(pid=a.pid,jvm_sha256=digest,classes=len(t.klasses),attached_pools=len(cp_to_class),methods=count,rejected=bad,
                     format='native runtime records, not class files',anchor_candidates=candidates)
        (a.out/'report.json').write_text(json.dumps(summary,indent=2),encoding='utf-8')
        print(f'classes={len(t.klasses)} pools={len(cp_to_class)} methods={count} rejected={bad} anchor_candidates={len(candidates)}',flush=True)

if __name__=='__main__':main()
