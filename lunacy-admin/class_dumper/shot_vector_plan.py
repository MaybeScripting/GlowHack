"""Offline full-vector planning and exact serialization auditing for the captured JVM.

Coordinates use serializer order (final, else, public), not named world axes.
No process access is performed. A memory write of 24 bytes is not assumed atomic.
"""
import argparse
from dataclasses import dataclass
import json
import math
from pathlib import Path
import struct


SIGNATURE = struct.Struct('>6dif')
COMPONENTS = ('final', 'else', 'public')
MEMORY_OFFSETS = (16, 32, 24)


@dataclass(frozen=True)
class VectorPlan:
    original: bytes
    expected: bytes
    memory_bytes: bytes

    @property
    def changed_components(self):
        return tuple(i for i in range(3)
                     if self.original[24 + i*8:32 + i*8] != self.expected[24 + i*8:32 + i*8])


def plan_second_vector(signature, replacement):
    signature = bytes(signature)
    if len(signature) != SIGNATURE.size:
        raise ValueError('Expected exactly 56 nested payload bytes')
    values = SIGNATURE.unpack(signature)
    replacement = tuple(replacement)
    if len(replacement) != 3:
        raise ValueError('Expected three coordinates in serializer order')
    coordinates = (*values[:6], *replacement)
    if not all(math.isfinite(v) and abs(v) < 1e7 for v in coordinates):
        raise ValueError('Nonfinite or out-of-bounds coordinate')
    if not math.isfinite(values[7]):
        raise ValueError('Nonfinite payload float')
    encoded = struct.pack('>3d', *replacement)
    return VectorPlan(signature, signature[:24] + encoded + signature[48:],
                      struct.pack('<3d', replacement[0], replacement[2], replacement[1]))


def classify_serialized(plan, observed):
    observed = bytes(observed)
    if len(observed) != 56:
        raise ValueError('Expected exactly 56 observed bytes')
    if observed[:24] != plan.original[:24] or observed[48:] != plan.original[48:]:
        return dict(status='unrelated', components=(), changed_components=plan.changed_components)
    states = []
    for i in range(3):
        span = slice(24 + i*8, 32 + i*8)
        old, new, actual = plan.original[span], plan.expected[span], observed[span]
        states.append('unchanged' if old == new == actual else
                      'old' if actual == old else 'new' if actual == new else 'other')
    if 'other' in states:
        status = 'unrelated'
    elif not plan.changed_components:
        status = 'no_change'
    elif 'old' not in states:
        status = 'fully_changed'
    elif 'new' not in states:
        status = 'original'
    else:
        status = 'mixed'
    return dict(status=status, components=tuple(states), changed_components=plan.changed_components)


def audit_active_frame(plan, frame):
    """Match only complete signatures inside a stable readable/written range.

    Index equality is a snapshot check, not proof of an atomic snapshot or send.
    data_hex is assumed to start at logical buffer offset zero.
    """
    data = bytes.fromhex(frame['data_hex'])
    reader = frame.get('reader_before', frame.get('reader_index'))
    reader_after = frame.get('reader_after', reader)
    writer, writer_after, capacity = (frame[k] for k in ('writer_before', 'writer_after', 'capacity'))
    indices = (reader, reader_after, writer, writer_after, capacity)
    if any(type(v) is not int for v in indices):
        return dict(status='unverified_range', matches=[])
    if not (reader == reader_after and 0 <= reader <= writer == writer_after <= capacity):
        return dict(status='unstable_range', matches=[])
    if len(data) < writer:
        return dict(status='incomplete_capture', matches=[])
    matches, start = [], reader
    while (offset := data.find(plan.original[:24], start, writer)) >= 0:
        if offset + 56 <= writer:
            result = classify_serialized(plan, data[offset:offset + 56])
            if result['status'] != 'unrelated':
                matches.append(dict(offset=offset, end=offset + 56, **result))
        start = offset + 1
    return dict(status='checked', matches=matches)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--original-hex', required=True)
    parser.add_argument('--second', nargs=3, type=float, required=True)
    parser.add_argument('--observed-hex')
    parser.add_argument('--frames', type=Path)
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args()
    plan = plan_second_vector(bytes.fromhex(args.original_hex), args.second)
    report = dict(original_hex=plan.original.hex(), expected_hex=plan.expected.hex(),
                  memory_bytes_at_vector_plus_16=plan.memory_bytes.hex(),
                  serializer_components=COMPONENTS, serializer_memory_offsets=MEMORY_OFFSETS,
                  changed_components=plan.changed_components, atomic_write_proven=False,
                  shot_identity_proven=False, socket_send_proven=False)
    if args.observed_hex:
        report['observation'] = classify_serialized(plan, bytes.fromhex(args.observed_hex))
    if args.frames:
        with args.frames.open(encoding='utf-8') as stream:
            report['frames'] = [dict(line=i, **audit_active_frame(plan, json.loads(line)))
                                for i, line in enumerate(stream, 1) if line.strip()]
    args.out.write_text(json.dumps(report, indent=2), encoding='utf-8')
    print(args.out)


if __name__ == '__main__':
    main()
