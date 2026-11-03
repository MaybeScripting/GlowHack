"""Big-endian prefix of 1666489336.case(DataOutput), verified for this JVM build.

This handles nested shot data, not an entire framed network packet.
"""
from dataclasses import dataclass
import math
import struct
from shot_geometry import endpoint_ray

PREFIX=struct.Struct('>BiH6dif')


def vector_write_order(accesses, *, component_offsets=(16,24,32)):
    """Validate contiguous field/component/write matches from the method analysis."""
    ordered=sorted(accesses,key=lambda x:x['position'])
    if len(component_offsets)!=3 or len(set(component_offsets))!=3:
        raise ValueError('Expected three distinct component offsets')
    groups=[]
    for index,entry in enumerate(ordered):
        if entry['name']!='writeDouble' or entry['descriptor']!='(D)V':continue
        if index<2:raise ValueError('Missing vector component evidence')
        owner,component=ordered[index-2:index]
        if owner['descriptor']!='L626570613;' or component['descriptor']!='D':
            raise ValueError('Non-vector writeDouble or incomplete evidence')
        groups.append((owner['name'],owner['field_offset'],component['field_offset']))
    if len(groups)!=6:raise ValueError('Expected two complete three-component vectors')
    out=[]
    for start in (0,3):
        group=groups[start:start+3]
        if len({(name,offset) for name,offset,_ in group})!=1 or [component for _,_,component in group]!=list(component_offsets):
            raise ValueError('Unsupported vector write order')
        out.append(dict(name=group[0][0],offset=group[0][1]))
    if out[0]==out[1]:raise ValueError('Duplicate vector field')
    return out


@dataclass(frozen=True)
class ShotPrefix:
    flag: bool
    instance_id: int
    short_bits: int
    first_vector: tuple
    second_vector: tuple
    integer_value: int
    float_value: float
    bytes_consumed: int=PREFIX.size

    def ray_candidate(self):
        """Interpret vectors as origin/endpoint; semantics require independent proof."""
        return endpoint_ray(self.first_vector,self.second_vector)


def decode_prefix(data,offset=0):
    if not isinstance(offset,int) or isinstance(offset,bool) or offset<0:
        raise ValueError('Offset must be a nonnegative integer')
    if len(data)-offset<PREFIX.size:raise ValueError('Truncated shot-data prefix')
    flag,instance_id,short_bits,*values=PREFIX.unpack_from(data,offset)
    if not all(math.isfinite(x) for x in values):raise ValueError('Non-finite shot value')
    if any(abs(x)>1e9 for x in values[:6]):raise ValueError('Vector outside diagnostic bounds')
    return ShotPrefix(bool(flag),instance_id,short_bits,tuple(values[:3]),tuple(values[3:6]),values[6],values[7])
