"""Capture queued transport ByteBuf data and its current written range."""
import json
import struct
import time
import traceback
from pathlib import Path
from collections import Counter

from network_queue_view import NetworkView
from procmem import ProcMem


def main():
    out = Path('out/custom-transport-29736-live3'); out.mkdir(exist_ok=False)
    stats = Counter(); status = 'failed'; error = None
    try:
        source = json.loads(Path('out/angles-29736-camera/sources.json').read_text())
        inspection = json.loads(Path('out/outbound-29736/inspection.json').read_text())
        binding = inspection['bindings'][0]
        channel = int(binding['channel'], 16); transport = int(binding['transport'], 16)
        context = inspection['snapshot']['channels'][0]['contexts'][1]['object']
        with ProcMem(source['pid']) as p:
            v = NetworkView(p, Path('out/angles-29736/pack'), source)
            if v.name(channel) != '1708297932' or ((p.u32(channel+binding['transport_offset']) or 0)<<3) != transport:
                raise ValueError('Transport binding changed')
            if v.ref(transport, 'while') != channel: raise ValueError('Owner mismatch')
            entry_klass = v.names['1720371450']; heap_klass = v.names['io/netty/buffer/PooledUnsafeHeapByteBuf']
            queues = []
            for q in binding['queues']:
                obj = int(q['object'], 16)
                queues.append((obj, q['offset'], {name:v.field(obj, name)['offset'] for name in ('head', 'tail', 'elements')}))
            (out/'ready').touch(); start=time.perf_counter()
            with (out/'frames.jsonl').open('w', buffering=1) as stream:
                while time.perf_counter()-start < 180 and not (out/'stop.request').exists():
                    if ((p.u32(channel+binding['transport_offset']) or 0)<<3) != transport: raise ValueError('Transport relocated')
                    for q, qoff, offsets in queues:
                        if (p.u32(transport+qoff) or 0)<<3 != q: raise ValueError('Queue relocated')
                        head=p.u32(q+offsets['head']);tail=p.u32(q+offsets['tail']);array=(p.u32(q+offsets['elements']) or 0)<<3
                        size=p.u32(array+12) if array else 0
                        if not size or size>65536 or head is None or tail is None or head>=size or tail>=size: continue
                        index=head
                        for _ in range(16):
                            if index==tail: break
                            slot=array+16+4*index;entry=(p.u32(slot) or 0)<<3;index=(index+1)%size
                            stats['entry_type:'+str(v.name(entry))]+=1
                            if v.typ(entry)!=entry_klass: continue
                            started=time.perf_counter_ns();buf=(p.u32(entry+60) or 0)<<3
                            raw=p.read(buf,72) if buf else None
                            stats['buffer_type:'+str(v.name(buf))]+=1
                            if not raw or struct.unpack_from('<I',raw,8)[0]<<3 != heap_klass: continue
                            writer=struct.unpack_from('<i',raw,12)[0];reader=struct.unpack_from('<i',raw,28)[0]
                            offset,capacity=struct.unpack_from('<ii',raw,48);memory=struct.unpack_from('<I',raw,64)[0]<<3
                            stats['ref_count:'+str(struct.unpack_from('<I',raw,32)[0])]+=1
                            stats['bounds:'+str((reader,writer,capacity))]+=1
                            if struct.unpack_from('<I',raw,32)[0]!=2 or not 0<=reader<=writer<=capacity or not 56<=writer<=65536 or offset<0: continue
                            header=p.read(memory,16);stats['eligible']+=1
                            if not header or struct.unpack_from('<I',header,8)[0]!=0xf8000105 or offset+capacity>struct.unpack_from('<I',header,12)[0]:continue
                            data=p.read(memory+16+offset,writer);again=p.read(buf,72)
                            if not data or again!=raw or p.read(memory+16+offset,writer)!=data or p.read(buf,72)!=raw:
                                stats['raced']+=1;continue
                            if (p.u32(entry+60) or 0)<<3 != buf or (p.u32(slot) or 0)<<3 != entry or head!=p.u32(q+offsets['head']) or tail!=p.u32(q+offsets['tail']) or array!=(p.u32(q+offsets['elements']) or 0)<<3:
                                stats['raced']+=1;continue
                            ended=time.perf_counter_ns();stats['snapshots']+=1
                            stream.write(json.dumps(dict(read_ns=[started,ended],channel=hex(channel),context=context,queue=hex(q),entry=hex(entry),buffer=hex(buf),memory=hex(memory),offset=offset,capacity=capacity,reader_index=reader,writer_before=writer,writer_after=writer,raw_ref_count=2,data_hex=data.hex()))+'\n')
                    stats['polls']+=1
                    if stats['snapshots']>=20000:break
                    time.sleep(.001)
            status='completed'
    except Exception:
        error=traceback.format_exc()
    (out/'result.json').write_text(json.dumps(dict(status=status,error=error,stats=dict(stats)),indent=2))


if __name__ == '__main__': main()
