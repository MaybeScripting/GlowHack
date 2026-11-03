import struct
import unittest
from observe_player_snapshots import read_snapshot
from test_weapon_observer import Memory


class SnapshotTests(unittest.TestCase):
    def setUp(self):
        self.m=Memory();self.types=dict(packet=0x7000,pair=0x8000,vector=0x9000,controls=0xa000)
        for obj,size,typ in [(0x1000,48,0x7000),(0x2000,20,0x8000),(0x3000,40,0x9000),(0x4000,24,0xa000)]:self.m.put(obj,size,typ)
        for off,obj in [(32,0x2000),(40,0x3000),(28,0x4000)]:struct.pack_into('<I',self.m.blocks[0x1000],off,obj>>3)
        struct.pack_into('<2f',self.m.blocks[0x2000],12,10,-20)
        struct.pack_into('<3d',self.m.blocks[0x3000],16,1,2,3)
        self.m.blocks[0x4000][16]=1
        self.offsets=dict(pair=32,vector=40,controls=28,payload=36,integers={'tick':20},bits={'example':16})

    def test_typed_snapshot(self):
        result=read_snapshot(self.m,0x1000,self.types,self.offsets,0)
        self.assertEqual(result['pair'],[10,-20])
        self.assertEqual(result['vector_by_offset'],[1,2,3])
        self.assertEqual(result['control_bits'],{'example':True})

    def test_wrong_pair_class_rejected(self):
        struct.pack_into('<I',self.m.blocks[0x2000],8,0x9990>>3)
        self.assertIsNone(read_snapshot(self.m,0x1000,self.types,self.offsets,0))

    def test_nonfinite_values_rejected(self):
        struct.pack_into('<f',self.m.blocks[0x2000],12,float('nan'))
        self.assertIsNone(read_snapshot(self.m,0x1000,self.types,self.offsets,0))


if __name__=='__main__':unittest.main()
