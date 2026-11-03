import struct
import unittest
from local_weapon_binding import LocalWeaponBinding
from test_weapon_observer import Memory


class BindingTests(unittest.TestCase):
    def setUp(self):
        self.m=Memory()
        for obj,typ in [(0x1000,0x7000),(0x2000,0x8000),(0x3000,0x9000)]:self.m.put(obj,256,typ)
        self.m.blocks[0x4000]=bytearray(256)
        for obj,off,target in [(0x4000,112,0x1000),(0x1000,124,0x2000),(0x2000,76,0x3000)]:struct.pack_into('<I',self.m.blocks[obj],off,target>>3)
        self.m.u32=lambda address:struct.unpack('<I',raw)[0] if (raw:=self.m.read(address,4)) else None
        self.m.u64=lambda address:0x4000 if address==0x7000+152 else None
        self.b=object.__new__(LocalWeaponBinding);self.b.p=self.m;self.b.manager_type=0x7000
        self.b.singleton_offset=112;self.b.player_path=[(124,0x8000)];self.b.player_offset=76
        self.b.names={'398820191':0x9000}

    def test_context_path_resolves_player(self):self.assertEqual(self.b.player(),0x3000)

    def test_reused_context_is_rejected(self):
        struct.pack_into('<I',self.m.blocks[0x2000],8,0xa000>>3)
        with self.assertRaisesRegex(ValueError,'context changed'):self.b.player()


if __name__=='__main__':unittest.main()
