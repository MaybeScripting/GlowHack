import unittest
from jit_float_getter import interface_slot

STUB=['mov r10d, dword ptr [rdx + 8]','shl r10, 3','mov r11d, dword ptr [r10 + 0xc]',
      'lea r11, [r10 + r11*8 + 0x1d8]','lea r10, [r10 + 0x20]','cmp rax, rbx',
      'mov r11d, dword ptr [r11 + 8]','mov rbx, qword ptr [r10 + r11]','jmp qword ptr [rbx + 0x38]']


class DispatchTests(unittest.TestCase):
    def test_slot_from_displacement(self):self.assertEqual(interface_slot(STUB),4)
    def test_wrong_call_template_rejected(self):
        with self.assertRaises(ValueError):interface_slot(STUB[:-1])
    def test_unaligned_displacement_rejected(self):
        code=[x.replace('0x20','0x21') for x in STUB]
        with self.assertRaises(ValueError):interface_slot(code)


if __name__=='__main__':unittest.main()
