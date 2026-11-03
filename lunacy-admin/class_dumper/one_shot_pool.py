"""Read-only before/after comparison in a previously identified encoder pool array."""
import hashlib
import json
import struct
import time


class PoolComparison:
    def __init__(self,process,address,out,regions=()):
        self.p,self.address,self.out=process,address,out
        self.header=self.p.read(address,16)
        if not self.header or struct.unpack_from('<I',self.header,8)[0]!=0xf8000105:
            raise ValueError('Pool is not the expected byte-array class')
        self.length=struct.unpack_from('<I',self.header,12)[0]
        if not 1<=self.length<=8*1024*1024:raise ValueError('Pool exceeds read budget')
        started=time.perf_counter_ns();self.before=self.p.read(address+16,self.length)
        self.baseline_ns=[started,time.perf_counter_ns()]
        if not self.before:raise ValueError('Pool baseline unreadable')
        self.matches={};self.samples=0
        self.regions=sorted({offset for offset in regions if 0<=offset and offset+512<=self.length})
        self.first_sample=None;self.last_full=0
        (out/'pool-baseline.json').write_text(json.dumps(dict(address=hex(address),length=self.length,
            read_ns=self.baseline_ns,sha256=hashlib.sha256(self.before).hexdigest(),
            provenance='Historical encoder-bound backing array; current class and size validated. Active binding is checked separately.'),indent=2))

    def sample(self,intent,queue):
        if self.p.read(self.address,16)!=self.header:raise ValueError('Pool array moved or header changed')
        self.samples+=1
        now=time.perf_counter()
        if self.first_sample is None:self.first_sample=now
        windows=[]
        for offset in self.regions:
            started=time.perf_counter_ns();data=self.p.read(self.address+16+offset,512);finished=time.perf_counter_ns()
            if data:windows.append((offset,data,started,finished))
        if now-self.first_sample>=.25 and now-self.last_full>=.1:
            started=time.perf_counter_ns();data=self.p.read(self.address+16,self.length);finished=time.perf_counter_ns()
            if not data:raise ValueError('Pool read failed')
            windows.append((0,data,started,finished));self.last_full=now
        for base,data,started,finished in windows:self._compare(intent,queue,base,data,started,finished)

    def _compare(self,intent,queue,base,data,started,finished):
        consumer=self.p.u64(queue+32)
        for key in ('original_signature_hex','expected_signature_hex'):
            signature=bytes.fromhex(intent[key]);position=data.find(signature)
            if position<0 or key in self.matches:continue
            lo=max(0,position-32);hi=min(len(data),position+len(signature)+32)
            self.matches[key]=dict(array=hex(self.address),array_data_offset=base+position,
                absolute_address=hex(self.address+16+base+position),read_ns=[started,finished],
                queue_consumer_after_read=consumer,queue_index=intent['queue_index'],
                dequeued_after_read=consumer is not None and consumer>intent['queue_index'],
                absent_in_pre_arm_baseline=signature not in self.before,
                actual_signature_hex=data[position:position+len(signature)].hex(),
                baseline_read_ns=self.baseline_ns,window_offset=base+lo,
                before_window_hex=self.before[base+lo:base+hi].hex(),after_window_hex=data[lo:hi].hex(),
                active_writer_index_verified=False)
            (self.out/'pool-matches.json').write_text(json.dumps(dict(samples=self.samples,matches=self.matches),indent=2))
