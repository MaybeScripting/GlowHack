"""Exact scalar encoding and conservative written-range matching."""
import math
import struct


def expected_vector_bytes(vectors):
    values = [vectors[vector]['values_by_field'][component]
              for vector in ('class', 'for') for component in ('final', 'else', 'public')]
    if not all(math.isfinite(v) for v in values):
        raise ValueError('Nonfinite component')
    return struct.pack('>6d', *values)


def written_matches(data, expected, writer_index):
    if len(expected) != 48 or not 0 <= writer_index <= len(data):
        raise ValueError('Invalid signature or written range')
    result, start = [], 0
    while (pos := data.find(expected, start, writer_index)) >= 0:
        result.append(pos)
        start = pos + 1
    return result


def region_key(snapshot):
    return snapshot['memory'], snapshot['offset'], snapshot['captured_length']


def fresh_transition(previous, current, expected, pending_observation_ns):
    if previous is None or region_key(previous) != region_key(current):
        return False
    return (previous['read_ns'][1] <= pending_observation_ns
            and expected not in previous['data']
            and bool(written_matches(current['data'], expected, current['captured_writer_index'])))


def active_frame_matches(frame, expected, context, after_ns, before_ns):
    if len(expected)!=56 or frame['context']!=context or frame['raw_ref_count']!=2:
        return []
    if not after_ns<=frame['read_ns'][0]<=frame['read_ns'][1]<=before_ns:
        return []
    data=bytes.fromhex(frame['data_hex'])
    if not len(data)<=frame['writer_before']<=frame['writer_after']<=frame['capacity']:
        return []
    positions=[];start=0
    while (pos:=data.find(expected,start))>=0:
        positions.append(pos);start=pos+1
    return positions
