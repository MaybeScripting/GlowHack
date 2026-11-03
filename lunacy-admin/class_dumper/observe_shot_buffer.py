"""Read-only correlation of queued shot objects with encoder backing bytes."""
import argparse
import collections
import contextlib
import hashlib
import json
import struct
import time
import traceback
from pathlib import Path

from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from network_queue_view import NetworkView
from observe_network_queues import QueueObserver
from procmem import ProcMem
from shot_buffer_match import expected_vector_bytes, fresh_transition, region_key, written_matches


class StableShotQueue(QueueObserver):
    def describe(self, obj):
        item = super().describe(obj)
        if item.get('shot_candidate'):
            for vector in item['vectors'].values():
                address = int(vector['object'], 16)
                raw = self.p.read(address, 40)
                if not raw or self.v.name(address) != '626570613':
                    raise ValueError('Vector moved')
                for name, value in vector['values_by_field'].items():
                    current = struct.unpack_from('<d', raw, self.v.field(address, name)['offset'])[0]
                    if struct.pack('<d', current) != struct.pack('<d', value):
                        raise ValueError('Vector changed during capture')
        return item


class EncoderBuffers:
    def __init__(self, view, snapshot):
        self.v, self.p, self.bindings = view, view.p, []
        self.stats = collections.Counter()
        for channel in snapshot['channels']:
            for ctx in channel['contexts']:
                for handler in ctx['handlers']:
                    if handler['class_name'] != '81134993':
                        continue
                    encoder = int(handler['object'], 16)
                    wrappers = [(obj, f) for obj, f in view.refs(encoder) if view.name(obj)=='1715797054']
                    if len(wrappers) != 1:
                        raise ValueError('Expected one encoder output wrapper')
                    wrapper, field = wrappers[0]
                    self.bindings.append(dict(channel=channel['object'], context=ctx['object'], encoder=encoder,
                                              encoder_field=field['offset'], wrapper=wrapper))
        if not self.bindings:
            raise ValueError('No encoder bindings')
        self.heap_klass = view.names['io/netty/buffer/PooledUnsafeHeapByteBuf']
        for binding in self.bindings:
            buf = (self.p.u32(binding['wrapper']+16) or 0) << 3
            if view.typ(buf) == self.heap_klass:
                for name, offset in [('writerIndex',12), ('memory',64), ('offset',48), ('length',52)]:
                    if view.field(buf,name)['offset'] != offset:
                        raise ValueError('Buffer layout differs from native evidence')

    def read(self, binding):
        started = time.perf_counter_ns()
        p = self.p
        if (p.u32(binding['encoder']+binding['encoder_field']) or 0) << 3 != binding['wrapper']:
            raise ValueError('Encoder wrapper relocated')
        buf = (p.u32(binding['wrapper']+16) or 0) << 3
        raw = p.read(buf, 72) if buf else None
        if not raw or struct.unpack_from('<I',raw,8)[0] << 3 != self.heap_klass:
            self.stats['unsupported_or_null_buffer'] += 1
            return None
        writer, refcnt = struct.unpack_from('<i',raw,12)[0], struct.unpack_from('<I',raw,32)[0]
        offset, capacity = struct.unpack_from('<ii',raw,48)
        memory = struct.unpack_from('<I',raw,64)[0] << 3
        header = p.read(memory,16) if memory else None
        if not header or struct.unpack_from('<I',header,8)[0] != 0xf8000105:
            self.stats['not_byte_array'] += 1
            return None
        length = struct.unpack_from('<i',header,12)[0]
        if not 0 <= writer <= capacity or capacity <= 0 or offset < 0 or offset+capacity > length:
            self.stats['invalid_bounds'] += 1
            return None
        count = min(capacity,8192)
        data = p.read(memory+16+offset,count)
        again = p.read(buf,72)
        keys = (8,32,48,52,64)
        if not data:
            self.stats['unreadable_backing'] += 1
            return None
        stable = bool(again and all(raw[k:k+4] == again[k:k+4] for k in keys)
                      and struct.unpack_from('<i',again,12)[0] >= writer
                      and (p.u32(binding['wrapper']+16) or 0) << 3 == buf)
        if not stable:
            self.stats['raced_buffer_header'] += 1
        else:
            self.stats['stable_buffer_reads'] += 1
        return dict(channel=binding['channel'], context=binding['context'], encoder=hex(binding['encoder']),
                    wrapper=hex(binding['wrapper']), buffer=hex(buf), memory=hex(memory), offset=offset,
                    capacity=capacity, writer_index=writer, captured_writer_index=min(writer,count),
                    raw_ref_count=refcnt, captured_length=count, read_ns=[started,time.perf_counter_ns()], data=data,
                    observation='encoder_binding_read', written_range_verified=stable, array_length=length)

    def retained(self, previous):
        started=time.perf_counter_ns()
        memory=int(previous['memory'],16)
        header=self.p.read(memory,16)
        if not header or struct.unpack_from('<I',header,8)[0]!=0xf8000105 or struct.unpack_from('<i',header,12)[0]!=previous['array_length']:
            self.stats['retained_array_changed']+=1
            return None
        data=self.p.read(memory+16+previous['offset'],previous['captured_length'])
        if not data or self.p.read(memory,16)!=header:
            return None
        self.stats['retained_region_reads']+=1
        return dict(previous, data=data, read_ns=[started,time.perf_counter_ns()],
                    observation='previously_bound_backing_region',written_range_verified=False,
                    writer_index=None,captured_writer_index=len(data),raw_ref_count=None)


class Correlator:
    def __init__(self, observer, buffers, events):
        self.observer, self.buffers, self.events = observer, buffers, events
        self.history = collections.OrderedDict()
        self.tracks = []
        self.signatures = collections.Counter()
        self.queue = observer.queues[0]

    def log(self, kind, value):
        self.events.write(json.dumps(dict(kind=kind, **value))+'\n')

    def queued(self, event):
        if event['item'].get('class_name') != 'io/netty/channel/AbstractChannelHandlerContext$WriteTask':
            return
        signature = expected_vector_bytes(event['item']['vectors'])
        self.signatures[signature.hex()] += 1
        baselines = {key: value for key, value in self.history.items()
                     if value['read_ns'][1] <= event['queue_before_read_ns'][0]}
        track = dict(event=event, expected=signature, baselines=baselines, matches=[], last_pending=event['queue_after_read_ns'],
                     first_consumed=None, pending_observations=1, expired=False, identified_ns=time.perf_counter_ns())
        self.tracks.append(track)
        self.log('queued_shot',dict(event=event,expected_hex=signature.hex(), baseline_regions=len(baselines)))
        print('QUEUED',len(self.tracks),event['item']['packet'],flush=True)

    def queue_progress(self):
        p, q = self.observer.p, self.queue
        started = time.perf_counter_ns()
        header = self.observer.header(q)
        ended = time.perf_counter_ns()
        for track in self.tracks:
            if track['expired'] or track['first_consumed'] is not None:
                continue
            event, index = track['event'], track['event']['logical_index']
            if header['consumerIndex'] > index:
                track['first_consumed'] = [started,ended]
            elif header['consumerIndex'] <= index < header['producerIndex']:
                slot = (index & header['consumerMask']) // q['step']
                obj = (p.u32(header['consumerBuffer']+16+4*slot) or 0) << 3
                if hex(obj)==event['item']['object'] and (p.u32(obj+24) or 0) << 3 == int(event['item']['packet'],16):
                    track['last_pending'] = [started,ended]
                    track['pending_observations'] += 1

    def poll_buffers(self):
        snapshots=[]
        for binding in self.buffers.bindings:
            snapshot = self.buffers.read(binding)
            if snapshot is not None:
                snapshots.append(snapshot)
        active_keys={region_key(s) for s in snapshots}
        for key, previous in list(self.history.items())[-16:]:
            if key not in active_keys:
                snapshot=self.buffers.retained(previous)
                if snapshot is not None:
                    snapshots.append(snapshot)
        for snapshot in snapshots:
            key = region_key(snapshot)
            for track in self.tracks:
                if track['expired'] or snapshot['context'] != track['event']['item']['context']:
                    continue
                offsets = written_matches(snapshot['data'],track['expected'],snapshot['captured_writer_index'])
                has_verified=any(m['buffer']['written_range_verified'] and m['sampled_after_dequeue'] for m in track['matches'])
                if offsets and (not track['matches'] or (snapshot['written_range_verified'] and not has_verified)):
                    baseline = track['baselines'].get(key)
                    pending_start = track['event']['queue_before_read_ns'][0]
                    fresh = fresh_transition(baseline,snapshot,track['expected'],pending_start)
                    consumed = track['first_consumed']
                    after_dequeue = bool(consumed and consumed[1] <= snapshot['read_ns'][0])
                    metadata = {k:v for k,v in snapshot.items() if k!='data'}
                    evidence = dict(buffer=metadata, offsets=offsets, exact_hex=track['expected'].hex(),
                                    actual_match_hex=[snapshot['data'][pos:pos+48].hex() for pos in offsets],
                                    baseline_region_hex=baseline['data'].hex() if baseline else None,
                                    fresh_same_region_transition=fresh, sampled_after_dequeue=after_dequeue,
                                    baseline_read_ns=baseline['read_ns'] if baseline else None,
                                    preceding_bytes_hex=[snapshot['data'][max(0,pos-12):pos].hex() for pos in offsets],
                                    following_bytes_hex=[snapshot['data'][pos+48:min(snapshot['captured_writer_index'],pos+64)].hex() for pos in offsets])
                    track['matches'].append(evidence)
                    self.log('buffer_match',dict(packet=track['event']['item']['packet'],evidence=evidence))
                    print('MATCH',track['event']['item']['packet'],'fresh',fresh,'after_dequeue',after_dequeue,
                          'written_range',snapshot['written_range_verified'],flush=True)
                if snapshot['read_ns'][1]-track['event']['queue_after_read_ns'][1] > 1_000_000_000:
                    track['expired'] = True
                    track['baselines'] = {}
            self.history[key] = snapshot
            self.history.move_to_end(key)
            while len(self.history)>256:
                self.history.popitem(last=False)

    def results(self):
        result=[]
        for track in self.tracks:
            event=track['event']
            first_end=event['queue_before_read_ns'][1]
            last_start=track['last_pending'][0]
            consumed=track['first_consumed']
            duplicate=self.signatures[track['expected'].hex()] > 1
            fresh_matches=[m for m in track['matches'] if m['fresh_same_region_transition'] and m['sampled_after_dequeue']]
            result.append(dict(packet=event['item']['packet'],payload=event['item']['payload'],
                queue_index=event['logical_index'],expected_hex=track['expected'].hex(),
                signature_repeated_in_capture=duplicate,matched=bool(track['matches']),
                fresh_post_dequeue_match=bool(fresh_matches),
                unique_fresh_post_dequeue_match=bool(fresh_matches) and not duplicate,
                verified_written_range_match=any(m['buffer']['written_range_verified'] and m['sampled_after_dequeue'] for m in track['matches']),
                observed_pending_span_us=max(0,last_start-first_end)/1000,
                after_identification_pending_span_us=max(0,last_start-track['identified_ns'])/1000,
                pending_observations=track['pending_observations'],
                last_pending_read_ns=track['last_pending'],first_consumed_read_ns=consumed,
                dequeue_bracket_us=(consumed[1]-track['last_pending'][0])/1000 if consumed else None,
                matches=track['matches']))
        return result


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    for name in ('sources','pack','out'):
        parser.add_argument('--'+name,type=Path,required=True)
    parser.add_argument('--seconds',type=int,default=180)
    args=parser.parse_args()
    if not 1<=args.seconds<=300:
        parser.error('seconds must be 1..300')
    args.out.mkdir(parents=True,exist_ok=False)
    source=json.loads(args.sources.read_text(encoding='utf-8'))
    with (args.out/'observe.log').open('w',encoding='utf-8',buffering=1) as log:
        with contextlib.redirect_stdout(log),contextlib.redirect_stderr(log):
            correlator=None;status='failed';intervals=[];started=None;error=None
            try:
                with ProcMem(source['pid']) as p:
                    base,_,path=jvm_module(p)
                    with open(path,'rb') as stream:
                        digest=hashlib.file_digest(stream,'sha256').hexdigest()
                    if digest!=EXPECTED or digest!=source['jvm_sha256']:
                        raise ValueError('JVM mismatch')
                    view=NetworkView(p,args.pack,source)
                    view.object_array_vtable=base+0x3521450
                    snapshot=view.snapshot()
                    snapshot['queues']=[q for q in snapshot['queues'] if q['origin']['field']=='taskQueue']
                    if len(snapshot['queues'])!=1:
                        raise ValueError('Expected one shared Netty task queue')
                    observer=StableShotQueue(view,snapshot)
                    observer.validate_roots()
                    buffers=EncoderBuffers(view,snapshot)
                    (args.out/'snapshot.json').write_text(json.dumps(snapshot,indent=2),encoding='utf-8')
                    with (args.out/'events.jsonl').open('w',encoding='utf-8',buffering=1) as events:
                        correlator=Correlator(observer,buffers,events)
                        warmup_deadline=time.perf_counter()+3
                        while not correlator.history and time.perf_counter()<warmup_deadline:
                            correlator.poll_buffers()
                            time.sleep(0.001)
                        if not correlator.history:
                            raise ValueError('No readable encoder backing regions')
                        started=last=next_check=time.perf_counter()
                        print('READY: queued-packet to backing-buffer correlation active; read-only.',flush=True)
                        while time.perf_counter()-started<args.seconds and not (args.out/'stop.request').exists():
                            now=time.perf_counter();intervals.append(now-last);last=now
                            if now>=next_check:
                                observer.validate_roots();next_check=now+1
                            correlator.queue_progress()
                            correlator.poll_buffers()
                            observer.sample(correlator.queued)
                            time.sleep(0.001)
                        correlator.queue_progress()
                        correlator.poll_buffers()
                    status='completed'
            except Exception as exc:
                error=str(exc);traceback.print_exc()
            finally:
                intervals.sort()
                shots=correlator.results() if correlator else []
                result=dict(status=status,error=error,pid=source['pid'],elapsed_seconds=time.perf_counter()-started if started else 0,
                            shot_candidates=len(shots),exact_matches=sum(s['matched'] for s in shots),
                            fresh_post_dequeue_matches=sum(s['fresh_post_dequeue_match'] for s in shots),shots=shots,
                            verified_written_range_matches=sum(s['verified_written_range_match'] for s in shots),
                            poll_interval_ms={str(k):intervals[min(len(intervals)-1,int(len(intervals)*k))]*1000 for k in (.5,.95,.99)} if intervals else {},
                            buffer_stats=dict(correlator.buffers.stats) if correlator else {},
                            queue_stats=correlator.observer.stats if correlator else {},
                            limits=['Read-only, non-atomic sampling; target never suspended or modified.',
                                    'Pending span describes observed queue residence, not a guaranteed future write window.',
                                    'Dequeue time is bracketed; vector-read instruction time is not measured.',
                                    'Matching 48 vector bytes does not prove the entire framed packet or socket transmission.',
                                    'Retained backing-region matches have no current writerIndex proof and are reported separately from verified written-range matches.',
                                    'Only first 8192 bytes of each bound heap buffer are searched; absence is inconclusive.',
                                    'Repeated signatures cannot uniquely identify a shot by bytes alone.'])
                (args.out/'result.json').write_text(json.dumps(result,indent=2),encoding='utf-8')
                print('DONE',status,'queued',len(shots),'exact',result['exact_matches'],'fresh',result['fresh_post_dequeue_matches'],flush=True)
    return 0 if status=='completed' else 1


if __name__=='__main__':
    raise SystemExit(main())
