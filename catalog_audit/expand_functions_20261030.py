import collections, glob, json, pathlib, sys
from collect_vector_evidence import collect
import collect_vector_evidence as exporter
root=pathlib.Path(__file__).resolve().parent
p=root/'evidence'
out=p/'expansion_20261030'
out.mkdir(parents=True,exist_ok=True)
exporter.OUTPUT=out
edges=[json.loads(pathlib.Path(x).read_text(encoding='utf8')) for x in glob.glob(str(p/'function_map_20261027'/'edge_*.json'))]
known={x['va'] for x in edges}
known|={json.loads(pathlib.Path(x).read_text(encoding='utf8'))['va'] for x in glob.glob(str(p/'vectors_20261027'/'fn_*.json'))}
refs=collections.defaultdict(set)
for e in edges:
 for t in e.get('transfers',[]):
  dst=t.get('function_start')
  if dst and dst not in known and t.get('external_to_function') and 0x7ff61f210000<=int(dst,16)<0x7ff61f480000:
   refs[dst].add(e['va'])
selected=sorted(refs,key=lambda k:(-len(refs[k]),int(k,16)))
(out/'selection.json').write_text(json.dumps({'criteria':'direct external branch from earlier function-map; function entry within image VA 0x7ff61f210000..0x7ff61f47ffff; excluding earlier function and vector exports','candidates':[{ 'va':k,'source_functions':sorted(refs[k]) } for k in selected]},indent=2),encoding='utf8')
pending=[int(x,16) for x in selected if not (out/('fn_'+x[2:]+'.json')).exists() and not (out/('missing_'+x[2:]+'.json')).exists()]
print('selected',len(selected),'pending',len(pending),flush=True)
for i in range(0,len(pending),6):
 print('batch',i,len(pending),flush=True)
 collect(pending[i:i+6])
