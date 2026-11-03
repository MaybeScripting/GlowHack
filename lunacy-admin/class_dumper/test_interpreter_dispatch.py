import unittest

from interpreter_dispatch import locate_dispatch_row


def sequence(table=0x73f7ef80, start=0x1000):
    return [dict(address=hex(start), bytes='410fb65d00', mnemonic='movzx', operands='ebx, byte ptr [r13]'),
            dict(address=hex(start+5), bytes='49ba0000000000000000', mnemonic='movabs', operands=f'r10, {hex(table)}'),
            dict(address=hex(start+15), bytes='41ff24da', mnemonic='jmp', operands='qword ptr [r10 + rbx*8]')]


class DispatchTests(unittest.TestCase):
    def test_opcode_load_and_indexed_jump_required(self):
        self.assertEqual(locate_dispatch_row(sequence()), 0x73f7ef80)
        with self.assertRaises(ValueError):
            locate_dispatch_row(sequence()[1:])

    def test_conflicting_rows_rejected_and_duplicates_allowed(self):
        self.assertEqual(locate_dispatch_row(sequence() + sequence(start=0x2000)), 0x73f7ef80)
        with self.assertRaises(ValueError):
            locate_dispatch_row(sequence() + sequence(0x8000, 0x2000))

    def test_noncontiguous_or_misaligned_sequences_rejected(self):
        bad = sequence()
        bad[1]['address'] = '0x1010'
        with self.assertRaises(ValueError):
            locate_dispatch_row(bad)
        with self.assertRaises(ValueError):
            locate_dispatch_row(sequence(0x73f7ef81))


if __name__ == '__main__':
    unittest.main()
