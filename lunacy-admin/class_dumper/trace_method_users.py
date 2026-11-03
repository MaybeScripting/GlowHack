"""Find resolved cache references to a Method, and candidate bytecode calls."""
import argparse,json,struct
from pathlib import Path
from procmem import ProcMem

ap=argparse.ArgumentParser();ap.add_argument('--pid',type=int,required=True);ap.add_argument('--pack',type=Path,required=True);ap.add_argument('--method',required=True,type=lambda x:int(x,0));ap.add_argument('--out',type=Path,required=True);a=ap.parse_args()
rows=[json.loads(x) for x in (a.pack/'records.jsonl').open(encoding='utf-8')]
by_klass={}
for row in rows:
    if row['kind']=='const_method':by_klass.setdefault(row['klass'],[]).append(row)
result=[]
with ProcMem(a.pid) as p,(a.pack/'runtime.pack').open('rb') as pack:
    for r in rows:
        if r['kind']!='constant_pool':continue
        cp=int(r['cp'],16);cache=p.u64(cp+64);n=p.u32(cache) if cache else 0
        if not n or n>65536:continue
        b=p.read(cache+16,n*32)
        if not b:continue
        for i in range(n):
            f1,indices,f2=struct.unpack_from('<QQQ',b,i*32+8)
            if a.method not in (f1,f2):continue
            op1=(indices>>16)&255;op2=(indices>>24)&255
            calls=[]
            for m in by_klass.get(r['klass'],[]):
                pack.seek(m['offset']+72);code=pack.read(m['length']-72)
                for op in {op1,op2} - {0}:
                    for mode,operand in [('rewritten_cache',struct.pack('<H',i)),('original_cp',struct.pack('>H',indices&65535))]:
                        needle=bytes([op])+operand;q=code.find(needle)
                        if q>=0:calls.append(dict(method=m['method'],bytecode_offset=q,opcode=op,operand_mode=mode))
            result.append(dict(owner_class=r['name'],cache_index=i,cache_opcodes=[op1,op2],candidate_calls=calls))
a.out.write_text(json.dumps(dict(target=hex(a.method),references=result),indent=2),encoding='utf-8')
print(json.dumps(result))
