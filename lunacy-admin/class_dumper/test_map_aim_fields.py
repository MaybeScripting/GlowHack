import unittest
from map_aim_fields import match_access


class AccessTests(unittest.TestCase):
    def test_reader_requires_receiver_prefix(self):
        code=bytes.fromhex('be 01 02 c3 81 04 00 38 81 0e 00')
        self.assertEqual(match_access(code,0,0x81,len(code)),[(8,14)])

    def test_writer_requires_call_prefix(self):
        code=bytes.fromhex('be 01 02 c3 d9 04 00 86 33 00 d9 10 00')
        self.assertEqual(match_access(code,0,0xd9,len(code)),[(10,16)])

    def test_next_anchor_limits_search(self):
        code=bytes.fromhex('be 01 02 c3 00 00 00 38 81 0e 00')
        self.assertEqual(match_access(code,0,0x81,7),[])


if __name__=='__main__':unittest.main()
