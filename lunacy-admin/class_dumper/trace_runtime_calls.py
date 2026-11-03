"""Bounded resolved-method cache graph, without claiming complete bytecode decoding."""
import argparse
import collections
import hashlib
import json
import struct
from pathlib import Path
import calibrate
from procmem import ProcMem
from resolved_weapon_fields import EXPECTED


def call_patterns(code, index, opcodes):
    hits=[]
    for op in set(opcodes)-{0}:
        needle=bytes([op])+struct.pack('<H',index)
        start=0
        while True:
            pos=code.find(needle,start)
            if pos<0:break
            hits.append(dict(offset=pos,opcode=op));start=pos+1
    return hits


def main():
    ap=argparse.ArgumentParser();ap.add_argument('--pid',type=int,required=True)
    ap.add_argument('--pack',type=Path,required=True);ap.add_argument('--out',type=Path,required=True)
    ap.add_argument('--method',type=lambda s:int(s,0),action='append',required=True)
    ap.add_argument('--depth',type=int,default=3);a=ap.parse_args()
    if a.out.exists() or not 0<=a.depth<=5:raise SystemExit('Output exists or invalid depth')
    report=json.loads((a.pack/'report.json').read_text())
    if report['pid']!=a.pid:raise SystemExit('Stale PID')
    rows=[json.loads(x) for x in (a.pack/'records.jsonl').open()]
    methods={int(r['method'],16):r for r in rows if r['kind']=='const_method'}
    classes={r['klass']:r for r in rows if r['kind']=='constant_pool'}
    classes_by_name={r['name']:r for r in classes.values()}
    if any(m not in methods for m in a.method):raise SystemExit('Seed not in pack')
    symbols={};pools={};caches={};nodes=[];signatures={};skipped=set()
    with (a.pack/'runtime.pack').open('rb') as pack,ProcMem(a.pid) as p:
        _,_,module=calibrate.jvm_module(p)
        with open(module,'rb') as f:digest=hashlib.file_digest(f,'sha256').hexdigest()
        if digest!=EXPECTED or digest!=report['jvm_sha256']:raise SystemExit('Unsupported JVM')
        for row in rows:
            if row['kind']!='symbol':continue
            pack.seek(row['offset']);symbols[int(row['address'],16)]=pack.read(row['length']).decode('utf8','replace')
        def cache(klass):
            if klass in caches:return caches[klass]
            r=classes[klass];cp=int(r['cp'],16)
            if p.u64(cp+40)!=int(klass,16):
                skipped.add(klass);caches[klass]=[];return []
            pack.seek(r['offset']);raw=pack.read(r['length']);n=r['entries'];tags,slots=raw[:n],raw[n:]
            def slot(i):return struct.unpack_from('<Q',slots,i*8)[0]
            def utf(i):return symbols.get(slot(i)&~3) if 0<i<n and tags[i]==10 else None
            c=p.u64(cp+64);count=p.u32(c) if c else 0
            entries=[]
            data=p.read(c+16,count*32) if count and count<=65536 else None
            if data:
                for i in range(count):
                    _,f1,indices,f2=struct.unpack_from('<4Q',data,i*32);ci=indices&65535
                    if not 0<ci<n or tags[ci] not in (3,6):continue
                    nt=(slot(ci)>>16)&65535
                    if not 0<nt<n or tags[nt]!=7:continue
                    nat=slot(nt);name,desc=utf(nat&65535),utf((nat>>16)&65535)
                    if not name or not desc:continue
                    resolved=[x for x in (f1,f2) if x in methods]
                    owner_index=slot(ci)&65535
                    declared=classes.get(hex(slot(owner_index))) if 0<owner_index<n and tags[owner_index]==15 else None
                    if declared is None and 0<owner_index<n and tags[owner_index]==100:
                        declared=classes_by_name.get(symbols.get(slot(owner_index)&~3))
                    resolution='resolved_cache_pointer'
                    if not resolved and declared and tags[ci]==6 and ((indices>>24)&255)==0x86 and f1==0 and f2<8192:
                        owner=slot(owner_index);target=p.u64(owner+0x1d8+f2*8)
                        lineage=set();ancestor=owner
                        while hex(ancestor) in classes and ancestor not in lineage:
                            lineage.add(ancestor);ancestor=p.u64(ancestor+0xc0)
                        if target in methods and int(methods[target]['klass'],16) in lineage:
                            resolved=[target];resolution='declared_vtable_candidate'
                    entry=dict(index=i,cp_index=ci,reference_tag=tags[ci],name=name,descriptor=desc,declared_owner=declared['name'] if declared else None,resolution=resolution,opcodes=[(indices>>16)&255,(indices>>24)&255],targets=[hex(x) for x in resolved])
                    entries.append(entry)
                    for target in resolved:signatures[target]=dict(name=name,descriptor=desc,owner=methods[target]['name'])
            caches[klass]=entries
            return entries
        for klass in classes:cache(klass)
        catalog=collections.defaultdict(set)
        for method,sig in signatures.items():catalog[(sig['owner'],sig['name'],sig['descriptor'])].add(method)
        queue=collections.deque((m,0) for m in a.method);seen=set(a.method)
        while queue:
            method,depth=queue.popleft();row=methods[method]
            pack.seek(row['offset']+72);code=pack.read(row['length']-72)
            calls=[]
            for ref in cache(row['klass']):
                hits=call_patterns(code,ref['index'],ref['opcodes'])
                hits=[dict(**hit,operand_mode='rewritten_cache') for hit in hits]
                for opcode in ([0xce] if ref['reference_tag']==3 else [0x86,0x79,0x48]):
                    needle=bytes([opcode])+struct.pack('>H',ref['cp_index']);start=0
                    while True:
                        pos=code.find(needle,start)
                        if pos<0:break
                        hits.append(dict(offset=pos,opcode=opcode,operand_mode='original_cp'));start=pos+1
                if not hits:continue
                if not ref['targets'] and ref['declared_owner']:
                    targets=catalog.get((ref['declared_owner'],ref['name'],ref['descriptor']),set())
                    if len(targets)==1:ref=dict(ref,targets=[hex(next(iter(targets)))],resolution='symbolic_declared_candidate')
                call=dict(**ref,positions=hits);calls.append(call)
                for target in map(lambda x:int(x,16),ref['targets']):
                    if depth<a.depth and target not in seen and len(seen)<256 and methods[target]['name'].isdigit():
                        seen.add(target);queue.append((target,depth+1))
            nodes.append(dict(method=hex(method),owner=row['name'],depth=depth,
                              captured_body_bytes=len(code),
                              analysis_boundary='no_captured_java_body' if not code else None,
                              candidate_calls=calls))
    for node in nodes:node['signature']=signatures.get(int(node['method'],16))
    a.out.write_text(json.dumps(dict(pid=a.pid,jvm_sha256=digest,seeds=list(map(hex,a.method)),nodes=nodes,skipped_pools=sorted(skipped),
        limits='Resolved/symbolic Methodref and mixed original-CP/cache operand byte-pattern matches, not full control flow or runtime execution. Depth bounded, max256 methods, Java/library leaves excluded.'),indent=2))
    print('nodes',len(nodes),'calls',sum(len(x['candidate_calls']) for x in nodes))
    for node in nodes:
        if node['depth']==0:print(node['method'],node['owner'],node['signature'],len(node['candidate_calls']))


if __name__=='__main__':main()
