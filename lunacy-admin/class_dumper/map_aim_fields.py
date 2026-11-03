"""Offline paired reader/writer evidence for serialized aim parameters."""
import argparse
import json
from pathlib import Path


def match_access(code, offset, opcode, stop):
    hits=[]
    for pos in range(offset+4,min(stop,len(code)-2,offset+32)):
        context = (pos>0 and code[pos-1]==0x38) if opcode==0x81 else (pos>=3 and code[pos-3]==0x86)
        if code[pos]==opcode and context:
            hits.append((pos,int.from_bytes(code[pos+1:pos+3],'little')))
    return hits


def main():
    ap=argparse.ArgumentParser()
    ap.add_argument('--pack',type=Path,required=True)
    ap.add_argument('--out',type=Path,required=True)
    a=ap.parse_args()
    if a.out.exists():raise SystemExit('Output exists')
    report=json.loads((a.pack/'report.json').read_text())
    reads=json.loads((a.pack/'weapon-string-reads.json').read_text())
    fields=json.loads((a.pack/'resolved-weapon-fields.json').read_text())
    if any(x['pid']!=report['pid'] or x['jvm_sha256']!=report['jvm_sha256'] for x in (reads,fields)):
        raise SystemExit('Mixed process evidence')
    rows={r['method']:r for r in map(json.loads,(a.pack/'records.jsonl').open()) if r['kind']=='const_method'}
    cache={f['cache_index']:f for f in fields['fields'] if f['cache_owner']=='1729145531'}
    anchors=[r for r in reads['reads'] if r['class_name']=='1729145531']
    wanted={'aimPosX','aimPosY','aimPosZ','aimRotY','aimTextureDistance'}
    evidence={key:[] for key in wanted}
    with (a.pack/'runtime.pack').open('rb') as pack:
        for anchor in anchors:
            if anchor['text'] not in wanted:continue
            row=rows[anchor['method']]
            pack.seek(row['offset']+72);code=pack.read(row['length']-72)
            pos=anchor['bytecode_offset']
            stop=min([x['bytecode_offset'] for x in anchors if x['method']==anchor['method'] and x['bytecode_offset']>pos]+[len(code)])
            for opcode,kind in ((0x81,'reader'),(0xd9,'writer_candidate')):
                matches=match_access(code,pos,opcode,stop)
                for at,index in matches:
                    field=cache.get(index)
                    if field and field['descriptor']=='F':
                        evidence[anchor['text']].append(dict(kind=kind,method=anchor['method'],bytecode_offset=at,**field))
                        break
    mappings=[]
    for key,hits in sorted(evidence.items()):
        pairs={(h['holder'],h['name'],h['offset']) for h in hits}
        if len(pairs)!=1 or {h['kind'] for h in hits}!={'reader','writer_candidate'}:continue
        holder,name,offset=pairs.pop()
        mappings.append(dict(key=key,holder=holder,field=name,descriptor='F',offset=offset,evidence=hits))
    a.out.write_text(json.dumps(dict(pid=report['pid'],jvm_sha256=report['jvm_sha256'],mappings=mappings,
        limits='Byte-pattern and cache evidence for serialized parameters; writer opcode d9 inferred from paired access. No shot-direction or network authority proof.'),indent=2))
    print(json.dumps([{k:v for k,v in m.items() if k!='evidence'} for m in mappings]))


if __name__=='__main__':main()
