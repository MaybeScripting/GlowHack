"""Emulate saved IDA bytes only; stop before external calls or system instructions."""
import collections
import hashlib
import json
from pathlib import Path
import struct
import sys
import capstone
import pefile
import unicorn as uc
from unicorn import x86_const as reg

ROOT=Path(__file__).resolve().parent/'evidence/backend-followup-20261101'
SNAP=ROOT/'ida_segments'
STACK=0x500000000000
SCRATCH=0x510000000000
REGS={name:getattr(reg,'UC_X86_REG_'+name.upper()) for name in
      ['rax','rbx','rcx','rdx','rsi','rdi','rbp','rsp','r8','r9','r10','r11','r12','r13','r14','r15','rip','eflags']}


def export_candidates():
    modules=json.loads(Path(r'D:\lolz\exens_dump\modules.json').read_text())
    candidates={}
    identity=[]
    for module in modules[1:]:
        p=Path(module['path'])
        if not p.exists():
            continue
        pe=pefile.PE(str(p),fast_load=True)
        pe.parse_data_directories(directories=[0])
        identity.append({'path':str(p),'base':hex(module['base']),
                         'timestamp':pe.FILE_HEADER.TimeDateStamp,
                         'size_image':pe.OPTIONAL_HEADER.SizeOfImage,
                         'sha256':hashlib.sha256(p.read_bytes()).hexdigest()})
        if hasattr(pe,'DIRECTORY_ENTRY_EXPORT'):
            for symbol in pe.DIRECTORY_ENTRY_EXPORT.symbols:
                if not symbol.forwarder and symbol.name:
                    candidates.setdefault(module['base']+symbol.address,[]).append(
                        module['name']+'!'+symbol.name.decode(errors='replace'))
        pe.close()
    (ROOT/'export-candidate-images.json').write_text(json.dumps(identity,indent=2))
    return candidates


def emulate(entry,return_address,seed,export_names,overrides=None):
    emulator=uc.Uc(uc.UC_ARCH_X86,uc.UC_MODE_64)
    segments=json.loads((SNAP/'index.json').read_text())
    ranges=[]
    for segment in segments:
        if 'file' not in segment:
            continue
        begin=int(segment['start'],16)&~4095
        end=(int(segment['end'],16)+4095)&~4095
        if ranges and begin<=ranges[-1][1]:
            ranges[-1][1]=max(end,ranges[-1][1])
        else:
            ranges.append([begin,end])
    for begin,end in ranges:
        emulator.mem_map(begin,end-begin)
    for segment in segments:
        if 'file' not in segment:
            continue
        start=int(segment['start'],16)
        raw=(SNAP/segment['file']).read_bytes()
        emulator.mem_write(start,raw)
    emulator.mem_map(STACK,0x100000)
    emulator.mem_map(SCRATCH,0x10000)
    for i,(name,index) in enumerate(REGS.items()):
        if name not in ('rip','eflags','rsp'):
            emulator.reg_write(index,(seed*0x13579B+(i+1)*0x12345)&0xffffffffffffffff)
    stack=STACK+0x80000
    emulator.reg_write(reg.UC_X86_REG_RSP,stack)
    emulator.reg_write(reg.UC_X86_REG_EFLAGS,2 | (0x44 if seed%2 else 0))
    emulator.mem_write(stack,struct.pack('<Q',return_address))
    emulator.reg_write(reg.UC_X86_REG_RCX,SCRATCH if entry==0x7ff61f33bb27 else 0x1234)
    emulator.reg_write(reg.UC_X86_REG_RDX,0x80000000 if entry==0x7ff61f33bb27 else 0x170002)
    emulator.reg_write(reg.UC_X86_REG_R8,3 if entry==0x7ff61f33bb27 else SCRATCH+0x100)
    emulator.reg_write(reg.UC_X86_REG_R9,0 if entry==0x7ff61f33bb27 else 4)
    emulator.mem_write(SCRATCH,'\\\\.\\audit-placeholder\0'.encode('utf-16le'))
    emulator.mem_write(SCRATCH+0x100,struct.pack('<I',0x01010101))
    args=[3,0,0] if entry==0x7ff61f33bb27 else [SCRATCH+0x200,6,SCRATCH+0x300,0]
    emulator.mem_write(stack+0x28,b''.join(struct.pack('<Q',x) for x in args))
    if overrides:
        for name,value in overrides.items():
            emulator.reg_write(REGS[name],value)
    decoder=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_64)
    recent=collections.deque(maxlen=100)
    result={'entry':hex(entry),'return_address':hex(return_address),'seed':seed,
            'instructions':0,'stop':None,'shadow_reads':[]}
    blocked={'syscall','sysenter','sysexit','int','int3','hlt','in','out','insb','insd','outsb','outsd'}
    def code_hook(machine,address,size,_):
        result['instructions']+=1
        ins=next(decoder.disasm(bytes(machine.mem_read(address,size)),address),None)
        if ins is None:
            result['stop']={'kind':'decode_failure','address':hex(address)}
            machine.emu_stop()
            return
        recent.append({'address':hex(address),'instruction':ins.mnemonic+' '+ins.op_str})
        if address in export_names:
            result['stop']={'kind':'external_export','address':hex(address),'candidates':export_names[address]}
            machine.emu_stop()
        elif ins.mnemonic in blocked:
            result['stop']={'kind':'blocked_instruction','address':hex(address),'instruction':ins.mnemonic}
            machine.emu_stop()
        elif result['instructions']>1 and return_address<=address<return_address+16:
            result['stop']={'kind':'caller_return','address':hex(address)}
            machine.emu_stop()
    def invalid_hook(machine,access,address,size,value,_):
        result['stop']={'kind':'unmapped_access','access':access,'address':hex(address),
                        'size':size,'export_candidates':export_names.get(address,[])}
        return False
    def read_hook(machine,access,address,size,value,_):
        if not STACK<=address<STACK+0x100000 and not SCRATCH<=address<SCRATCH+0x10000:
            if len(result['shadow_reads'])<100:
                result['shadow_reads'].append({'address':hex(address),'size':size,
                    'bytes':bytes(machine.mem_read(address,size)).hex()})
    emulator.hook_add(uc.UC_HOOK_CODE,code_hook)
    emulator.hook_add(uc.UC_HOOK_MEM_INVALID,invalid_hook)
    emulator.hook_add(uc.UC_HOOK_MEM_READ,read_hook)
    try:
        emulator.emu_start(entry,0,count=50000,timeout=3000000)
    except uc.UcError as exc:
        result['emulator_error']=str(exc)
    if result['stop'] is None:
        result['stop']={'kind':'instruction_or_time_limit'}
    result['last_instructions']=list(recent)
    result['registers']={name:hex(emulator.reg_read(index)) for name,index in REGS.items()}
    for name in ('rax','rsp'):
        value=emulator.reg_read(REGS[name])
        try:
            raw=bytes(emulator.mem_read(value,512 if name=='rax' else 96))
            result[name+'_memory']=raw.hex()
            if name=='rax':
                text=raw.decode('utf-16le',errors='replace').split('\0',1)[0]
                if result['stop']['kind']=='caller_return' and text and all(c.isprintable() for c in text):
                    result['rax_utf16_candidate']=text
        except uc.UcError:
            pass
    return result


if __name__=='__main__':
    candidates=export_candidates()
    results=[]
    cases=[(0x7ff61f33bb27,0x7ff61f35ab24,None),(0x7ff61f3089b3,0x7ff61f35abd5,None)]
    if '--registry' in sys.argv:
        cases=[(0x7ff62034305b,0x7ff61f35a28c,{'rcx':0x7ff61f9927e2}),
               (0x7ff62033e562,0x7ff61f35a2d5,None),
               (0x7ff62029213c,0x7ff61f35a3c1,None),
               (0x7ff620354a6d,0x7ff61f35a56f,None),
               (0x7ff61f23c93a,0x7ff61f3a9c5f,None),
               (0x7ff62035f8d2,0x7ff61f3a9cc9,None)]
    for entry,ret,overrides in cases:
        for seed in [1,2,3]:
            result=emulate(entry,ret,seed,candidates,overrides)
            results.append(result)
            print(json.dumps({k:result[k] for k in ('entry','seed','instructions','stop','rax_utf16_candidate') if k in result}),flush=True)
    output='isolated-registry-emulation.json' if '--registry' in sys.argv else 'isolated-emulation.json'
    (ROOT/output).write_text(json.dumps(results,indent=2))
