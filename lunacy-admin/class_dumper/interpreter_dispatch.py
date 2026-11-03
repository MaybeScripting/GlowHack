"""Locate a dispatch row only when the opcode load and indexed jump agree."""


def locate_dispatch_row(instructions):
    matches = set()
    for load, address, jump in zip(instructions, instructions[1:], instructions[2:]):
        if (load['mnemonic'] != 'movzx' or load['operands'] != 'ebx, byte ptr [r13]'
                or address['mnemonic'] != 'movabs' or not address['operands'].startswith('r10, 0x')
                or jump['mnemonic'] != 'jmp' or jump['operands'] != 'qword ptr [r10 + rbx*8]'):
            continue
        if (int(address['address'], 16) != int(load['address'], 16) + len(bytes.fromhex(load['bytes']))
                or int(jump['address'], 16) != int(address['address'], 16) + len(bytes.fromhex(address['bytes']))):
            raise ValueError('Noncontiguous dispatch sequence')
        matches.add(int(address['operands'].split(', ')[1], 16))
    if len(matches) != 1:
        raise ValueError('Missing or ambiguous opcode dispatch sequence')
    result = matches.pop()
    if result <= 0 or result % 8:
        raise ValueError('Invalid dispatch table address')
    return result
