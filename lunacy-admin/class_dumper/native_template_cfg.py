"""Bounded native-template CFG traversal; never decodes adjacent bytes as fallthrough."""
from collections import deque

from capstone import Cs, CS_ARCH_X86, CS_MODE_64


def walk_template(template):
    base = int(template['target'], 16)
    raw = bytes.fromhex(template['raw_hex'])
    decoder = Cs(CS_ARCH_X86, CS_MODE_64)
    pending, seen, instructions, exits = deque([base]), set(), [], []
    while pending:
        address = pending.popleft()
        if address in seen:
            continue
        if len(seen) >= 2048:
            raise ValueError('Native template CFG budget exceeded')
        seen.add(address)
        offset = address - base
        if not 0 <= offset < len(raw):
            exits.append(dict(address=hex(address), kind='outside_capture'))
            continue
        ins = next(decoder.disasm(raw[offset:offset+15], address, count=1), None)
        if ins is None:
            exits.append(dict(address=hex(address), kind='decode_failure'))
            continue
        instructions.append(dict(address=hex(address), mnemonic=ins.mnemonic, operands=ins.op_str,
                                 bytes=ins.bytes.hex()))
        if ins.mnemonic in ('ret', 'int3', 'ud2', 'hlt'):
            exits.append(dict(address=hex(address), kind=ins.mnemonic))
        elif ins.mnemonic == 'jmp':
            if ins.op_str.startswith('0x'):
                pending.append(int(ins.op_str, 16))
            else:
                exits.append(dict(address=hex(address), kind='indirect_jump', operands=ins.op_str))
        elif ins.mnemonic.startswith('j'):
            if not ins.op_str.startswith('0x'):
                raise ValueError('Unsupported native branch encoding')
            pending.extend((int(ins.op_str, 16), address+ins.size))
        else:
            # Calls return to this template. Runtime callee bodies are not traversed.
            pending.append(address+ins.size)
    instructions.sort(key=lambda i: int(i['address'], 16))
    advances = sorted({int(i['operands'].split(', ')[1], 0) for i in instructions
                       if i['mnemonic'] == 'add' and i['operands'].startswith('r13, 0x')})
    if any(i['mnemonic'] == 'inc' and i['operands'] == 'r13' for i in instructions):
        advances = sorted(set(advances) | {1})
    # Capstone renders small integer immediates in decimal.
    for i in instructions:
        if i['mnemonic'] == 'add' and i['operands'].startswith('r13, '):
            try:
                advances = sorted(set(advances) | {int(i['operands'].split(', ')[1], 0)})
            except ValueError:
                pass
    writes_bcp = [i for i in instructions if i['operands'].startswith('r13, ')
                  and i['mnemonic'] in ('add', 'sub', 'mov', 'lea', 'and', 'xor')]
    dynamic_bcp = [i for i in writes_bcp if not
                   (i['mnemonic'] == 'add' and i['operands'].split(', ')[1].lstrip('-').isdigit())
                   and not (i['mnemonic'] == 'add' and i['operands'].split(', ')[1].startswith('0x'))]
    return dict(opcode=template['opcode'], target=template['target'], instructions=instructions,
                exits=exits, advances=advances, dynamic_bcp=dynamic_bcp)
