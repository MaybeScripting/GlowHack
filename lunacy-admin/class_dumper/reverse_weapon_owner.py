"""Read-only reverse reference search with resolved-field validation."""
import argparse
import collections
import hashlib
import json
import struct
from pathlib import Path
import calibrate
from layout import Layout
from procmem import ProcMem
from recover_live_strings import scan
from resolved_weapon_fields import EXPECTED


def instance_parents(memory, reference, child, schema, hierarchy, sizes):
    """Reject interior words unless a resolved reference field covers the slot."""
    found=[]
    for offset in sorted(schema):
        owner=reference-offset
        if owner<=0 or owner%8:continue
        k=(memory.u32(owner+8) or 0)<<3
        if offset+4>sizes.get(k,0):continue
        for declared in hierarchy.get(k,()):
            for field in schema[offset].get(declared,()):
                if (memory.u32(owner+offset) or 0)<<3!=child:continue
                found.append(dict(owner=hex(owner),owner_type=hex(k),target=hex(child),
                                  offset=offset,name=field['name'],descriptor=field['descriptor'],kind='resolved_field'))
    return found


def main():
    ap=argparse.ArgumentParser()
    for key in ('pack','layout','fields','out'):ap.add_argument('--'+key,type=Path,required=True)
    ap.add_argument('--pid',type=int,required=True)
    ap.add_argument('--target',type=lambda x:int(x,0),required=True)
    ap.add_argument('--expected-class',required=True)
    ap.add_argument('--depth',type=int,default=3)
    ap.add_argument('--field-only',action='store_true')
    a=ap.parse_args()
    if not 1<=a.depth<=8:raise SystemExit('depth must be 1..8')
    if a.out.exists():raise SystemExit('Output exists')
    report=json.loads((a.pack/'report.json').read_text());evidence=json.loads(a.fields.read_text());layout=Layout.load(a.layout)
    if any(x!=a.pid for x in (report['pid'],evidence['pid'],layout.pid)):raise SystemExit('Stale PID')
    classes={int(x['klass'],16):x['name'] for x in map(json.loads,(a.pack/'records.jsonl').open()) if x['kind']=='constant_pool'}
    schema=collections.defaultdict(lambda:collections.defaultdict(list))
    for field in evidence['fields']:
        if field['descriptor'].startswith(('L','[')):
            schema[field['offset']][int(field['holder'],16)].append(field)
    with ProcMem(a.pid) as p:
        base,_,module=calibrate.jvm_module(p)
        with open(module,'rb') as f:digest=hashlib.file_digest(f,'sha256').hexdigest()
        if base!=layout.jvm_base or digest!=EXPECTED or digest!=report['jvm_sha256'] or digest!=evidence['jvm_sha256']:raise SystemExit('Unsupported JVM')
        def typ(obj):return (p.u32(obj+8) or 0)<<3
        if classes.get(typ(a.target))!=a.expected_class:raise SystemExit('Target moved or wrong class')
        hierarchy={};sizes={k:p.i32(k+8) or 0 for k in classes}
        for k in classes:
            lineage=[];t=k
            while t in classes and t not in lineage:
                lineage.append(t);t=p.u64(t+192)
            hierarchy[k]=lineage
        frontier=[a.target];seen=set(frontier);links=[];rounds=[];array_limit=2048
        for depth in range(a.depth):
            regions=[(b,min(s,layout.heap_hi-b)) for b,s,_,t in p.regions(layout.heap_lo,layout.heap_hi) if t==0x20000 and layout.heap_lo<=b<layout.heap_hi]
            if not frontier:break
            hits=scan(p,regions,[struct.pack('<I',x>>3) for x in frontier])
            next_nodes=set();before=len(links)
            for needle,refs in hits.items():
                child=struct.unpack('<I',needle)[0]<<3
                for address in refs:
                    if address%4:continue
                    candidates=instance_parents(p,address,child,schema,hierarchy,sizes)
                    # Array candidates are bounded and checked against the reference's position.
                    for offset in range(16,16+(0 if a.field_only else array_limit)*4,4):
                        owner=address-offset
                        if owner%8 or owner<layout.heap_lo:continue
                        k=typ(owner)
                        if not layout.class_space_lo<=k<layout.class_space_hi or p.u64(k)!=base+0x3521450:continue
                        length=p.i32(owner+12)
                        if length is not None and 0<length<=1_000_000 and offset<16+length*4:
                            candidates.append(dict(owner=hex(owner),owner_type=hex(k),target=hex(child),offset=offset,kind='array_element'))
                    for edge in candidates:
                        owner=int(edge['owner'],16)
                        edge.update(depth=depth+1,target_type=hex(typ(child)),owner_class=classes.get(int(edge['owner_type'],16),'<object-array>'))
                        if edge not in links:links.append(edge)
                        if owner not in seen:next_nodes.add(owner)
            frontier=sorted(next_nodes)[:32];seen.update(frontier)
            rounds.append(dict(depth=depth+1,new_links=len(links)-before,next_candidates=len(next_nodes),truncated=len(next_nodes)>32))
            print(json.dumps(rounds[-1]),flush=True)
        stable=[e for e in links if typ(int(e['owner'],16))==int(e['owner_type'],16)
                and typ(int(e['target'],16))==int(e['target_type'],16)
                and (p.u32(int(e['owner'],16)+e['offset']) or 0)<<3==int(e['target'],16)]
    a.out.write_text(json.dumps(dict(pid=a.pid,target=hex(a.target),links=stable,rounds=rounds,rejected_links=len(links)-len(stable),
        max_depth=a.depth,field_only=a.field_only,limits='32 frontier objects/level; optional array header search first 2048 positions. Candidates do not prove active ownership.'),indent=2))
    print('stable_links',len(stable))


if __name__=='__main__':main()
