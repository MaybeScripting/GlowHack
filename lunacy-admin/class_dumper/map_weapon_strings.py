"""Map current weapon string reads to methods and verify their String[] source."""
import argparse
import collections
import json
import re
import struct
from pathlib import Path
from procmem import ProcMem


def literal_at(code, position, integers):
    op=code[position]
    def array_after(end):
        if end<len(code) and code[end]==0x44:end+=1
        return end<len(code) and code[end]==0xc3
    if op==0x28 and position+2<len(code) and array_after(position+2):
        return integers.get(code[position+1])
    if op in (0xbe,0x9c) and position+3<len(code) and array_after(position+3):
        operand=int.from_bytes(code[position+1:position+3],'big')
        return operand if op==0xbe else integers.get(operand)
    return None

def main():
    ap=argparse.ArgumentParser();ap.add_argument('--pid',type=int,required=True);ap.add_argument('--pack',type=Path,required=True);ap.add_argument('--strings',type=Path,required=True);ap.add_argument('--out',type=Path,required=True)
    ap.add_argument('--class-name',action='append');ap.add_argument('--pattern',default=r'(?i)(shoot|shot|bullet|projectile|muzzle|recoil|spread|aim|ray.?trace|direction|trajectory)');a=ap.parse_args()
    source=json.loads((a.pack/'report.json').read_text())
    if source['pid']!=a.pid:raise SystemExit('Process mismatch')
    rows=[json.loads(x) for x in (a.pack/'records.jsonl').open(encoding='utf-8')]
    pools={r['klass']:r for r in rows if r['kind']=='constant_pool'}
    pattern=re.compile(a.pattern)
    wanted={r['index']:r['value'] for r in (json.loads(x) for x in a.strings.open(encoding='utf-8')) if pattern.search(r['value'])}
    hit=[];caches={};data={}
    with ProcMem(a.pid) as p,(a.pack/'runtime.pack').open('rb') as pack:
        def table_cache(cp):
            if cp in caches:return caches[cp]
            c=p.u64(cp+64);n=p.u32(c) if c else 0
            out={}
            if n and n<=65536:
                raw=p.read(c+16,n*32)
                if raw:
                    for i in range(n):
                        owner,indices,offset=struct.unpack_from('<QQQ',raw,i*32+8)
                        ci=indices&65535;v=p.u64(cp+80+ci*8) if ci else 0
                        nt=(v or 0)>>16;tag=p.u8((p.u64(cp+16) or 0)+4+nt) if nt else None
                        if tag!=7:continue
                        nat=p.u64(cp+80+nt*8);di=(nat or 0)>>16;s=p.u64(cp+80+di*8) if di else 0
                        length=p.u16(s) if s else 0
                        desc=p.read(s+6,length) if length and length<512 else None
                        if desc==b'[Ljava/lang/String;':out[i]=dict(owner=hex(owner),offset=offset,cp_index=ci)
            caches[cp]=out;return out
        for r in rows:
            if r['kind']!='const_method':continue
            if a.class_name and r['name'] not in a.class_name:continue
            pool=pools[r['klass']];cp=int(pool['cp'],16)
            if cp not in data:
                pack.seek(pool['offset']);raw=pack.read(pool['length']);n=pool['entries'];tags=raw[:n];slots=raw[n:]
                data[cp]={i:struct.unpack_from('<Q',slots,i*8)[0] for i,t in enumerate(tags) if t==11}
            pack.seek(r['offset']+72);code=pack.read(r['length']-72)
            for q in range(len(code)-2):
                index=literal_at(code,q,data[cp])
                if index not in wanted:continue
                table=None
                for previous in range(max(0,q-20),q-2):
                    if code[previous]!=0xae:continue
                    operand=code[previous+1:previous+3]
                    ci=int.from_bytes(operand,'little');cp_index=int.from_bytes(operand,'big')
                    cache_entries=table_cache(cp);options=[]
                    if ci in cache_entries:options.append(dict(cache_index=ci,mode='rewritten_cache',**cache_entries[ci]))
                    options.extend(dict(cache_index=i,mode='original_cp',**entry) for i,entry in cache_entries.items() if entry['cp_index']==cp_index)
                    identities={(entry['owner'],entry['offset'],entry['cp_index']) for entry in options}
                    if len(identities)==1:table=options[0]
                if table:
                    hit.append(dict(index=index,text=wanted[index],class_name=r['name'],method=r['method'],bytecode_offset=q,table=table))
    result=dict(pid=a.pid,jvm_sha256=source['jvm_sha256'],matched_reads=len(hit),matched_strings=len({h['index'] for h in hit}),
                target_strings=len(wanted),evidence='byte pattern plus resolved String[] table reference; not full control-flow reconstruction',reads=hit)
    a.out.write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8')
    print('reads=',len(hit),'strings=',result['matched_strings'],'classes=',len({h['class_name'] for h in hit}))
    for h in hit:
        if h['text'] in ('is_shoot','shotTimeSec','shootCooldown','aimPosX','aimPosY','aimPosZ','aimRotX','aimRotY','direction','ShootMachine','Shot report (','Shot rejected (','Shot processed correctly','Error while trying to read shot client hit data: could not found any trace mesh builder suitable for ID: '):
            print(h['class_name'],h['method'],ascii(h['text']))

if __name__=='__main__':main()
