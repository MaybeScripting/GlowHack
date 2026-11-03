import unittest
from map_weapon_strings import literal_at
from trace_runtime_calls import call_patterns


class TraceTests(unittest.TestCase):
    def test_short_ldc(self):self.assertEqual(literal_at(bytes.fromhex('28 7f c3'),0,{127:40000}),40000)
    def test_wide_and_immediate(self):
        self.assertEqual(literal_at(bytes.fromhex('9c 01 02 c3'),0,{258:40000}),40000)
        self.assertEqual(literal_at(bytes.fromhex('be 13 34 c3'),0,{}),4916)
    def test_truncated_or_unknown(self):
        self.assertIsNone(literal_at(bytes.fromhex('28 7f'),0,{127:40000}))
        self.assertIsNone(literal_at(bytes.fromhex('28 7f c3'),0,{}))
    def test_repeated_calls_and_zero_opcode(self):
        code=bytes.fromhex('86 02 00 00 02 00 86 02 00')
        self.assertEqual(call_patterns(code,2,[0,0x86]),[dict(offset=0,opcode=0x86),dict(offset=6,opcode=0x86)])

    def test_literal_with_intervening_stack_opcode(self):
        self.assertEqual(literal_at(bytes.fromhex('be 46 1d 44 c3'),0,{}),17949)
        self.assertEqual(literal_at(bytes.fromhex('28 07 44 c3'),0,{7:49213}),49213)

    def test_literal_rejects_unknown_gap(self):
        self.assertIsNone(literal_at(bytes.fromhex('be 46 1d 45 c3'),0,{}))


if __name__=='__main__':unittest.main()
