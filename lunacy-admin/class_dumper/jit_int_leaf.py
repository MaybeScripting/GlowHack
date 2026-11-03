"""Evaluate a strict register-only subset of JVM's compiled int codec leaves."""
MASK=0xffffffff
REGISTERS={'eax','ebx','ecx','edx','esi','edi','r8d','r9d','r10d','r11d','xmm0'}


def rotate(value,count,left=True):
    count&=31;value&=MASK
    if not count:return value
    if not left:count=32-count
    return ((value<<count)|(value>>(32-count)))&MASK


def evaluate(instructions,value,key,initial_registers=None,result_register='eax'):
    regs=dict(r8d=value&MASK,r9d=key&MASK) if initial_registers is None else {k:v&MASK for k,v in initial_registers.items()}
    returned=False
    for instruction in instructions:
        op,_,text=instruction.partition(' ')
        args=[x.strip() for x in text.split(',')]
        if op=='ret':returned=True;break
        if op in ('nop','endbr64'):continue
        if instruction in ('push rbp','pop rbp','mov rbp, rsp'):continue
        if op in ('add','sub') and args[0]=='rsp':
            int(args[1],0);continue
        if op=='mov' and text.startswith('qword ptr [rsp + ') and text.endswith('], rbp'):continue
        if op=='mov' and text.startswith('dword ptr [rsp - ') and text.endswith('], eax'):continue
        if op=='test' and text.startswith('dword ptr [rip ') and text.endswith('], eax'):continue
        if len(args)!=2 or args[0] not in REGISTERS:raise ValueError('Unsupported instruction: '+instruction)
        dst,src=args
        if src in REGISTERS:
            if src not in regs:raise ValueError('Uninitialized register: '+src)
            right=regs[src]
        else:
            try:right=int(src,0)
            except ValueError:raise ValueError('Unsupported operand: '+src)
        if op in ('mov','vmovd','movd'):regs[dst]=right&MASK;continue
        if dst not in regs:raise ValueError('Uninitialized register: '+dst)
        left=regs[dst]
        if op=='add':result=left+right
        elif op=='sub':result=left-right
        elif op=='xor':result=left^right
        elif op=='and':result=left&right
        elif op=='or':result=left|right
        elif op=='imul':result=left*right
        elif op=='rol':result=rotate(left,right)
        elif op=='ror':result=rotate(left,right,False)
        elif op=='shl':result=left<<(right&31)
        elif op=='shr':result=left>>(right&31)
        elif op=='sar':result=(left if left<0x80000000 else left-0x100000000)>>(right&31)
        else:raise ValueError('Unsupported operation: '+op)
        regs[dst]=result&MASK
    if not returned or result_register not in regs:raise ValueError('Missing return value')
    return regs[result_register]


def evaluate_float_bits(instructions,bits,key):
    return evaluate(instructions,0,0,initial_registers=dict(xmm0=bits,r8d=key),result_register='xmm0')


def read_leaf(memory,method,kind='int'):
    from capstone import Cs,CS_ARCH_X86,CS_MODE_64
    entry=memory.u64(method+56)
    raw=memory.read(entry,256) if entry else None
    if not raw:raise ValueError('Unreadable codec entry')
    instructions=[];size=0
    for ins in Cs(CS_ARCH_X86,CS_MODE_64).disasm(raw,entry):
        instructions.append(ins.mnemonic+(' '+ins.op_str if ins.op_str else ''));size+=ins.size
        if ins.mnemonic=='ret':break
    if kind=='float':evaluate_float_bits(instructions,0,0)
    elif kind=='int':evaluate(instructions,0,0)
    else:raise ValueError('Unsupported codec kind')
    if memory.u64(method+56)!=entry or memory.read(entry,size)!=raw[:size]:raise ValueError('Codec changed during read')
    return instructions
