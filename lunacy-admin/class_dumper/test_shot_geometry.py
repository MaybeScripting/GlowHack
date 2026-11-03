import math
import struct
import unittest
from shot_geometry import endpoint_ray,validate_addition_native
from capture_shot_candidates import read_candidate
from test_weapon_observer import Memory


class RayTests(unittest.TestCase):
    def test_changed_native_operation_rejected(self):
        with self.assertRaises(ValueError):validate_addition_native(['vsubsd xmm0, xmm0, xmm1'])

    def test_world_offset_is_removed(self):
        r=endpoint_ray((4000,80,-4500),(4003,84,-4500))
        self.assertEqual(r['length'],5)
        self.assertEqual(r['direction'],(.6,.8,0))

    def test_degenerate_and_invalid_rejected(self):
        for a,b in [((0,0,0),(0,0,0)),((math.inf,0,0),(1,2,3)),((0,0),(1,2,3))]:
            with self.assertRaises(ValueError):endpoint_ray(a,b)


class CandidateTests(unittest.TestCase):
    def setUp(self):
        self.m=Memory()
        for address,size,typ in [(0x1000,72,0x7000),(0x2000,40,0x8000),(0x3000,40,0x8000)]:self.m.put(address,size,typ)
        for offset,target in [(48,0x2000),(64,0x3000)]:struct.pack_into('<I',self.m.blocks[0x1000],offset,target>>3)
        struct.pack_into('<3d',self.m.blocks[0x2000],16,1,2,3)
        struct.pack_into('<3d',self.m.blocks[0x3000],16,1,2,8)

    def test_candidate_retains_unproven_field_order(self):
        r=read_candidate(self.m,0x1000,0x7000,0x8000,[48,64])
        self.assertEqual(r['vectors_by_field'],[(1,2,3),(1,2,8)])
        self.assertEqual(r['endpoint_interpretation']['length'],5)

    def test_invalid_vector_class_excluded(self):
        struct.pack_into('<I',self.m.blocks[0x3000],8,0x9000>>3)
        self.assertIsNone(read_candidate(self.m,0x1000,0x7000,0x8000,[48,64]))

    def test_change_during_read_excluded(self):
        def change(address,size):
            if address==0x3000:struct.pack_into('<I',self.m.blocks[0x1000],48,0)
        self.m.hook=change
        self.assertIsNone(read_candidate(self.m,0x1000,0x7000,0x8000,[48,64]))


if __name__=='__main__':unittest.main()
