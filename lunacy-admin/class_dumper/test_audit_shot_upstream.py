import unittest

from audit_shot_upstream import decode_native, verify_call_patterns


class NativeSnapshotTests(unittest.TestCase):
    def test_decodes_bytes_instead_of_trusting_display_text(self):
        snapshot = dict(start_address='0x1000', instructions=[
            dict(address='0x1000', bytes='48 8b c2', instruction='wrong label'),
            dict(address='0x1003', bytes='c3')])
        self.assertEqual([row['text'] for row in decode_native(snapshot)], ['mov rax, rdx', 'ret'])

    def test_rejects_gap_and_truncated_instruction(self):
        for address, raw in [('0x1001', 'c3'), ('0x1000', '48')]:
            snapshot = dict(start_address='0x1000', instructions=[dict(address=address, bytes=raw)])
            with self.assertRaises(ValueError):
                decode_native(snapshot)


class CallPatternTests(unittest.TestCase):
    def test_cp_and_cache_indices_have_different_byte_order(self):
        call = dict(index=0x1234, cp_index=0x5678, declared_owner='Owner', name='method',
                    descriptor='()V', targets=[], positions=[
                        dict(offset=0, opcode=0x48, operand_mode='rewritten_cache'),
                        dict(offset=3, opcode=0x48, operand_mode='original_cp')])
        result = verify_call_patterns(bytes.fromhex('48 34 12 48 56 78'), [call])
        self.assertEqual([row['offset'] for row in result], [0, 3])
        with self.assertRaises(ValueError):
            verify_call_patterns(bytes.fromhex('48 12 34 48 56 78'), [call])

    def test_truncated_call_rejected(self):
        call = dict(index=1, cp_index=2, positions=[dict(offset=0, opcode=0x48)])
        with self.assertRaises(ValueError):
            verify_call_patterns(b'\x48\x01', [call])


if __name__ == '__main__':
    unittest.main()
