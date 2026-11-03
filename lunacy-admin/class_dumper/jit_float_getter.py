"""Read float getter fast paths and resolve the actual interface dispatch slot."""
import math
import re
import struct
from capstone import Cs,CS_ARCH_X86,CS_MODE_64
from jit_int_leaf import read_leaf,evaluate_float_bits


def instructions(memory,address,limit=256):
    raw=memory.read(address,limit)
    if not raw:raise ValueError('Code unreadable')
    out=[]
    for ins in Cs(CS_ARCH_X86,CS_MODE_64).disasm(raw,address):
        text=ins.mnemonic+(' '+ins.op_str if ins.op_str else '')
        out.append(text)
        if ins.mnemonic=='ret' or text=='jmp qword ptr [rbx + 0x38]':break
    return out


def interface_slot(code):
    required=['mov r10d, dword ptr [rdx + 8]','shl r10, 3',
              'mov r11d, dword ptr [r10 + 0xc]',
              'lea r11, [r10 + r11*8 + 0x1d8]',
              'cmp rax, rbx','mov r11d, dword ptr [r11 + 8]',
              'mov rbx, qword ptr [r10 + r11]','jmp qword ptr [rbx + 0x38]']
    if not all(text in code for text in required):raise ValueError('Unsupported interface stub')
    offsets={int(m.group(1),16) for text in code if (m:=re.fullmatch(r'lea r10, \[r10 \+ 0x([0-9a-f]+)\]',text))}
    if len(offsets)!=1:raise ValueError('Ambiguous interface slot')
    offset=offsets.pop()
    if offset%8 or offset>512:raise ValueError('Invalid interface slot')
    return offset//8


class FloatGetterReader:
    def __init__(self,memory,getter,methods):
        self.p,self.getter,self.methods=memory,getter,methods;self.programs={}
        self.entry=memory.u64(getter+56);code=instructions(memory,self.entry)
        def unique(pattern):
            values={int(m.group(1),16) for text in code if (m:=re.fullmatch(pattern,text))}
            if len(values)!=1:raise ValueError('Unsupported getter: '+pattern)
            return values.pop()
        self.carrier_offset=unique(r'mov r11d, dword ptr \[rdx \+ 0x([0-9a-f]+)\]')
        self.carrier_type=unique(r'cmp r10d, 0x([0-9a-f]+)')<<3
        self.value_offset=unique(r'vmovss xmm0, dword ptr \[r10 \+ 0x([0-9a-f]+)\]')
        self.codec_offset=unique(r'mov r8d, dword ptr \[r10 \+ 0x([0-9a-f]+)\]')
        self.key=unique(r'mov r8d, 0x([0-9a-f]+)')
        self.interface=unique(r'movabs rax, 0x([0-9a-f]+)')
        stub=unique(r'call 0x([0-9a-f]+)')
        self.slot=interface_slot(instructions(memory,stub,160))
        self.profile=dict(getter=hex(getter),getter_entry=hex(self.entry),getter_native=code,
                          carrier_offset=self.carrier_offset,value_offset=self.value_offset,
                          codec_offset=self.codec_offset,key=hex(self.key),interface=hex(self.interface),dispatch_slot=self.slot)

    def typ(self,obj):return (self.p.u32(obj+8) or 0)<<3

    def program(self,codec):
        klass=self.typ(codec)
        if klass in self.programs:
            method,entry,program=self.programs[klass]
            if self.p.u64(method+56)==entry:return program
        length=self.p.u32(klass+12)
        if length is None or length>4096:raise ValueError('Invalid vtable size')
        table=klass+0x1d8+length*8;method=None
        for index in range(256):
            interface=self.p.u64(table+index*16)
            if not interface:break
            if interface==self.interface:
                offset=self.p.u32(table+index*16+8)
                if offset is None or offset%8 or not 0x100<=offset<=65536:raise ValueError('Invalid itable offset')
                method=self.p.u64(klass+offset+self.slot*8);break
        if method not in self.methods:raise ValueError('Interface method unresolved')
        if self.methods[method]!=klass:raise ValueError('Unsupported inherited codec')
        program=read_leaf(self.p,method,kind='float');entry=self.p.u64(method+56)
        self.programs[klass]=(method,entry,program)
        self.profile.setdefault('selected_methods',{})[hex(klass)]=dict(method=hex(method),entry=hex(entry),native=program)
        return program

    def read(self,owner):
        if self.p.u64(self.getter+56)!=self.entry:raise ValueError('Getter recompiled; rebuild profile')
        owner_type=self.typ(owner);carrier=(self.p.u32(owner+self.carrier_offset) or 0)<<3
        if self.typ(carrier)!=self.carrier_type:raise ValueError('Carrier class mismatch')
        codec=(self.p.u32(carrier+self.codec_offset) or 0)<<3;codec_type=self.typ(codec)
        bits=self.p.u32(carrier+self.value_offset)
        if bits is None:raise ValueError('Float value unreadable')
        value=struct.unpack('<f',struct.pack('<I',evaluate_float_bits(self.program(codec),bits,self.key)))[0]
        if not math.isfinite(value):raise ValueError('Non-finite angle candidate')
        if self.typ(owner)!=owner_type or (self.p.u32(owner+self.carrier_offset) or 0)<<3!=carrier or self.typ(carrier)!=self.carrier_type:
            raise ValueError('Carrier moved during read')
        if self.typ(codec)!=codec_type or (self.p.u32(carrier+self.codec_offset) or 0)<<3!=codec or self.p.u32(carrier+self.value_offset)!=bits:
            raise ValueError('Float changed during read')
        return value
