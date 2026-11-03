import traceback
try:
    """Read-only receiver vtable resolution for the active custom channel."""
    import hashlib
    import json
    import struct
    from pathlib import Path
    from calibrate import jvm_module
    from capture_shot_helper import EXPECTED
    from procmem import ProcMem
    
    rows=[json.loads(l) for l in Path('out/angles-29736/pack/records.jsonl').read_text().splitlines()]
    classes={r['name']:r for r in rows if r['kind']=='constant_pool'}
    methods={int(r['method'],16):r for r in rows if r['kind']=='const_method'}
    with ProcMem(29736) as p:
        _,_,path=jvm_module(p)
        with open(path,'rb') as f:
            if hashlib.file_digest(f,'sha256').hexdigest()!=EXPECTED:raise ValueError('JVM mismatch')
        ch=0x757df3880;klass=(p.u32(ch+8) or 0)<<3
        if klass!=int(classes['1708297932']['klass'],16):raise ValueError('Channel moved')
        cp=int(classes['956467601']['cp'],16)
        if p.u64(cp+40)!=int(classes['956467601']['klass'],16):raise ValueError('Metadata mismatch')
        cache=p.u64(cp+64);words=struct.unpack('<4Q',p.read(cache+16+19*32,32));slot=words[3]
        if words[1]!=0 or slot>=p.u32(klass+12):raise ValueError('Unexpected virtual cache shape')
        method=p.u64(klass+0x1d8+slot*8)
        if method not in methods:raise ValueError('Unknown target')
        unsafe=(p.u32(ch+64) or 0)<<3
        if (p.u32(unsafe+8) or 0)<<3!=int(classes['956467601']['klass'],16):raise ValueError('Unsafe changed')
        if (p.u32(unsafe+16) or 0)<<3!=ch:raise ValueError('Unsafe owner mismatch')
        result=dict(channel=hex(ch),unsafe=hex(unsafe),cache_index=19,cache_words=[hex(x) for x in words],slot=slot,actual_method=hex(method),actual_owner=methods[method]['name'],limit='Current receiver dispatch, not a per-shot execution timestamp')
        from network_queue_view import NetworkView
        sources=json.loads(Path('out/angles-29736-camera/sources.json').read_text())
        v=NetworkView(p,Path('out/angles-29736/pack'),sources)
        router=next(obj for obj,f in v.refs(ch) if v.name(obj)=='682784997')
        sender=next(obj for obj,f in v.refs(router) if v.name(obj)=='1016241614')
        result['sender']=dict(object=hex(sender),refs=[dict(object=hex(obj),name=v.name(obj),field=f['name'],offset=f['offset']) for obj,f in v.refs(sender)])
        codecs=[obj for obj,f in v.refs(router) if v.name(obj)=='1730693795']
        result['wire_codecs']=[dict(object=hex(obj),fields=[dict(name=f['name'],offset=f['offset'],descriptor=f['descriptor']) for k in v.lineage(v.typ(obj)) for f in v.schema[k].values()],refs=[dict(object=hex(child),name=v.name(child),field=f['name']) for child,f in v.refs(obj)]) for obj in codecs]
        graph=json.loads(Path('out/send-transforms-29736/graph.json').read_text())
        node=next(n for n in graph['nodes'] if n['method']=='0x26522cb3cb8')
        call=next(c for c in node['candidate_calls'] if c['declared_owner']=='1265949699' and c['name']=='enum')
        cp2=int(classes['1730693795']['cp'],16);cc=p.u64(cp2+64)
        w=struct.unpack('<4Q',p.read(cc+16+call['index']*32,32))
        transform=v.ref(codecs[0],'abstract');tk=v.typ(transform);sl=w[3]
        if w[1]!=0 or sl>=p.u32(tk+12):raise ValueError('Unexpected transform cache')
        target=p.u64(tk+0x1d8+sl*8)
        result['transform_dispatch']=dict(receiver=hex(transform),receiver_class=v.name(transform),slot=sl,actual_method=hex(target),actual_owner=methods[target]['name'],cache_words=[hex(x) for x in w])
        cipher=v.ref(transform,'assert')
        result['outbound_cipher']=dict(object=hex(cipher),class_name=v.name(cipher))
        try:
            mode_field=v.field(cipher,'opmode');result['outbound_cipher']['opmode']=p.u32(cipher+mode_field['offset'])
        except ValueError:
            result['outbound_cipher']['opmode']=None
        result['physical_channels']=[]
        for obj,f in v.refs(sender):
            if v.name(obj) and 'Channel' in v.name(obj):
                item=dict(object=hex(obj),name=v.name(obj),field=f['name'])
                try:
                    un=v.ref(obj,'unsafe');queue=v.ref(un,'outboundBuffer')
                    item.update(unsafe=hex(un),outbound_buffer=hex(queue),queue_type=v.name(queue),owner_verified=v.ref(queue,'channel')==obj)
                except ValueError as exc:item['error']=str(exc)
                result['physical_channels'].append(item)
    Path('out/send-path-29736/dispatch.json').write_text(json.dumps(result,indent=2))
except Exception:
    Path('out/send-path-29736/dispatch-error.txt').write_text(traceback.format_exc())
