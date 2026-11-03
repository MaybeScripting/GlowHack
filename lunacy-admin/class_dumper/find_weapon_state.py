"""Locate live state objects and bounded instance-reference paths from players."""
import argparse,collections,json,struct,time,hashlib
from weapon_reference_graph import search
from pathlib import Path
import calibrate
from procmem import ProcMem
from layout import Layout
from recover_live_strings import scan

ap=argparse.ArgumentParser();ap.add_argument('--pid',type=int,required=True);ap.add_argument('--pack',type=Path,required=True);ap.add_argument('--out',type=Path,required=True);ap.add_argument('--layout',type=Path,default=Path('layout.json'));ap.add_argument('--max-nodes',type=int,default=16384);ap.add_argument('--max-depth',type=int,default=10);a=ap.parse_args()
if not 1<=a.max_nodes<=131072 or not 1<=a.max_depth<=16:raise SystemExit('Invalid traversal budget')
if a.out.exists():raise SystemExit('Output already exists')
report=json.loads((a.pack/'report.json').read_text())
if report['pid']!=a.pid:raise SystemExit('Process mismatch')
rows=[json.loads(x) for x in (a.pack/'records.jsonl').open(encoding='utf8')]
types={int(r['klass'],16):r['name'] for r in rows if r['kind']=='constant_pool'}
names={v:k for k,v in types.items()}
required=['398820191','407346765','1374208864']
if any(n not in names for n in required):raise SystemExit('Required class not loaded')
with ProcMem(a.pid) as p:
    layout=Layout.load(a.layout);base,_,module_path=calibrate.jvm_module(p)
    with open(module_path,'rb') as binary:digest=hashlib.file_digest(binary,'sha256').hexdigest()
    if digest!=report['jvm_sha256'] or digest!='39719e60586819b11dee9dc04ed64077da8f7d09ad1025a0b148d7b9f78a44cb':raise SystemExit('Unsupported JVM identity')
    if layout.pid!=a.pid or layout.jvm_base!=base:raise SystemExit('Stale layout')
    regions=[(b,min(s,layout.heap_hi-b)) for b,s,_,t in p.regions(layout.heap_lo,layout.heap_hi) if t==0x20000 and layout.heap_lo<=b<layout.heap_hi]
    def klass(obj):return (p.u32(obj+8) or 0)<<3
    needles={struct.pack('<I',names[n]>>3):n for n in required}
    found=scan(p,regions,list(needles));objects={n:[] for n in required}
    for needle,refs in found.items():
        for ref in refs:
            obj=ref-8
            if obj%8==0 and klass(obj)==names[needles[needle]]:objects[needles[needle]].append(obj)
    print('objects=',{n:len(v) for n,v in objects.items()},flush=True)
    sizes={k:p.i32(k+8) for k in types}
    paths=[];traversals=[]
    for root in objects['398820191'][:32]:
        candidates,stats=search(p,root,types,sizes,{names['407346765'],names['1374208864']},
                                (layout.heap_lo,layout.heap_hi),base+0x3521450,max_nodes=a.max_nodes,max_depth=a.max_depth)
        paths.extend(candidates);traversals.append(dict(root=hex(root),stats=stats))
        print('root=',hex(root),'paths=',len(candidates),'stats=',stats,flush=True)
    result=dict(pid=a.pid,objects={n:[hex(x) for x in v] for n,v in objects.items()},candidate_paths=paths,traversals=traversals,max_nodes=a.max_nodes,max_depth=a.max_depth,
        limits='Candidate word references and object arrays; explicit depth/node budgets, first 2048 array elements. Paths rechecked after traversal, not atomic. Candidates do not establish active local-player ownership.')
    a.out.write_text(json.dumps(result,indent=2),encoding='utf8');print('candidate_paths=',len(paths),flush=True)
