import random
import unittest
from jit_int_leaf import evaluate,rotate,evaluate_float_bits

ENCODE=['rol r8d, 0xc','add r9d, 0x74e23ffd','add r8d, 0x9ab149c6','rol r9d, 0x19',
        'xor r8d, r9d','mov eax, r8d','xor eax, 0x69c42b23','ret']
DECODE=['add r9d, 0x74e23ffd','rol r9d, 0x19','xor r8d, r9d','xor r8d, 0x69c42b23',
        'add r8d, 0x654eb63a','mov eax, r8d','rol eax, 0x14','ret']


class CodecTests(unittest.TestCase):
    def test_inverse_across_wrapping_values(self):
        rng=random.Random(7)
        for value in [0,1,30,0x7fffffff,0x80000000,0xffffffff]+[rng.getrandbits(32) for _ in range(100)]:
            key=rng.getrandbits(32)
            self.assertEqual(evaluate(DECODE,evaluate(ENCODE,value,key),key),value)

    def test_current_captured_value(self):
        self.assertEqual(evaluate(DECODE,1995215536,0x58e5eac5),30)

    def test_unknown_memory_or_calls_rejected(self):
        for code in [['mov eax, dword ptr [rdx]','ret'],['call 0x123','ret'],['jmp 0x123','ret']]:
            with self.assertRaises(ValueError):evaluate(code,0,0)

    def test_uninitialized_or_missing_return_rejected(self):
        for code in [['mov eax, ecx','ret'],['mov eax, r8d']]:
            with self.assertRaises(ValueError):evaluate(code,0,0)

    def test_zero_and_wrapped_rotations(self):
        self.assertEqual(rotate(0x12345678,32),0x12345678)
        self.assertEqual(rotate(rotate(17,7),7,False),17)

    def test_float_bit_moves_preserve_payload(self):
        code=['vmovd eax, xmm0','vmovd xmm0, eax','ret']
        for bits in (0,0x80000000,0x7fc01234,0x7f800000,0xffffffff):
            self.assertEqual(evaluate_float_bits(code,bits,123),bits)

    def test_selected_float_codec_capture(self):
        import struct
        code=['vmovd r11d, xmm0','add r8d, 0xfc00cff6','xor r11d, r8d',
              'xor r11d, 0x72f9936a','add r11d, 0xb4605eb2','xor r11d, 0x5044dc48',
              'add r11d, 0x386d0dd1','rol r11d, 0xfd','add r11d, 0x22e3e5ca',
              'vmovd xmm0, r11d','ret']
        bits=evaluate_float_bits(code,0x579c0a2d,0xcb385ed0)
        self.assertEqual(struct.unpack('<f',struct.pack('<I',bits))[0],-104.3766098022461)

    def test_float_memory_access_rejected(self):
        with self.assertRaises(ValueError):evaluate_float_bits(['vmovd xmm0, dword ptr [rdx]','ret'],0,0)


if __name__=='__main__':unittest.main()
