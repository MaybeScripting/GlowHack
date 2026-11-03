"""Resolve the current is_shoot registration and verify its boolean getter.

Uses the captured current String table and native-record pack. No target writes.
"""
import argparse
import json
import struct
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from procmem import ProcMem

def main():
    ap=argparse.ArgumentParser()
    ap.add_argument('--pid',type=int,required=True)
    ap.add_argument('--pack',type=Path,required=True)
    ap.add_argument('--strings',type=Path,required=True)
    ap.add_argument('--anchor',default='is_shoot')
    ap.add_argument('--out',type=Path,required=True)
    a=ap.parse_args()
    report=json.loads((a.pack/'report.json').read_text())
    if report['pid']!=a.pid:raise SystemExit('Pack belongs to another process')
    rows=[json.loads(s) for s in (a.pack/'records.jsonl').open(encoding='utf-8')]
    classes={int(r['klass'],16):r for r in rows if r['kind']=='constant_pool'}
    by_name={r['name']:r for r in classes.values()}
    strings=[json.loads(s) for s in a.strings.open(encoding='utf-8')]
    indices=[r['index'] for r in strings if r['value']==a.anchor]
    if len(indices)!=1:raise SystemExit('Ambiguous anchor index')
    anchor=b'\xbe'+struct.pack('>H',indices[0])+b'\xc3' if indices[0]<=32767 else None
    with ProcMem(a.pid) as p,(a.pack/'runtime.pack').open('rb') as pack:
        def symbol(ptr):
            ptr &= ~3;length=p.u16(ptr)
            if length is None or length>65535:return None
            b=p.read(ptr+6,length) if length else b''
            return b.decode('utf-8','strict') if b is not None else None
        def slot(cp,i):return p.u64(cp+80+i*8)
        def cache(cp):
            c=p.u64(cp+64);n=p.u32(c) if c else 0
            if not n or n>65536:return []
            b=p.read(c+16,n*32)
            if not b:return []
            result=[]
            tags=p.u64(cp+16);cp_count=p.u32(tags)
            for i in range(n):
                f1,ins,f2=struct.unpack_from('<QQQ',b,i*32+8)
                ci=ins&65535
                if not 0<ci<cp_count:continue
                value=slot(cp,ci);nat_index=value>>16
                if not 0<nat_index<cp_count or p.u8(tags+4+nat_index)!=7:continue
                nat=slot(cp,nat_index);ni,di=nat&65535,nat>>16
                if not 0<ni<cp_count or not 0<di<cp_count:continue
                result.append(dict(index=i,name=symbol(slot(cp,ni)),descriptor=symbol(slot(cp,di)),f1=f1,f2=f2))
            return result
        def body(method):
            cm=p.u64(method+40);cp=p.u64(cm+64) if cm else 0;words=p.u32(cm+12) if cm else 0
            if not cp or not words or not 9<=words<=8192:raise ValueError('Invalid ConstMethod')
            b=p.read(cm+72,words*8-72)
            if b is None:raise ValueError('Unreadable bytecode')
            return cp,b
        candidates=[];anchors={}
        for r in rows:
            if r['kind']!='const_method':continue
            pack.seek(r['offset']+72);code=pack.read(r['length']-72)
            if r['klass'] not in anchors:
                pool=classes[int(r['klass'],16)];pack.seek(pool['offset']);raw=pack.read(pool['length']);n=pool['entries']
                literals=[b'\x9c'+struct.pack('>H',i)+b'\xc3' for i,t in enumerate(raw[:n]) if t==11 and struct.unpack_from('<Q',raw,n+i*8)[0]==indices[0]]
                anchors[r['klass']]=([anchor] if anchor else [])+literals
            matched=next(((code.find(x),x) for x in anchors[r['klass']] if x in code),None)
            if matched is None:continue
            pos,used_anchor=matched
            cp=int(classes[int(r['klass'],16)]['cp'],16)
            entries={x['index']:x for x in cache(cp)}
            for q in range(pos+len(used_anchor),min(pos+20,len(code)-2)):
                if code[q]!=0xae:continue
                entry=entries.get(int.from_bytes(code[q+1:q+3],'little'))
                if not entry:continue
                desc=entry['descriptor'] or ''
                if desc.startswith('L') and desc.endswith(';') and desc[1:-1] in by_name:
                    candidates.append((r,entry,desc[1:-1]));break
        chains=[]
        for registry,callback,callback_class in candidates:
            callback_cp=int(by_name[callback_class]['cp'],16)
            for call in cache(callback_cp):
                desc=call['descriptor'] or ''
                if not desc.startswith('(L') or not desc.endswith(';)Ljava/lang/Boolean;') or not call['f1']:continue
                wrapper=call['f1'];cp,code=body(wrapper)
                entries={x['index']:x for x in cache(cp)}
                for q in range(len(code)-2):
                    if code[q]!=0x86:continue
                    ref=entries.get(int.from_bytes(code[q+1:q+3],'little'))
                    if not ref or ref['descriptor']!='()Z' or ref['f2']<0x10000:continue
                    getter=ref['f2'];getter_cp,_=body(getter);entry=p.u64(getter+56)
                    native=p.read(entry,96) if entry else None
                    if not native:continue
                    ins=list(Cs(CS_ARCH_X86,CS_MODE_64).disasm(native,entry))
                    native_text=[];offset=None;mask=False
                    for i in ins:
                        native_text.append(i.mnemonic+' '+i.op_str)
                        if i.mnemonic=='movsx' and i.op_str.startswith('eax, byte ptr [rdx + 0x'):
                            offset=int(i.op_str.split('0x')[1].split(']')[0],16)
                        if i.mnemonic=='and' and i.op_str=='eax, 1':mask=True
                        if i.mnemonic=='ret':break
                    if offset is None or not mask:continue
                    fields=[f for f in cache(getter_cp) if f['descriptor']=='Z' and f['f2']==offset and f['f1'] in classes]
                    if len(fields)!=1:continue
                    field=fields[0]
                    chains.append(dict(registry_class=registry['name'],string_index=indices[0],callback_class=callback_class,
                        callback_field=callback['name'],wrapper=call['name'],getter=ref['name'],state_class=classes[field['f1']]['name'],
                        state_field=field['name'],state_descriptor='Z',offset=offset,getter_native=native_text))
        unique={json.dumps(c,sort_keys=True):c for c in chains}
        if len(unique)!=1:raise SystemExit(f'Expected unique verified chain, found {len(unique)}')
        result=next(iter(unique.values()))
        result.update(pid=a.pid,jvm_sha256=report['jvm_sha256'],anchor=a.anchor,meaning='source of registered parameter; shot/network-event correlation not measured')
        a.out.write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8')
        print(json.dumps(result,ensure_ascii=False))

if __name__=='__main__':main()
