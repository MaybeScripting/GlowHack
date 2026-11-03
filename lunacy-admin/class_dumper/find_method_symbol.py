"""Locate loaded Method pointers through exact symbolic Methodref matches."""
import argparse
import hashlib
import json
import struct
from pathlib import Path
import calibrate
from procmem import ProcMem
from resolved_weapon_fields import EXPECTED


def main():
    ap=argparse.ArgumentParser()
    ap.add_argument('--pid',type=int,required=True);ap.add_argument('--pack',type=Path,required=True)
    for key in ('owner','name'):ap.add_argument('--'+key,required=True)
    ap.add_argument('--descriptor')
    ap.add_argument('--out',type=Path,required=True);a=ap.parse_args()
    if a.out.exists():raise SystemExit('Output exists')
    report=json.loads((a.pack/'report.json').read_text())
    if report['pid']!=a.pid:raise SystemExit('Stale PID')
    rows=[json.loads(x) for x in (a.pack/'records.jsonl').open()]
    classes={r['name']:r for r in rows if r['kind']=='constant_pool'}
    owner=int(classes[a.owner]['klass'],16);symbols={};matches=[]
    known={int(r['method'],16):r['name'] for r in rows if r['kind']=='const_method'}
    with (a.pack/'runtime.pack').open('rb') as pack,ProcMem(a.pid) as p:
        _,_,module=calibrate.jvm_module(p)
        with open(module,'rb') as f:digest=hashlib.file_digest(f,'sha256').hexdigest()
        if digest!=EXPECTED or digest!=report['jvm_sha256']:raise SystemExit('Unsupported JVM')
        for row in rows:
            if row['kind']=='symbol':
                pack.seek(row['offset']);symbols[int(row['address'],16)]=pack.read(row['length']).decode('utf8','replace')
        for row in classes.values():
            pack.seek(row['offset']);raw=pack.read(row['length']);n=row['entries'];tags,slots=raw[:n],raw[n:]
            def slot(i):return struct.unpack_from('<Q',slots,i*8)[0]
            def utf(i):return symbols.get(slot(i)&~3) if 0<i<n and tags[i]==10 else None
            indices={}
            for i,tag in enumerate(tags):
                if tag not in (3,6):continue
                value=slot(i);ci=value&65535;nt=(value>>16)&65535
                if not 0<ci<n or not 0<nt<n or tags[nt]!=7:continue
                owner_matches=(tags[ci]==15 and slot(ci)==owner) or (tags[ci]==100 and symbols.get(slot(ci)&~3)==a.owner)
                if not owner_matches:continue
                nat=slot(nt)
                descriptor=utf((nat>>16)&65535)
                if utf(nat&65535)==a.name and (a.descriptor is None or descriptor==a.descriptor):indices[i]=descriptor
            if not indices:continue
            cp=int(row['cp'],16)
            if p.u64(cp+40)!=int(row['klass'],16):raise RuntimeError('Stale holder')
            cache=p.u64(cp+64);count=p.u32(cache) if cache else 0
            data=p.read(cache+16,count*32) if count and count<=65536 else None
            if not data:continue
            for i in range(count):
                flags,f1,ix,f2=struct.unpack_from('<4Q',data,i*32)
                if ix&65535 in indices:
                    matches.append(dict(cache_owner=row['name'],index=i,descriptor=indices[ix&65535],flags=hex(flags),opcodes=[(ix>>16)&255,(ix>>24)&255],
                                        f1=hex(f1),f2=hex(f2),methods=[dict(method=hex(x),owner=known[x]) for x in (f1,f2) if x in known]))
    result=dict(pid=a.pid,owner=a.owner,name=a.name,descriptor=a.descriptor,references=matches)
    a.out.write_text(json.dumps(result,indent=2));print(json.dumps(result))


if __name__=='__main__':main()
