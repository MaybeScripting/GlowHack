"""Typed, bounded, read-only views of the current client's network object graph."""
import collections
import json
import struct

from local_weapon_binding import LocalWeaponBinding


class NetworkView:
    def __init__(self, process, pack, sources):
        self.p = process
        self.rows = [json.loads(line) for line in (pack / 'records.jsonl').open(encoding='utf-8')]
        self.classes = {int(r['klass'], 16): r for r in self.rows if r['kind'] == 'constant_pool'}
        self.names = {r['name']: k for k, r in self.classes.items()}
        self.fields = sources['fields']
        self.schema = collections.defaultdict(dict)
        self.lineages = {}
        for f in self.fields:
            self.schema[int(f['holder'], 16)][f['offset']] = f
        self.binding = LocalWeaponBinding(process, self.rows, self.fields)

    def typ(self, obj):
        return (self.p.u32(obj + 8) or 0) << 3 if obj else 0

    def name(self, obj):
        return self.classes.get(self.typ(obj), {}).get('name')

    def lineage(self, klass):
        if klass not in self.lineages:
            seen, current = [], klass
            while current in self.classes and current not in seen and len(seen) < 64:
                seen.append(current)
                current = self.p.u64(current + 0xc0)
            self.lineages[klass] = seen
        return self.lineages[klass]

    def field(self, obj, name):
        matches = {f['offset']: f for k in self.lineage(self.typ(obj)) for f in self.schema[k].values() if f['name'] == name}
        if len(matches) != 1:
            raise ValueError(f'Unresolved/ambiguous {self.name(obj)}.{name}')
        return next(iter(matches.values()))

    def ref(self, obj, name):
        f = self.field(obj, name)
        if not f['descriptor'].startswith(('L', '[')):
            raise ValueError('Reference field required')
        return (self.p.u32(obj + f['offset']) or 0) << 3

    def refs(self, obj):
        offsets = set()
        for k in self.lineage(self.typ(obj)):
            for f in self.schema[k].values():
                if f['offset'] in offsets or not f['descriptor'].startswith(('L', '[')):
                    continue
                offsets.add(f['offset'])
                child = (self.p.u32(obj + f['offset']) or 0) << 3
                if child:
                    yield child, f

    def find(self, root, wanted, depth=4, limit=4096):
        pending = collections.deque([(root, [])])
        seen = {root}
        found = {}
        while pending and len(seen) <= limit:
            obj, path = pending.popleft()
            if self.name(obj) == wanted:
                found[obj] = path
                continue
            if len(path) >= depth:
                continue
            for child, field in self.refs(obj):
                if child in seen or self.typ(child) not in self.classes:
                    continue
                seen.add(child)
                pending.append((child, path + [dict(owner=hex(obj), field=field['name'], offset=field['offset'], target=hex(child))]))
        if len(found) != 1:
            raise ValueError(f'Expected one {wanted}; found {len(found)} (visited={len(seen)})')
        return next(iter(found.items()))

    def array(self, obj, limit=4096):
        if self.p.u64(self.typ(obj)) != self.object_array_vtable:
            raise ValueError('Expected object-array class')
        count = self.p.u32(obj + 12)
        if count is None or count > limit:
            raise ValueError('Array length out of bounds')
        raw = self.p.read(obj + 16, count * 4) if count else b''
        if raw is None:
            raise ValueError('Unreadable reference array')
        return [v << 3 for v in struct.unpack('<' + 'I' * count, raw)]

    def root(self):
        self.binding.player()
        mirror = self.p.u64(self.binding.manager_type + 0x98)
        return (self.p.u32(mirror + self.binding.singleton_offset) or 0) << 3

    def static_queue_offsets(self, obj):
        offsets = {}
        for klass in self.lineage(self.typ(obj)):
            cp = int(self.classes[klass]['cp'], 16)
            if self.p.u64(cp + 40) != klass:
                raise ValueError('Stale queue metadata')
            tag_ptr = self.p.u64(cp + 16)
            count = self.p.u32(tag_ptr) if tag_ptr else 0
            tags = self.p.read(tag_ptr + 4, count) if count and count < 65536 else None
            slots = self.p.read(cp + 80, count * 8) if tags else None
            cache = self.p.u64(cp + 64)
            entries = self.p.u32(cache) if cache else 0
            raw = self.p.read(cache + 16, entries * 32) if entries and entries < 65536 else None
            if not tags or not slots or not raw:
                continue
            values = struct.unpack('<' + 'Q' * count, slots)

            def utf(index):
                if not 0 < index < count or tags[index] != 10:
                    return None
                address = values[index] & ~3
                size = self.p.u16(address)
                data = self.p.read(address + 6, size) if size and size <= 256 else None
                return data.decode('utf-8', 'replace') if data else None

            for index in range(entries):
                _, holder, bits, field_offset = struct.unpack_from('<4Q', raw, index * 32)
                ci = bits & 65535
                if holder not in self.classes or bits >> 16 & 255 != 0xae or not 0 < ci < count or tags[ci] != 4:
                    continue
                nt = values[ci] >> 16 & 65535
                if not 0 < nt < count or tags[nt] != 7:
                    continue
                name, desc = utf(values[nt] & 65535), utf(values[nt] >> 16 & 65535)
                if name not in ('P_INDEX_OFFSET', 'C_INDEX_OFFSET') or desc != 'J':
                    continue
                mirror = self.p.u64(holder + 0x98)
                value = self.p.u64(mirror + field_offset) if mirror and 0 <= field_offset < 65536 else None
                if value is not None and 12 <= value <= 4096:
                    offsets[name] = dict(offset=value, static_holder=self.classes[holder]['name'], mirror_field_offset=field_offset)
        return offsets

    def queue(self, obj, origin):
        fields = {f['name']: f for k in self.lineage(self.typ(obj)) for f in self.schema[k].values()}
        snapshots = {}
        for name, field in fields.items():
            if name in ('producerIndex', 'consumerIndex', 'producerMask', 'consumerMask', 'producerBuffer', 'consumerBuffer'):
                value = self.p.u64(obj + field['offset']) if field['descriptor'] == 'J' else self.ref(obj, name)
                snapshots[name] = dict(offset=field['offset'], value=hex(value) if field['descriptor'].startswith('[') else value)
        return dict(object=hex(obj), class_name=self.name(obj), origin=origin,
                    fields=snapshots, index_offset_constants=self.static_queue_offsets(obj))

    def snapshot(self):
        root = self.root()
        network, path = self.find(root, '1150755399', depth=3)
        paths = path
        nodes = [network]
        for wanted in ('1819726370', '343516411', '1803671224', '682784997'):
            obj, path = self.find(nodes[-1], wanted, depth=2)
            nodes.append(obj)
            paths.extend(path)
        queues = {}
        for node in nodes:
            for child, field in self.refs(node):
                typ = self.name(child) or ''
                if 'Queue' in typ:
                    queues[child] = self.queue(child, dict(owner=hex(node), owner_class=self.name(node), field=field['name']))
        channels = []
        router = nodes[-1]
        array = self.ref(router, 'int')
        for index, channel in enumerate(self.array(array, limit=32)):
            if not channel:
                continue
            pipeline = self.ref(channel, 'long')
            loop = self.ref(channel, 'implements')
            tail = self.ref(pipeline, 'tail')
            contexts, seen = [], set()
            while tail and tail not in seen and len(contexts) < 32:
                seen.add(tail)
                handlers = [(obj, f) for obj, f in self.refs(tail) if f['name'] == 'handler']
                executors = [(obj, f) for obj, f in self.refs(tail) if f['name'] == 'executor']
                contexts.append(dict(object=hex(tail), class_name=self.name(tail),
                                     handlers=[dict(object=hex(obj), class_name=self.name(obj)) for obj, _ in handlers],
                                     explicit_executors=[hex(obj) for obj, _ in executors]))
                for executor, _ in executors:
                    for obj, f in self.refs(executor):
                        if f['name'] in ('taskQueue', 'tailTasks'):
                            queues[obj] = self.queue(obj, dict(owner=hex(executor), field=f['name'], channel=hex(channel)))
                tail = self.ref(tail, 'prev')
            for obj, f in self.refs(loop):
                if f['name'] in ('taskQueue', 'tailTasks'):
                    queues[obj] = self.queue(obj, dict(owner=hex(loop), field=f['name'], channel=hex(channel)))
            channels.append(dict(index=index, object=hex(channel), class_name=self.name(channel),
                                 pipeline=hex(pipeline), event_loop=hex(loop), event_loop_class=self.name(loop), contexts=contexts))
        for edge in paths:
            if (self.p.u32(int(edge['owner'], 16) + edge['offset']) or 0) << 3 != int(edge['target'], 16):
                raise ValueError('Network path changed during capture')
        return dict(root=hex(root), network_path=paths, router=hex(router), channel_array=hex(array),
                    channels=channels, queues=list(queues.values()),
                    channel_selection='All nonnull router entries; packet-specific route not assumed')
