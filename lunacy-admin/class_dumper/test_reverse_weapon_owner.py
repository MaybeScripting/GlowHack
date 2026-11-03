import struct
import unittest
from test_weapon_observer import Memory
from reverse_weapon_owner import instance_parents


class ReverseTests(unittest.TestCase):
    def setUp(self):
        self.memory=Memory()
        self.memory.u32=lambda address: struct.unpack('<I',data)[0] if (data:=self.memory.read(address,4)) else None
        self.memory.put(0x1000,56,0x7000)
        struct.pack_into('<I',self.memory.blocks[0x1000],32,0x2000>>3)
        self.field=dict(name='controller',descriptor='LController;')

    def test_declared_reference_is_found(self):
        edges=instance_parents(self.memory,0x1020,0x2000,{32:{0x7000:[self.field]}},{0x7000:[0x7000]},{0x7000:56})
        self.assertEqual(len(edges),1)
        self.assertEqual(edges[0]['owner'],'0x1000')

    def test_inherited_field_is_found(self):
        edges=instance_parents(self.memory,0x1020,0x2000,{32:{0x6000:[self.field]}},{0x7000:[0x7000,0x6000]},{0x7000:56})
        self.assertEqual(len(edges),1)

    def test_changed_reference_is_rejected(self):
        edges=instance_parents(self.memory,0x1020,0x3000,{32:{0x7000:[self.field]}},{0x7000:[0x7000]},{0x7000:56})
        self.assertEqual(edges,[])

    def test_field_outside_instance_is_rejected(self):
        edges=instance_parents(self.memory,0x1020,0x2000,{32:{0x7000:[self.field]}},{0x7000:[0x7000]},{0x7000:16})
        self.assertEqual(edges,[])


if __name__=='__main__':unittest.main()
