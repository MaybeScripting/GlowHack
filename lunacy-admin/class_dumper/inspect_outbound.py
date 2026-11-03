"""Resolve current outbound queue bindings and sample message types, read-only."""
import hashlib
import json
import time
import traceback
from pathlib import Path
from collections import Counter

from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from network_queue_view import NetworkView
from procmem import ProcMem


def main():
    out = Path('out/outbound-29736'); out.mkdir(exist_ok=True)
    result = {}
    try:
        sources = json.loads(Path('out/angles-29736-camera/sources.json').read_text())
        with ProcMem(sources['pid']) as p:
            base, _, path = jvm_module(p)
            with open(path, 'rb') as f:
                if hashlib.file_digest(f, 'sha256').hexdigest() != EXPECTED:
                    raise ValueError('JVM mismatch')
            v = NetworkView(p, Path('out/angles-29736/pack'), sources)
            v.object_array_vtable = base + 0x3521450
            snapshot = v.snapshot()
            result['snapshot'] = snapshot
            bindings = []
            for channel in snapshot['channels'][:1]:
                ch = int(channel['object'], 16)
                transports = [(obj, f) for obj, f in v.refs(ch) if v.name(obj)=='983983182']
                if len(transports)!=1: raise ValueError('Expected one custom transport')
                transport, field = transports[0]
                if v.ref(transport, 'while')!=ch: raise ValueError('Transport owner mismatch')
                queues = [dict(object=hex(obj), field=f['name'], offset=f['offset']) for obj,f in v.refs(transport) if v.name(obj)=='java/util/ArrayDeque']
                bindings.append(dict(channel=hex(ch), transport=hex(transport), transport_offset=field['offset'], queues=queues))
            result['bindings'] = bindings
            counts = Counter(); examples = {}; observations=[]; start=time.perf_counter()
            while time.perf_counter()-start<10:
                for b in bindings:
                    if (p.u32(int(b['channel'],16)+b['transport_offset']) or 0)<<3 != int(b['transport'],16): raise ValueError('Transport relocated')
                    for q in b['queues']:
                        obj=int(q['object'],16)
                        head=p.u32(obj+v.field(obj,'head')['offset']);tail=p.u32(obj+v.field(obj,'tail')['offset'])
                        array=v.ref(obj,'elements');items=v.array(array)
                        if head is None or tail is None or head>=len(items) or tail>=len(items): continue
                        selected=[];index=head
                        while index!=tail and len(selected)<16:
                            if items[index]:selected.append(items[index])
                            index=(index+1)%len(items)
                        if head!=p.u32(obj+v.field(obj,'head')['offset']) or tail!=p.u32(obj+v.field(obj,'tail')['offset']) or array!=v.ref(obj,'elements'):
                            counts['raced']+=1;continue
                        for msg in selected:
                            name=v.name(msg);counts[str(name)]+=1
                            if name and name not in examples:
                                examples[name]=dict(msg=hex(msg),queue=q,channel=b['channel'],fields=[f for k in v.lineage(v.typ(msg)) for f in v.schema[k].values()], refs=[dict(target=hex(child),name=v.name(child),field=f['name'],offset=f['offset']) for child,f in v.refs(msg)])
                        if selected and len(observations)<128:observations.append(dict(channel=b['channel'],queue=q,head=head,tail=tail,messages=[hex(x) for x in selected]))
                time.sleep(.001)
            result.update(counts=dict(counts),examples=examples,observations=observations,status='completed')

    except Exception:
        result.update(status='failed', error=traceback.format_exc())
    (out/'inspection.json').write_text(json.dumps(result, indent=2))


if __name__ == '__main__': main()
