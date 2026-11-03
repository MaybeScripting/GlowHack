"""Validate bounded static/native evidence without claiming a live execution trace."""
import argparse
import json
from pathlib import Path

from shot_geometry import validate_addition_native


def instructions(capture):
    return [f"{i['mnemonic']} {i['operands']}".rstrip() for i in capture['linear_instructions']]


def analyze(directory):
    native = json.loads((directory / 'native.json').read_text())
    captures = {c['method']: c for c in native['captures']}
    addition = captures['0x2652d8cd4a0']
    if not addition['native_stable']:
        raise ValueError('Addition code changed during capture')
    operation = validate_addition_native(instructions(addition))
    ctor = captures['0x265198bfb30']
    stores = [s for s in instructions(ctor) if s.startswith('vmovsd')]
    expected = ['vmovsd qword ptr [rdx + 0x10], xmm0',
                'vmovsd qword ptr [rdx + 0x20], xmm1',
                'vmovsd qword ptr [rdx + 0x18], xmm2']
    if not ctor['native_stable'] or stores != expected:
        raise ValueError('Unsupported constructor mapping')
    helper = captures['0x265195da7e0']
    code = instructions(helper)
    required = [
        'vmulss xmm2, xmm2, dword ptr [rsp + 0x78]',
        'vcvtss2sd xmm2, xmm2, xmm2',
        'vmulss xmm1, xmm1, dword ptr [rsp + 0x78]',
        'vcvtss2sd xmm1, xmm1, xmm1',
        'vmulss xmm3, xmm3, dword ptr [rsp + 0x78]',
        'vcvtss2sd xmm3, xmm3, xmm3',
        'vmovsd qword ptr [rdx + 0x10], xmm2',
        'vmovsd qword ptr [rdx + 0x20], xmm1',
        'vmovsd qword ptr [rdx + 0x18], xmm3',
    ]
    if not helper['native_stable'] or not all(s in code for s in required):
        raise ValueError('Unsupported angle helper; inspect the new native capture')
    return dict(pid=native['pid'], jvm_sha256=native['jvm_sha256'],
                addition=dict(method=addition['method'], operation=operation,
                              component_offsets=[16, 32, 24],
                              result='fresh vector, componentwise input1 + input2'),
                constructor=dict(method=ctor['method'], argument_memory_offsets=[16, 32, 24]),
                angle_helper=dict(method='0x265195da7e0',
                                  observed='float products scaled by fourth float argument, converted to doubles',
                                  stores={'16': 'xmm2', '32': 'xmm1', '24': 'xmm3'},
                                  conditional='third float > 0 calls another helper after initial stores',
                                  full_formula_verified=False),
                limits=['Builder entry is an interpreter adapter; candidate call positions alone do not prove operand flow.',
                        'Trig constants, conditional helper and origin semantics are not fully resolved.',
                        'No live full-vector write, atomicity, socket send or hit effect is established.'])


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('directory', type=Path)
    args = parser.parse_args()
    report = analyze(args.directory)
    (args.directory / 'analysis.json').write_text(json.dumps(report, indent=2), encoding='utf-8')
    print(json.dumps(report, indent=2))
