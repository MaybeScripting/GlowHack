"""Conservative CFG for the captured JVM, using its native template advances.

This deliberately fails on unresolved instruction lengths and control transfers.
It does not use the older opcode permutation or infer missing switch layouts.
"""
from collections import deque


INVOKES = {0x48: 3, 0x79: 3, 0x86: 3, 0xce: 5}
RETURNS = {0x7c, 0x7e}


def instruction_profile(template):
    opcode = template['opcode']
    code = {(i['mnemonic'], i['operands']) for i in template['instructions']}
    if opcode == 0xd2:
        sequence = [(i['mnemonic'], i['operands']) for i in template['instructions']]
        if sequence != [('pop', 'rax'), ('cmp', 'rax, qword ptr [rax]'), ('jmp', '0x26566a16773')]:
            raise ValueError('Unverified external exception exit')
        return dict(length=1, kind='external_exit', external_native_exits=template['exits'])
    if opcode == 0xa1:
        required = {('lea', 'rbx, [r13 + 4]'), ('and', 'rbx, 0xfffffffffffffffc'),
                    ('mov', 'ecx, dword ptr [rbx + 4]'), ('mov', 'edx, dword ptr [rbx + 8]'),
                    ('bswap', 'ecx'), ('bswap', 'edx'),
                    ('mov', 'edx, dword ptr [rbx + rax*4 + 0xc]'), ('add', 'r13, rdx')}
        if not required <= code:
            raise ValueError('Unverified tableswitch layout')
        return dict(length=None, kind='tableswitch')
    if opcode in INVOKES:
        if ('movzx', 'edx, word ptr [r13 + 1]') not in code:
            raise ValueError('Invoke cache operand is not verified')
        return dict(length=INVOKES[opcode], kind='invoke')
    if opcode in RETURNS:
        if template['advances']:
            raise ValueError('Unexpected return advance')
        return dict(length=1, kind='return')
    if ('add', 'r13, rdx') in code:
        required = {('movsx', 'edx, word ptr [r13 + 1]'), ('bswap', 'edx'),
                    ('sar', 'edx, 0x10'), ('movsxd', 'rdx, edx')}
        if not required <= code:
            raise ValueError(f'Unverified branch encoding {hex(opcode)}')
        if template['advances'] == [3]:
            return dict(length=3, kind='conditional')
        if not template['advances']:
            return dict(length=3, kind='goto')
        raise ValueError('Ambiguous branch advance')
    if template['dynamic_bcp']:
        raise ValueError(f'Unresolved bytecode control flow {hex(opcode)}')
    if len(template['advances']) != 1 or not 1 <= template['advances'][0] <= 16:
        raise ValueError(f'Unresolved bytecode length {hex(opcode)}')
    if any(e['kind'] == 'decode_failure' for e in template['exits']):
        raise ValueError('Undecodable native template')
    return dict(length=template['advances'][0], kind='fallthrough',
                external_native_exits=[e for e in template['exits'] if e['kind'] == 'outside_capture'])


def decode_cfg(region, templates, minimum_end=0):
    profiles = {}
    instructions, positions, branch_targets = [], set(), set()
    position = 0
    while position < len(region):
        opcode = region[position]
        if opcode not in profiles:
            if opcode not in templates:
                raise ValueError('Opcode not captured')
            profiles[opcode] = instruction_profile(templates[opcode])
        profile = profiles[opcode]
        targets = []
        if profile['kind'] == 'tableswitch':
            base = (position+4) & ~3
            if base+12 > len(region):
                raise ValueError('Truncated switch header')
            low = int.from_bytes(region[base+4:base+8], 'big', signed=True)
            high = int.from_bytes(region[base+8:base+12], 'big', signed=True)
            count = high-low+1
            if not 0 < count <= 65536 or base+12+count*4 > len(region):
                raise ValueError('Invalid switch case count')
            end = base+12+count*4
            targets = [position+int.from_bytes(region[p:p+4], 'big', signed=True)
                       for p in [base, *range(base+12, end, 4)]]
            branch_targets.update(targets)
        else:
            end = position + profile['length']
        if end > len(region):
            raise ValueError('Truncated instruction')
        if profile['kind'] in ('goto', 'conditional'):
            targets = [position + int.from_bytes(region[position+1:position+3], 'big', signed=True)]
            branch_targets.update(targets)
        record = dict(offset=position, opcode=opcode, end=end, kind=profile['kind'], targets=targets)
        instructions.append(record)
        positions.add(position)
        position = end
        if profile['kind'] in ('return', 'external_exit') and position >= minimum_end and branch_targets <= positions:
            break
    else:
        raise ValueError('No verified method end')
    if not branch_targets <= positions:
        raise ValueError('Branch does not land on an instruction boundary')
    successors = {}
    for instruction in instructions:
        edges = list(instruction['targets'])
        if instruction['kind'] not in ('return', 'external_exit', 'goto', 'tableswitch'):
            edges.append(instruction['end'])
        if any(edge not in positions for edge in edges):
            raise ValueError('Fallthrough outside verified method')
        successors[instruction['offset']] = edges
    return dict(code_length=position, instructions=instructions, successors=successors)


def reachable(successors, roots=(0,), excluded=()):
    queue, seen, excluded = deque(roots), set(), set(excluded)
    while queue:
        position = queue.popleft()
        if position in seen or position in excluded:
            continue
        if position not in successors:
            raise ValueError('Control-flow root outside method')
        seen.add(position)
        queue.extend(successors[position])
    return seen


def verify_zero_chain(cfg, zero=134, load=137, call=139, roots=(0,)):
    predecessors = {n: [] for n in cfg['successors']}
    for source, targets in cfg['successors'].items():
        for target in targets:
            predecessors[target].append(source)
    if any(n not in predecessors for n in (zero, load, call)):
        raise ValueError('Argument chain is not on decoded boundaries')
    return dict(call_reachable=call in reachable(cfg['successors'], roots=roots),
                load_predecessors=predecessors[load], call_predecessors=predecessors[call],
                zero_dominates_call=call not in reachable(cfg['successors'], roots=roots, excluded=(zero,)),
                immediate_chain_required=(predecessors[load] == [zero] and predecessors[call] == [load]
                                          and load not in roots and call not in roots))
