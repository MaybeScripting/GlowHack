"""Recover resolved field-cache evidence and follow candidate instance links."""
import argparse
import collections
import hashlib
import json
import struct
from pathlib import Path
import calibrate
from procmem import ProcMem
from layout import Layout

EXPECTED = '39719e60586819b11dee9dc04ed64077da8f7d09ad1025a0b148d7b9f78a44cb'


def decode_fields(raw, pool, symbols, classes):
    n, tags, slots = pool
    def symbol(index):
        if not 0 < index < n or tags[index] != 10: return None
        return symbols.get(struct.unpack_from('<Q', slots, index * 8)[0] & ~3)
    out = []
    for pos in range(0, len(raw) - 31, 32):
        flags, holder, indices, offset = struct.unpack_from('<QQQQ', raw, pos)
        ci = indices & 65535
        ops = ((indices >> 16) & 255, (indices >> 24) & 255)
        if holder not in classes or not 0 < ci < n or tags[ci] != 4: continue
        # Profile-specific getfield/putfield pair; static and unresolved entries excluded.
        if ops[0] != 0x81 and ops[1] != 0x4c: continue
        ref = struct.unpack_from('<Q', slots, ci * 8)[0]
        ni = (ref >> 16) & 65535
        if not 0 < ni < n or tags[ni] != 7: continue
        nat = struct.unpack_from('<Q', slots, ni * 8)[0]
        name, desc = symbol(nat & 65535), symbol((nat >> 16) & 65535)
        if not name or not desc or not 12 <= offset < 65536: continue
        out.append(dict(holder=hex(holder), name=name, descriptor=desc,
                        offset=offset, cache_index=pos // 32, opcodes=ops))
    return out


def main():
    ap = argparse.ArgumentParser()
    for key in ('pack', 'layout', 'paths', 'out'): ap.add_argument('--'+key, type=Path, required=True)
    ap.add_argument('--pid', type=int, required=True)
    a = ap.parse_args()
    if a.out.exists(): raise SystemExit('Output exists')
    report = json.loads((a.pack/'report.json').read_text())
    seeds = json.loads(a.paths.read_text())
    layout = Layout.load(a.layout)
    if any(x != a.pid for x in (report['pid'], seeds['pid'], layout.pid)): raise SystemExit('Stale process data')
    rows = [json.loads(x) for x in (a.pack/'records.jsonl').open()]
    classes = {int(x['klass'],16): x for x in rows if x['kind']=='constant_pool'}
    symbols, pools = {}, {}
    with (a.pack/'runtime.pack').open('rb') as pack:
        for row in rows:
            if row['kind'] not in ('constant_pool','symbol'): continue
            pack.seek(row['offset']); raw=pack.read(row['length'])
            if row['kind']=='symbol': symbols[int(row['address'],16)]=raw.decode('utf8','replace')
            else:
                n=row['entries'];pools[int(row['klass'],16)]=(n,raw[:n],raw[n:])
    with ProcMem(a.pid) as p:
        base,_,module=calibrate.jvm_module(p)
        with open(module,'rb') as f: digest=hashlib.file_digest(f,'sha256').hexdigest()
        if base!=layout.jvm_base or digest!=EXPECTED or digest!=report['jvm_sha256']: raise SystemExit('Unsupported JVM')
        fields=[];skipped=0
        for k,row in classes.items():
            cp=int(row['cp'],16)
            if p.u64(cp+40)!=k: skipped+=1;continue
            cache=p.u64(cp+64);count=p.u32(cache) if cache else 0
            if not count or count>65536: continue
            raw=p.read(cache+16,count*32)
            if not raw: continue
            for field in decode_fields(raw,pools[k],symbols,classes):
                field['cache_owner']=row['name'];field['cache']=hex(cache)
                fields.append(field)
        schema=collections.defaultdict(dict)
        for field in fields:
            if field['descriptor'].startswith(('L','[')):
                schema[int(field['holder'],16)][(field['offset'],field['descriptor'])]=field
        def typ(obj): return (p.u32(obj+8) or 0)<<3
        def edges(obj,k):
            visited=set()
            while k in classes and k not in visited:
                visited.add(k)
                for field in schema[k].values():
                    offset=field['offset']
                    size=p.i32(typ(obj)+8)
                    if size and offset+4<=size:
                        child=(p.u32(obj+offset) or 0)<<3
                        if layout.heap_lo<=child<layout.heap_hi:
                            yield child,dict(owner=hex(obj),owner_type=hex(typ(obj)),target=hex(child),**field)
                k=p.u64(k+0xc0)
        paths=[];stats=[]
        for root in map(lambda x:int(x,16),seeds['objects']['398820191']):
            queue=collections.deque([(root,[])]);seen={root};arrays=0
            while queue:
                obj,path=queue.popleft();k=typ(obj)
                if k in classes and classes[k]['name'] in ('407346765','1374208864'):
                    paths.append(dict(root=hex(root),target=hex(obj),target_class=classes[k]['name'],path=path));continue
                if len(path)>=12: continue
                if p.u64(k)==base+0x3521450:
                    length=p.i32(obj+12)
                    if length is None or not 0<=length<=2048:continue
                    arrays+=1
                    children=[((p.u32(obj+16+i*4) or 0)<<3,dict(owner=hex(obj),owner_type=hex(k),offset=16+i*4,kind='array_element')) for i in range(length)]
                else: children=edges(obj,k)
                for child,edge in children:
                    if child in seen or not layout.heap_lo<=child<layout.heap_hi:continue
                    ck=typ(child)
                    if ck not in classes and p.u64(ck)!=base+0x3521450:continue
                    if len(seen)>=65536:continue
                    edge=dict(edge,target=hex(child),target_type=hex(ck))
                    seen.add(child);queue.append((child,path+[edge]))
            stats.append(dict(root=hex(root),visited=len(seen),arrays=arrays,node_limit_reached=len(seen)>=65536))
        stable=[]
        for item in paths:
            if all(typ(int(e['owner'],16))==int(e['owner_type'],16)
                   and (p.u32(int(e['owner'],16)+e['offset']) or 0)<<3==int(e['target'],16)
                   and typ(int(e['target'],16))==int(e['target_type'],16) for e in item['path']):stable.append(item)
    result=dict(pid=a.pid,jvm_sha256=digest,fields=fields,skipped_pools=skipped,
                candidate_paths=stable,traversals=stats,
                limits='Resolved cache fields only; profile opcodes 81/4c. Arrays <=2048, depth12, nodes65536. Links do not establish active local ownership.')
    a.out.write_text(json.dumps(result,indent=2))
    print(json.dumps(dict(fields=len(fields),paths=len(stable),traversals=stats,skipped_pools=skipped)))


if __name__=='__main__': main()
