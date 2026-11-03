"""Bounded read-only sampling of rooted queues; never suspends the target."""
import argparse
import collections
import contextlib
import hashlib
import json
import math
import struct
import time
import traceback
from pathlib import Path

from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from network_queue_view import NetworkView
from procmem import ProcMem
from queue_ring_sample import pending_slots, remains_pending


class QueueObserver:
    def __init__(self, view, snapshot):
        self.v, self.p, self.snapshot = view, view.p, snapshot
        self.queues = snapshot['queues']
        self.contexts = {c['object']: dict(channel=ch['object'], handlers=c['handlers'])
                         for ch in snapshot['channels'] for c in ch['contexts']}
        self.stats = {}
        for q in self.queues:
            q['address'] = int(q['object'], 16)
            q['step'] = 2 if 'Mpsc' in q['class_name'] else 1
            if not any(n in q['class_name'] for n in ('MpscUnboundedArrayQueue', 'SpscUnboundedUnpaddedArrayQueue')):
                raise ValueError('Unsupported queue class')
            for const, name in [('P_INDEX_OFFSET', 'producerIndex'), ('C_INDEX_OFFSET', 'consumerIndex')]:
                q['fields'].setdefault(name, dict(offset=q['index_offset_constants'][const]['offset']))
                if q['fields'][name]['offset'] != q['index_offset_constants'][const]['offset']:
                    raise ValueError('Queue index field mismatch')
            q['klass'] = view.typ(q['address'])
            self.stats[q['object']] = dict(samples=0, pending_samples=0, stable_items=0,
                                           rejected_items=0, classes=collections.Counter(), message_classes=collections.Counter(), examples=[], first=None, last=None)
        self.seen = set()

    def header(self, q):
        raw = self.p.read(q['address'], 64)
        if not raw or struct.unpack_from('<I', raw, 8)[0] << 3 != q['klass']:
            raise ValueError('Queue moved or became unreadable')
        return {name: (struct.unpack_from('<I', raw, f['offset'])[0] << 3
                       if name.endswith('Buffer') else struct.unpack_from('<Q', raw, f['offset'])[0])
                for name, f in q['fields'].items()}

    def validate_roots(self):
        s, v = self.snapshot, self.v
        if v.root() != int(s['root'], 16):
            raise ValueError('Root relocated; fresh discovery required')
        for edge in s['network_path']:
            if (self.p.u32(int(edge['owner'], 16) + edge['offset']) or 0) << 3 != int(edge['target'], 16):
                raise ValueError('Network path changed')
        if v.ref(int(s['router'], 16), 'int') != int(s['channel_array'], 16):
            raise ValueError('Channel array changed')
        channels = v.array(int(s['channel_array'], 16), 32)
        for ch in s['channels']:
            obj = int(ch['object'], 16)
            if channels[ch['index']] != obj or v.ref(obj, 'long') != int(ch['pipeline'], 16) or v.ref(obj, 'implements') != int(ch['event_loop'], 16):
                raise ValueError('Channel binding changed')
        for q in self.queues:
            if v.ref(int(q['origin']['owner'], 16), q['origin']['field']) != q['address']:
                raise ValueError('Queue binding changed')

    def describe(self, obj):
        v, checks = self.v, []

        def ref(owner, name):
            target = v.ref(owner, name)
            checks.append((owner, name, target))
            return target

        result = dict(object=hex(obj), class_name=v.name(obj))
        message = obj
        if result['class_name'] == 'io/netty/channel/AbstractChannelHandlerContext$WriteTask':
            ctx, message = ref(obj, 'ctx'), ref(obj, 'msg')
            result.update(context=hex(ctx), message=hex(message), message_class=v.name(message),
                          context_binding=self.contexts.get(hex(ctx)))
            binding = result['context_binding']
            if binding and binding['handlers']:
                handler = ref(ctx, 'handler')
                if hex(handler) != binding['handlers'][0]['object'] or v.name(handler) != binding['handlers'][0]['class_name']:
                    raise ValueError('Context handler changed')
        packet = message if v.name(message) == '1127637732' else 0
        payload = ref(packet, 'instanceof') if packet else message
        if v.name(payload) == '1666489336':
            vectors = {}
            for field in ('for', 'class'):
                vec = ref(payload, field)
                if v.name(vec) != '626570613':
                    raise ValueError('Vector type mismatch')
                raw = self.p.read(vec, 40)
                values = {name: struct.unpack_from('<d', raw, v.field(vec, name)['offset'])[0]
                          for name in ('final', 'else', 'public')}
                if not all(math.isfinite(value) for value in values.values()):
                    raise ValueError('Nonfinite vector')
                vectors[field] = dict(object=hex(vec), values_by_field=values)
            result.update(shot_candidate=True, packet=hex(packet), payload=hex(payload), vectors=vectors)
        if any(v.ref(owner, name) != target for owner, name, target in checks):
            raise ValueError('Object references changed while sampling')
        return result

    def sample(self, emit):
        for q in self.queues:
            stats = self.stats[q['object']]
            before_started_ns = time.perf_counter_ns()
            before = self.header(q)
            before_finished_ns = time.perf_counter_ns()
            stats['samples'] += 1
            stats['last'] = before
            if stats['first'] is None:
                stats['first'] = before
            if before['producerIndex'] != before['consumerIndex']:
                stats['pending_samples'] += 1
            if before['consumerBuffer'] != before['producerBuffer']:
                continue
            slots = pending_slots(before['consumerIndex'], before['producerIndex'], before['consumerMask'], q['step'])
            if not slots:
                continue
            buffer = before['consumerBuffer']
            capacity = (before['consumerMask'] + q['step']) // q['step']
            if capacity > 4096:
                continue
            refs = self.v.array(buffer, 4097)
            if len(refs) != capacity + 1:
                continue
            for index, slot in slots:
                obj = refs[slot]
                key = (q['object'], index, obj)
                if not obj or key in self.seen:
                    continue
                try:
                    item = self.describe(obj)
                    after_started_ns = time.perf_counter_ns()
                    after = self.header(q)
                    after_finished_ns = time.perf_counter_ns()
                    if not remains_pending(index, before, after, q['step']) or (self.p.u32(buffer + 16 + slot * 4) or 0) << 3 != obj:
                        raise ValueError('Item consumed during read')
                except (ValueError, TypeError, struct.error):
                    stats['rejected_items'] += 1
                    continue
                self.seen.add(key)
                stats['stable_items'] += 1
                stats['classes'][item['class_name'] or '<unknown>'] += 1
                if 'message_class' in item:
                    stats['message_classes'][item['message_class'] or '<unknown>'] += 1
                event = dict(queue=q['object'], logical_index=index, item=item,
                             sampled_pending=True, timestamp_ns=time.time_ns(),
                             queue_before=before, queue_after=after,
                             queue_before_read_ns=[before_started_ns, before_finished_ns],
                             queue_after_read_ns=[after_started_ns, after_finished_ns])
                if len(stats['examples']) < 12:
                    stats['examples'].append(event)
                if item.get('shot_candidate'):
                    self.validate_roots()
                    emit(event)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ('sources', 'pack', 'out'):
        parser.add_argument('--' + name, type=Path, required=True)
    parser.add_argument('--seconds', type=int, default=180)
    args = parser.parse_args()
    if not 1 <= args.seconds <= 300:
        parser.error('seconds must be 1..300')
    args.out.mkdir(parents=True, exist_ok=False)
    sources = json.loads(args.sources.read_text(encoding='utf-8'))
    with (args.out / 'observe.log').open('w', encoding='utf-8', buffering=1) as log:
        with contextlib.redirect_stdout(log), contextlib.redirect_stderr(log):
            observer, started, intervals, shots = None, None, [], []
            status = 'failed'
            try:
                with ProcMem(sources['pid']) as process:
                    base, _, path = jvm_module(process)
                    with open(path, 'rb') as file:
                        digest = hashlib.file_digest(file, 'sha256').hexdigest()
                    if digest != EXPECTED or digest != sources['jvm_sha256']:
                        raise ValueError('JVM mismatch')
                    view = NetworkView(process, args.pack, sources)
                    view.object_array_vtable = base + 0x3521450
                    snapshot = view.snapshot()
                    observer = QueueObserver(view, snapshot)
                    observer.validate_roots()
                    (args.out / 'snapshot.json').write_text(json.dumps(snapshot, indent=2), encoding='utf-8')
                    started = last = next_check = time.perf_counter()
                    print('READY: rooted queue observation active; no target writes.', flush=True)
                    with (args.out / 'events.jsonl').open('w', encoding='utf-8', buffering=1) as events:
                        def emit(event):
                            shots.append(event)
                            events.write(json.dumps(event) + '\n')
                            print('SHOT_CANDIDATE', event['queue'], event['item']['payload'], flush=True)

                        while time.perf_counter() - started < args.seconds and not (args.out / 'stop.request').exists():
                            now = time.perf_counter()
                            intervals.append(now - last)
                            last = now
                            if now >= next_check:
                                observer.validate_roots()
                                next_check = now + 1
                            observer.sample(emit)
                            time.sleep(0.001)
                    status = 'completed'
            except Exception:
                traceback.print_exc()
            finally:
                intervals.sort()
                result = dict(status=status, pid=sources['pid'], elapsed_seconds=time.perf_counter() - started if started else 0,
                              samples=len(intervals), shot_candidates=len(shots),
                              interval_ms={str(p): intervals[min(len(intervals)-1, int(len(intervals)*p))]*1000 for p in (0.5, 0.95, 0.99)} if intervals else {},
                              queues=observer.stats if observer else {},
                              limitation='Non-atomic read-only samples; no exact dequeue, encode or vector-copy timestamps; absence does not prove impossibility.')
                (args.out / 'result.json').write_text(json.dumps(result, indent=2), encoding='utf-8')
                print('DONE', status, 'shot_candidates', len(shots), flush=True)
    return 0 if status == 'completed' else 1


if __name__ == '__main__':
    raise SystemExit(main())
