"""Offline reconstruction of the captured helper's nonpositive third-argument path.

The two angles are numbered by JVM argument order. World-axis and camera bindings
are not inferred here. Float arithmetic rounds after each captured SSE operation.
"""
from dataclasses import dataclass
import hashlib
import math
import struct


DEGREES = 0.01745329238474369
PI = 3.1415927410125732
TABLE_SCALE = 10430.3779296875


def float32(value):
    try:
        rounded = struct.unpack('<f', struct.pack('<f', value))[0]
    except (OverflowError, struct.error) as exc:
        raise ValueError('Value outside float32 range') from exc
    if not math.isfinite(rounded):
        raise ValueError('Expected a finite float32 value')
    return rounded


@dataclass(frozen=True)
class AngleModel:
    table: tuple

    def __post_init__(self):
        if len(self.table) != 65536 or any(not math.isfinite(x) or abs(x) > 1.000001 for x in self.table):
            raise ValueError('Expected a finite 65536-entry trig table')

    @classmethod
    def from_captures(cls, helper, cosine, sine):
        if len({(r['pid'], r['jvm_sha256']) for r in (helper, cosine, sine)}) != 1:
            raise ValueError('Captures belong to different JVM profiles')
        if [r['method'] for r in (helper, cosine, sine)] != [
                '0x265195da7e0', '0x2650b4923f8', '0x2650b4930d8']:
            raise ValueError('Unexpected helper binding')
        expected = [DEGREES, PI, DEGREES, PI, TABLE_SCALE, DEGREES, DEGREES, TABLE_SCALE]
        if [c['float32'] for c in helper['constants']] != expected:
            raise ValueError('Angle constants changed')
        masks = helper['masks']
        if len(masks) != 5 or any(m['raw_hex'] != '00000080'*4 for m in masks):
            raise ValueError('Unexpected angle sign masks')
        if ([c['float32'] for c in cosine['constants']] != [TABLE_SCALE, 16384.0]
                or [c['float32'] for c in sine['constants']] != [TABLE_SCALE]):
            raise ValueError('Trig indexing constants changed')
        table = cosine['table']
        raw = bytes.fromhex(table['data_hex'])
        if len(raw) != 65536*4 or hashlib.sha256(raw).hexdigest() != table['sha256']:
            raise ValueError('Trig table content mismatch')
        return cls(struct.unpack('<65536f', raw))

    def lookup(self, radians, cosine=False):
        index = float32(radians * TABLE_SCALE)
        if cosine:
            index = float32(index + 16384.0)
        # This bounded model excludes the JVM conversion overflow slow path.
        if not -2147483648 < index < 2147483648:
            raise ValueError('Trig index outside verified conversion path')
        return self.table[math.trunc(index) & 65535]

    def displacement(self, angle0, angle1, third, scale):
        angle0, angle1, third, scale = map(float32, (angle0, angle1, third, scale))
        if third > 0:
            raise ValueError('Positive third argument invokes the unresolved conditional helper')
        if max(abs(angle0), abs(angle1)) > 3600000 or not 0 < scale < 1e7:
            raise ValueError('Arguments outside bounded model range')
        first = float32(float32(-angle0 * DEGREES) - PI)
        second = float32(-angle1 * DEGREES)
        sin_first, cos_first = self.lookup(first), self.lookup(first, cosine=True)
        negative_cos_second = -self.lookup(second, cosine=True)
        sin_second = self.lookup(second)
        return (float32(float32(sin_first * negative_cos_second) * scale),
                float32(sin_second * scale),
                float32(float32(cos_first * negative_cos_second) * scale))
