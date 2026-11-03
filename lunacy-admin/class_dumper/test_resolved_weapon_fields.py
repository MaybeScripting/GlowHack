import struct
import unittest
from resolved_weapon_fields import decode_fields


class CacheTests(unittest.TestCase):
    def setUp(self):
        tags=bytes([0,4,7,10,10])
        slots=struct.pack('<5Q',0,2<<16,3|(4<<16),0x1000,0x2000)
        self.pool=(5,tags,slots)
        self.symbols={0x1000:'package',0x2000:'L407346765;'}

    def entry(self,ops):
        return struct.pack('<4Q',0,0x7000,1|(ops<<16),48)

    def test_instance_field_decoded(self):
        got=decode_fields(self.entry(0x4c81),self.pool,self.symbols,{0x7000:None})
        self.assertEqual(len(got),1)
        self.assertEqual(got[0]['offset'],48)
        self.assertEqual(got[0]['descriptor'],'L407346765;')

    def test_static_or_unresolved_entry_excluded(self):
        for ops in (0,0x31ae):
            self.assertEqual(decode_fields(self.entry(ops),self.pool,self.symbols,{0x7000:None}),[])

    def test_non_field_constant_excluded(self):
        pool=(5,bytes([0,6,7,10,10]),self.pool[2])
        self.assertEqual(decode_fields(self.entry(0x4c81),pool,self.symbols,{0x7000:None}),[])


if __name__=='__main__':unittest.main()
