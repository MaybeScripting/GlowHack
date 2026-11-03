import struct
import unittest
from ammo_reader import AmmoReader
from test_weapon_observer import Memory
from test_jit_int_leaf import ENCODE,DECODE
from jit_int_leaf import evaluate


class AmmoTests(unittest.TestCase):
    def setUp(self):
        self.m=Memory()
        self.m.u32=lambda address:struct.unpack('<I',raw)[0] if (raw:=self.m.read(address,4)) else None
        self.names={0x7000:'406979611',0x8000:'316346545',0x9000:'611139656',0xa000:'Encoded',0xb000:'Codec'}
        for address,typ in [(0x1000,0x7000),(0x2000,0x8000),(0x3000,0x9000),(0x4000,0x8000),(0x5000,0xa000),(0x6000,0xb000)]:self.m.put(address,96,typ)
        for owner,offset,child in [(0x1000,32,0x2000),(0x2000,68,0x3000),(0x3000,64,0x4000),(0x4000,48,0x5000),(0x5000,40,0x6000)]:self.ref(owner,offset,child)
        self.key=0x58e5eac5
        struct.pack_into('<I',self.m.blocks[0x5000],12,evaluate(ENCODE,30,self.key))
        self.r=object.__new__(AmmoReader);self.r.p=self.m;self.r.classes=self.names
        self.r.scalar_index={}
        offsets={('406979611','do','L316346545;'):32,('316346545','synchronized','L1123973084;'):68,('611139656','enum','L316346545;'):64}
        self.r.offset=lambda *args:offsets[args]
        self.r.encoded_offset=48;self.r.encoded_type=0xa000;self.r.codec_offset=40;self.r.value_offset=12;self.r.key=self.key
        self.r.codec=lambda _:DECODE

    def ref(self,owner,offset,child):struct.pack_into('<I',self.m.blocks[owner],offset,child>>3)

    def test_valid_counter(self):self.assertEqual(self.r.read(0x1000,'do')['count'],30)

    def test_moving_reference_is_not_published(self):
        def change(_):self.ref(0x1000,32,0x4000);return DECODE
        self.r.codec=change
        with self.assertRaisesRegex(ValueError,'path moved'):self.r.read(0x1000,'do')

    def test_changing_value_is_not_published(self):
        def change(_):struct.pack_into('<I',self.m.blocks[0x5000],12,evaluate(ENCODE,29,self.key));return DECODE
        self.r.codec=change
        with self.assertRaisesRegex(ValueError,'Ammo changed'):self.r.read(0x1000,'do')

    def test_wrong_component_is_rejected(self):
        with self.assertRaisesRegex(ValueError,'Component lost'):self.r.read(0x2000,'do')


if __name__=='__main__':unittest.main()
