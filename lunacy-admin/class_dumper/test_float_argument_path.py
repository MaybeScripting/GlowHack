import copy
import json
from pathlib import Path
import unittest

from analyze_float_argument_path import analyze


class FloatArgumentPathTests(unittest.TestCase):
    def setUp(self):
        fixture = json.loads((Path(__file__).parent / 'fixtures/vector-argument-path-39719e60.json').read_text())
        self.path, self.interpreter = fixture['path'], fixture['interpreter']

    def test_captured_path_has_positive_zero_without_universal_claim(self):
        result = analyze(self.path, self.interpreter)
        self.assertEqual(result['third_argument_on_this_path']['ieee754_bits'], '0x00000000')
        self.assertFalse(result['complete_incoming_cfg_verified'])
        self.assertFalse(result['live_argument_capture'])

    def test_changed_zero_instruction_rejected(self):
        zero = next(t for t in self.interpreter['templates'] if t['opcode'] == 0x2e)
        zero['instructions'][0]['mnemonic'] = 'vaddss'
        with self.assertRaises(ValueError):
            analyze(self.path, self.interpreter)

    def test_missing_spill_cannot_prove_third_stack_argument(self):
        self.path['templates'][1]['instructions'][1]['operands'] = 'dword ptr [rsp], xmm1'
        with self.assertRaises(ValueError):
            analyze(self.path, self.interpreter)

    def test_changed_callsite_and_wrapper_local_rejected(self):
        changed = copy.deepcopy(self.path)
        changed['callsite_hex'] = changed['callsite_hex'].replace('2e9ef8', '689ef8')
        with self.assertRaises(ValueError):
            analyze(changed, self.interpreter)
        changed = copy.deepcopy(self.path)
        code = bytearray.fromhex(changed['wrapper_code_hex'])
        code[9] = 0x89
        changed['wrapper_code_hex'] = code.hex()
        with self.assertRaises(ValueError):
            analyze(changed, self.interpreter)

    def test_changed_resolved_target_rejected(self):
        self.path['wrapper_helper_binding']['f1'] = '0x1234'
        with self.assertRaises(ValueError):
            analyze(self.path, self.interpreter)

    def test_mixed_process_captures_rejected(self):
        self.interpreter['pid'] += 1
        with self.assertRaises(ValueError):
            analyze(self.path, self.interpreter)


if __name__ == '__main__':
    unittest.main()
