"""Verify the captured local argument path without claiming a full control-flow graph."""
import argparse
import json
from pathlib import Path


def text_instructions(template):
    return [f"{i['mnemonic']} {i['operands']}".rstrip() for i in template['instructions']]


def require_equal(actual, expected, name):
    if actual != expected:
        raise ValueError(f'Changed {name} template or argument sequence')


def analyze(path, interpreter):
    require_equal((path['pid'], path['jvm_sha256']),
                  (interpreter['pid'], interpreter['jvm_sha256']), 'JVM identity')
    templates = {t['opcode']: t for t in interpreter['templates']}
    float_templates = {t['opcode']: t for t in path['templates']}
    float_row = path['float_dispatch_row']
    dispatch = ['movabs r10, ' + float_row, 'jmp qword ptr [r10 + rbx*8]']
    require_equal(text_instructions(templates[0x2e]), [
        'vxorps xmm0, xmm0, xmm0', 'movzx ebx, byte ptr [r13 + 3]', 'add r13, 3',
        *dispatch], 'positive float zero')
    require_equal(text_instructions(templates[0x8c]), [
        'movzx ebx, byte ptr [r13 + 1]', 'neg rbx',
        'vmovss xmm0, dword ptr [r14 + rbx*8]',
        'movzx ebx, byte ptr [r13 + 2]', 'add r13, 2', *dispatch], 'indexed float load')
    for opcode, local, length in [(0x97, 'r14', 4), (0x17, 'r14 - 8', 4),
                                   (0x88, 'r14 - 0x10', 3), (0x89, 'r14 - 0x18', 3)]:
        require_equal(text_instructions(templates[opcode]), [
            f'vmovss xmm0, dword ptr [{local}]',
            f'movzx ebx, byte ptr [r13 + {length}]', f'add r13, {length}', *dispatch],
            f'wrapper local load {hex(opcode)}')
    for opcode in (0x2e, 0x8c, 0x97, 0x17, 0x88, 0x89):
        require_equal(text_instructions(float_templates[opcode])[:3], [
            'sub rsp, 8', 'vmovss dword ptr [rsp], xmm0',
            'jmp ' + templates[opcode]['target']], f'float-state spill {hex(opcode)}')
    require_equal(path['callsite_offset'], 131, 'callsite offset')
    require_equal(path['callsite_hex'], '868e002e9ef88c04488f00489000', 'callsite')
    wrapper = bytes.fromhex(path['wrapper_code_hex'])
    require_equal(wrapper[:30].hex(),
                  '449721c48617ae408a88421f8902b8520013ba110ca8f779cc0048cd007e', 'wrapper body')
    if '0x265195d9170' not in (path['entries'][0]['f1'], path['entries'][0]['f2']):
        raise ValueError('Builder invocation target changed')
    binding = path['wrapper_helper_binding']
    if '0x265195da7e0' not in (binding['f1'], binding['f2']):
        raise ValueError('Wrapper invocation target changed')
    return dict(pid=path['pid'], jvm_sha256=path['jvm_sha256'],
                builder=path['builder'], wrapper=path['wrapper'], helper='0x265195da7e0',
                fallthrough_sequence=[
                    dict(offset=131, operation='invoke second angle getter'),
                    dict(offset=134, operation='push float +0.0', length=3, ignored_bytes='9ef8'),
                    dict(offset=137, operation='load float local 4', length=2),
                    dict(offset=139, operation='invoke (FFFF) vector wrapper', cache_index=143)],
                wrapper_float_locals=[0, 1, 2, 3],
                third_argument_on_this_path=dict(value=0.0, ieee754_bits='0x00000000',
                                                source='constant at builder bytecode offset 134'),
                fourth_argument_on_this_path=dict(source='builder float local 4'),
                implication='For the verified fallthrough sequence the third argument is positive zero, so the conditional helper is skipped.',
                complete_incoming_cfg_verified=False, live_argument_capture=False,
                limits=['The local sequence and current invocation cache are verified statically.',
                        'Other incoming control-flow edges and alternate callers have not been analyzed.',
                        'No full-vector replacement, serialization timing or server effect was measured.'])


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('path', type=Path)
    parser.add_argument('interpreter', type=Path)
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args()
    report = analyze(json.loads(args.path.read_text()), json.loads(args.interpreter.read_text()))
    args.out.write_text(json.dumps(report, indent=2), encoding='utf-8')
    print(json.dumps(report, indent=2))
