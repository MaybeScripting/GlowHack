"""Read a magazine through a verified compiled getter fast path and int codec."""
import re
import struct
from capstone import Cs,CS_ARCH_X86,CS_MODE_64
from jit_int_leaf import evaluate,read_leaf


class AmmoReader:
    def __init__(self,memory,classes,methods,fields,getter):
        self.p,self.classes,self.methods,self.fields=memory,classes,methods,fields
        self.by_name={name:k for k,name in classes.items()};self.programs={}
        self.field_index={}
        self.scalar_index={}
        for field in fields:
            key=(int(field['holder'],16),field['name'],field['descriptor'])
            self.field_index.setdefault(key,set()).add(field['offset'])
            if classes.get(key[0])=='611139656' and field['descriptor'] in ('I','F','D','J','S','C','B','Z'):
                self.scalar_index[(field['name'],field['descriptor'],field['offset'])]=None
        entry=memory.u64(getter+56);raw=memory.read(entry,256) if entry else None
        if not raw:raise ValueError('Getter unreadable')
        instructions=[]
        for ins in Cs(CS_ARCH_X86,CS_MODE_64).disasm(raw,entry):
            instructions.append(ins.mnemonic+' '+ins.op_str)
            if ins.mnemonic=='ret':break
        def unique(pattern):
            values={int(m.group(1),16) for text in instructions if (m:=re.fullmatch(pattern,text))}
            if len(values)!=1:raise ValueError('Unsupported getter pattern: '+pattern)
            return values.pop()
        self.key=unique(r'mov r9d, 0x([0-9a-f]+)')
        self.value_offset=unique(r'mov r8d, dword ptr \[r10 \+ 0x([0-9a-f]+)\]')
        self.codec_offset=unique(r'mov r9d, dword ptr \[r10 \+ 0x([0-9a-f]+)\]')
        self.encoded_type=unique(r'cmp r10d, 0x([0-9a-f]+)')<<3
        if self.encoded_type not in classes:raise ValueError('Unknown encoded type')
        self.encoded_offset=self.offset('316346545','this','L262428;')
        if f'mov r11d, dword ptr [rdx + 0x{self.encoded_offset:x}]' not in instructions:
            raise ValueError('Getter receiver path mismatch')
        encoded_fields=[f for f in fields if int(f['holder'],16)==self.encoded_type]
        if not any(f['offset']==self.value_offset and f['descriptor']=='I' for f in encoded_fields):raise ValueError('Encoded value field mismatch')
        codec_fields={f['descriptor'][1:-1] for f in encoded_fields if f['offset']==self.codec_offset and f['descriptor'].startswith('L')}
        if len(codec_fields)!=1:raise ValueError('Ambiguous codec interface')
        self.interface=self.by_name[codec_fields.pop()]
        self.profile=dict(getter=hex(getter),getter_entry=hex(entry),getter_native=instructions,
                          encoded_type=hex(self.encoded_type),encoded_offset=self.encoded_offset,
                          value_offset=self.value_offset,codec_offset=self.codec_offset,key=hex(self.key),interface=hex(self.interface))

    def offset(self,owner,name,desc):
        values=self.field_index.get((self.by_name[owner],name,desc),set())
        if len(values)!=1:raise ValueError('Missing/ambiguous field '+owner+'.'+name)
        return next(iter(values))

    def typ(self,obj):return (self.p.u32(obj+8) or 0)<<3

    def codec(self,obj):
        k=self.typ(obj)
        if k not in self.classes:raise ValueError('Codec object lost')
        if k in self.programs:
            method,entry,program=self.programs[k]
            if self.p.u64(method+56)==entry:return program
            del self.programs[k]
        raw=self.p.read(k,1024)
        if not raw:raise ValueError('Codec metadata unreadable')
        needle=struct.pack('<Q',self.interface);pos=raw.find(needle);candidates=[]
        while pos>=0:
            if pos+12<=len(raw):
                offset=struct.unpack_from('<I',raw,pos+8)[0]
                if 0x100<=offset<=4096 and offset%8==0:
                    encoder=self.p.u64(k+offset);decoder=self.p.u64(k+offset+8)
                    if self.methods.get(encoder)==self.classes[k] and self.methods.get(decoder)==self.classes[k]:candidates.append((encoder,decoder))
            pos=raw.find(needle,pos+1)
        if len(set(candidates))!=1:raise ValueError('Codec itable unresolved')
        encoder,decoder=candidates[0];encode=read_leaf(self.p,encoder);decode=read_leaf(self.p,decoder)
        for value in (0,1,30,0x7fffffff,0x80000000,0xffffffff):
            for key in (0,self.key,0xffffffff):
                if evaluate(decode,evaluate(encode,value,key),key)!=value:raise ValueError('Codec round trip mismatch')
        self.programs[k]=(decoder,self.p.u64(decoder+56),decode)
        self.profile.setdefault('codecs',{})[self.classes[k]]=dict(encoder=hex(encoder),decoder=hex(decoder),encode=encode,decode=decode)
        return decode

    def read(self,component,slot,owner_class='406979611'):
        chain=[]
        def ref(owner,offset,expected):
            old_type=self.typ(owner);child=(self.p.u32(owner+offset) or 0)<<3
            if self.classes.get(self.typ(child))!=expected:raise ValueError('Unexpected '+expected+' reference')
            chain.append((owner,old_type,offset,child));return child
        if self.classes.get(self.typ(component))!=owner_class:raise ValueError('Component lost')
        item=ref(component,self.offset(owner_class,slot,'L316346545;'),'316346545')
        data=ref(item,self.offset('316346545','synchronized','L1123973084;'),'611139656')
        ammo=ref(data,self.offset('611139656','enum','L316346545;'),'316346545')
        encoded=ref(ammo,self.encoded_offset,self.classes[self.encoded_type])
        codec=(self.p.u32(encoded+self.codec_offset) or 0)<<3
        codec_type=self.typ(codec)
        value=self.p.u32(encoded+self.value_offset)
        if value is None:raise ValueError('Encoded value lost')
        count=evaluate(self.codec(codec),value,self.key)
        if count>10000:raise ValueError('Decoded count outside diagnostic bounds')
        for owner,old_type,offset,child in chain:
            if self.typ(owner)!=old_type or (self.p.u32(owner+offset) or 0)<<3!=child:raise ValueError('Magazine path moved during read')
        if self.typ(codec)!=codec_type or (self.p.u32(encoded+self.codec_offset) or 0)<<3!=codec or self.p.u32(encoded+self.value_offset)!=value:raise ValueError('Ammo changed during read')
        bits={}
        data_size=self.p.u32(self.typ(data)+8) if self.scalar_index else None
        if self.scalar_index and data_size and 12<=data_size<=4096:
            raw=self.p.read(data,data_size)
            if raw:
                widths=dict(I=4,F=4,D=8,J=8,S=2,C=2,B=1,Z=1)
                for name,desc,offset in self.scalar_index:
                    if offset+widths[desc]<=len(raw):bits[f'{name}:{desc}@{offset:x}']=raw[offset:offset+widths[desc]].hex()
        return dict(item=hex(item),data=hex(data),ammo=hex(ammo),count=count,scalar_bits=bits)
