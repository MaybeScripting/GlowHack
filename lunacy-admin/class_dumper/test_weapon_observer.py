import struct
import unittest
from weapon_observer_core import BindingTracker,read_binding,read_state

SOURCE_TYPE=0x7000
STATE_TYPE=0x8000

class Memory:
    def __init__(self): self.blocks={};self.hook=None
    def put(self,address,size,typ):
        b=bytearray(size);struct.pack_into('<I',b,8,typ>>3);self.blocks[address]=b
    def ref(self,source,state):struct.pack_into('<I',self.blocks[source],36,state>>3)
    def read(self,address,size):
        if self.hook:self.hook(address,size)
        for start,body in self.blocks.items():
            if start<=address and address+size<=start+len(body):return bytes(body[address-start:address-start+size])
        return None

class Tests(unittest.TestCase):
    def setUp(self):
        self.m=Memory();self.m.put(0x1000,40,SOURCE_TYPE);self.m.put(0x2000,248,STATE_TYPE)
        self.m.put(0x3000,248,STATE_TYPE);self.m.ref(0x1000,0x2000)
        self.t=BindingTracker(self.m,SOURCE_TYPE,STATE_TYPE);self.t.add_candidates([0x1000])

    def test_move_reference_recovers_with_fresh_flags(self):
        self.assertEqual(self.t.poll(0)[0]['type'],'bound')
        self.m.ref(0x1000,0x3000);self.m.blocks[0x3000][246]=1
        e=self.t.poll(.01)
        self.assertEqual([x['type'] for x in e],['lost','recovered'])
        self.assertTrue(e[-1]['flags']['is_shoot'])

    def test_gap_is_not_a_false_flag(self):
        self.m.blocks[0x2000][246]=1;self.t.poll(0)
        self.m.ref(0x1000,0)
        e=self.t.poll(.01)
        self.assertEqual(e,[dict(type='lost',source='0x1000',previous_state='0x2000',reason='state_null')])
        self.assertEqual(self.t.active,{})
        self.assertEqual(self.t.poll(.02),[])
        self.assertEqual(self.t.invalid_reads,1)
        self.m.ref(0x1000,0x3000)
        self.assertEqual(self.t.poll(.3)[0]['type'],'recovered')

    def test_new_source_after_rediscovery(self):
        self.t.poll(0);self.m.blocks.pop(0x1000);self.t.poll(.01)
        self.m.put(0x4000,40,SOURCE_TYPE);self.m.ref(0x4000,0x3000)
        self.t.add_candidates([0x4000]);e=self.t.poll(.02)
        self.assertEqual(e[0]['source'],'0x4000')
        self.assertEqual(set(self.t.active),{0x4000})

    def test_address_reuse_is_rejected(self):
        self.t.poll(0);struct.pack_into('<I',self.m.blocks[0x2000],8,0x9990>>3)
        e=self.t.poll(.01)
        self.assertEqual(e[0]['reason'],'state_class_changed')
        self.assertNotIn('flags',e[0])

    def test_change_during_read_is_not_published(self):
        def replace(address,size):
            if address==0x2000 and size>=247:self.m.ref(0x1000,0x3000)
        self.m.hook=replace
        value,reason=read_binding(self.m,0x1000,SOURCE_TYPE,STATE_TYPE)
        self.assertIsNone(value)
        self.assertEqual(reason,'binding_changed_during_read')

    def test_current_run_offsets_replace_previous_layout(self):
        self.m.put(0x1000,56,SOURCE_TYPE)
        struct.pack_into('<I',self.m.blocks[0x1000],48,0x2000>>3)
        self.m.blocks[0x2000][224]=1
        offsets=dict(source_state=48,source_shoot=28,is_shoot=224,is_aiming=215,is_charging_shot=210)
        tracker=BindingTracker(self.m,SOURCE_TYPE,STATE_TYPE,offsets=offsets)
        tracker.add_candidates([0x1000])
        event=tracker.poll(0)[0]
        self.assertEqual(event['state'],'0x2000')
        self.assertTrue(event['flags']['is_shoot'])

    def test_direct_state_does_not_need_source_object(self):
        self.m.blocks[0x2000][246]=1
        value,reason=read_state(self.m,0x2000,STATE_TYPE,STATE_TYPE)
        self.assertIsNone(reason)
        self.assertTrue(value[1]['is_shoot'])
        self.assertIsNone(value[1]['source_shoot'])

    def test_direct_state_rejects_reused_address(self):
        self.m.put(0x1000,248,SOURCE_TYPE)
        value,reason=read_state(self.m,0x1000,STATE_TYPE,STATE_TYPE)
        self.assertIsNone(value)
        self.assertEqual(reason,'state_class_changed')

if __name__=='__main__':unittest.main()
