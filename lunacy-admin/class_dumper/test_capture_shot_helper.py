import unittest

from capture_shot_helper import disassemble_entry


class EntryBoundaryTests(unittest.TestCase):
    def test_adapter_does_not_include_neighboring_code(self):
        instructions, boundary = disassemble_entry(bytes.fromhex('48 8b 4b 08 ff e1 cc c3'), 0x1000)
        self.assertEqual(boundary, 'indirect_transfer')
        self.assertEqual([(i['mnemonic'], i['operands']) for i in instructions],
                         [('mov', 'rcx, qword ptr [rbx + 8]'), ('jmp', 'rcx')])

    def test_return_stops_before_unrelated_code(self):
        instructions, boundary = disassemble_entry(bytes.fromhex('48 8b c2 c3 cc'), 0x1000)
        self.assertEqual(boundary, 'return')
        self.assertEqual(len(instructions), 2)

    def test_incomplete_instruction_is_not_a_return(self):
        instructions, boundary = disassemble_entry(b'\x48', 0x1000)
        self.assertEqual(instructions, [])
        self.assertEqual(boundary, 'capture_limit_or_decode_failure')


if __name__ == '__main__':
    unittest.main()
