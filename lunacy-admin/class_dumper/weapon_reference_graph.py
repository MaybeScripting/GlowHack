"""Bounded candidate graph traversal; word matches are not proven Java fields."""
import collections
import struct


def search(memory, root, types, sizes, targets, heap, array_vtable,
           max_nodes=16384, max_depth=10, max_array=2048):
    queue = collections.deque([(root, [])])
    seen = {root}
    paths = []
    stats = collections.Counter()

    def klass(obj):
        value = memory.read(obj + 8, 4)
        return struct.unpack('<I', value)[0] << 3 if value else 0

    def name(typ):
        return types.get(typ, '<object-array>')

    while queue:
        obj, path = queue.popleft()
        typ = klass(obj)
        stats['visited'] += 1
        if typ in targets:
            paths.append(dict(root=hex(root), target=hex(obj), target_class=name(typ), path=path))
            continue
        if len(path) >= max_depth:
            stats['depth_limited'] += 1
            continue
        vt = memory.read(typ, 8) if typ else None
        array = vt == struct.pack('<Q', array_vtable)
        if array:
            header = memory.read(obj, 16)
            if not header: continue
            length = struct.unpack_from('<i', header, 12)[0]
            if not 0 <= length <= 1_000_000:
                stats['invalid_array_length'] += 1
                continue
            stats['arrays'] += 1
            stats['truncated_arrays'] += int(length > max_array)
            size = 16 + min(length, max_array) * 4
            start = 16
        else:
            size = sizes.get(typ, 0)
            if not 12 <= size <= 4096: continue
            start = 12
        raw = memory.read(obj, size)
        if not raw or klass(obj) != typ:
            stats['unstable_objects'] += 1
            continue
        for off in range(start, size - 3, 4):
            child = struct.unpack_from('<I', raw, off)[0] << 3
            if child in seen or not heap[0] <= child < heap[1]: continue
            ct = klass(child)
            cvt = memory.read(ct, 8) if ct else None
            if ct not in types and cvt != struct.pack('<Q', array_vtable): continue
            if len(seen) >= max_nodes:
                stats['node_limited'] += 1
                continue
            seen.add(child)
            edge = dict(owner=hex(obj), owner_class=name(typ), owner_type=hex(typ), offset=off,
                        target=hex(child), expected_class=name(ct),
                        target_type=hex(ct),
                        kind='array_element' if array else 'candidate_word')
            queue.append((child, path + [edge]))
    valid = []
    for item in paths:
        stable = True
        for edge in item['path']:
            owner = int(edge['owner'], 16)
            ref = memory.read(owner + edge['offset'], 4)
            if (not ref or struct.unpack('<I', ref)[0] << 3 != int(edge['target'], 16)
                    or klass(owner) != int(edge['owner_type'], 16)
                    or klass(int(edge['target'], 16)) != int(edge['target_type'], 16)):
                stable = False
                break
        if stable: valid.append(item)
        else: stats['unstable_paths'] += 1
    return valid, dict(stats)
