"""Validated geometric interpretations; does not alter game memory."""
import math


def endpoint_ray(start,end):
    if len(start)!=3 or len(end)!=3 or not all(math.isfinite(v) for v in (*start,*end)):
        raise ValueError('Expected finite three-dimensional points')
    delta=tuple(b-a for a,b in zip(start,end))
    length=math.hypot(*delta)
    if length<=1e-10:raise ValueError('Degenerate ray')
    return dict(length=length,direction=tuple(v/length for v in delta))


def validate_addition_native(instructions):
    """Check the exact observed vector-add data path, ignoring unrelated JIT bookkeeping."""
    required=['vmovsd xmm0, qword ptr [rdx + 0x10]',
              'vmovsd xmm1, qword ptr [r8 + 0x10]',
              'vmovsd xmm2, qword ptr [rdx + 0x18]',
              'vmovsd xmm3, qword ptr [r8 + 0x18]',
              'vmovsd xmm4, qword ptr [rdx + 0x20]',
              'vmovsd xmm5, qword ptr [r8 + 0x20]',
              'vaddsd xmm0, xmm0, xmm1','vaddsd xmm2, xmm2, xmm3','vaddsd xmm4, xmm4, xmm5',
              'vmovsd qword ptr [rax + 0x10], xmm0','vmovsd qword ptr [rax + 0x18], xmm2',
              'vmovsd qword ptr [rax + 0x20], xmm4']
    relevant=[x for x in instructions if x.startswith(('vmovsd','vaddsd','vsubsd','vmulsd','vdivsd'))]
    compiled=[
        'vmovsd xmm0, qword ptr [r8 + 0x10]',
        'vaddsd xmm1, xmm0, qword ptr [rdx + 0x10]',
        'vmovsd xmm0, qword ptr [r8 + 0x20]',
        'vaddsd xmm2, xmm0, qword ptr [rdx + 0x20]',
        'vmovsd xmm0, qword ptr [r8 + 0x18]',
        'vaddsd xmm0, xmm0, qword ptr [rdx + 0x18]',
        'vmovsd qword ptr [rax + 0x10], xmm1',
        'vmovsd qword ptr [rax + 0x18], xmm0',
        'vmovsd qword ptr [rax + 0x20], xmm2']
    if relevant not in (required,compiled):raise ValueError('Unsupported or changed vector transform')
    return 'componentwise_addition'
