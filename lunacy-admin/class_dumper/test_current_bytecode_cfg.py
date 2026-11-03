import unittest

from current_bytecode_cfg import decode_cfg, verify_zero_chain
from native_template_cfg import walk_template


def template(opcode, advance, code=(), dynamic=()):
    return dict(opcode=opcode, advances=advance, dynamic_bcp=list(dynamic), exits=[],
                instructions=[dict(mnemonic=m,operands=o) for m,o in code])


def templates():
    return {0x2e:template(0x2e,[3]), 0x8c:template(0x8c,[2]),
            0x48:template(0x48,[],[('movzx','edx, word ptr [r13 + 1]')]),
            0x7c:template(0x7c,[]),
            0x60:template(0x60,[3],[('movsx','edx, word ptr [r13 + 1]'),
                 ('bswap','edx'),('sar','edx, 0x10'),('movsxd','rdx, edx'),('add','r13, rdx')])}


class BytecodeCfgTests(unittest.TestCase):
    def test_zero_is_required_before_call(self):
        cfg=decode_cfg(bytes.fromhex('2e00008c044801007c'),templates())
        result=verify_zero_chain(cfg,0,3,5)
        self.assertTrue(result['zero_dominates_call'])
        self.assertTrue(result['immediate_chain_required'])

    def test_branch_bypassing_zero_is_detected(self):
        cfg=decode_cfg(bytes.fromhex('6000062e00008c044801007c'),templates())
        result=verify_zero_chain(cfg,3,6,8)
        self.assertFalse(result['zero_dominates_call'])
        self.assertFalse(result['immediate_chain_required'])

    def test_exception_root_inside_chain_is_not_ignored(self):
        cfg=decode_cfg(bytes.fromhex('2e00008c044801007c'),templates())
        result=verify_zero_chain(cfg,0,3,5,roots=(0,3))
        self.assertFalse(result['zero_dominates_call'])
        self.assertFalse(result['immediate_chain_required'])

    def test_branch_into_operand_rejected(self):
        with self.assertRaises(ValueError):
            decode_cfg(bytes.fromhex('6000042e00008c044801007c'),templates())

    def test_unknown_and_truncated_instructions_rejected(self):
        for raw in ('ff','2e00'):
            with self.assertRaises(ValueError):
                decode_cfg(bytes.fromhex(raw),templates())

    def test_ambiguous_native_advance_rejected(self):
        table=templates()
        table[0x2e]['advances']=[3,4]
        with self.assertRaises(ValueError):
            decode_cfg(bytes.fromhex('2e00008c044801007c'),table)

    def test_truncated_tableswitch_rejected(self):
        table=templates()
        table[0xa1]=template(0xa1,[],[
            ('lea','rbx, [r13 + 4]'),('and','rbx, 0xfffffffffffffffc'),
            ('mov','ecx, dword ptr [rbx + 4]'),('mov','edx, dword ptr [rbx + 8]'),
            ('bswap','ecx'),('bswap','edx'),
            ('mov','edx, dword ptr [rbx + rax*4 + 0xc]'),('add','r13, rdx')])
        with self.assertRaises(ValueError):
            decode_cfg(bytes.fromhex('a100000000'),table)


class NativeCfgTests(unittest.TestCase):
    def test_jump_skips_adjacent_unreachable_advance(self):
        raw='eb054983c50990410fb65d0149ffc541ff24da'
        result=walk_template(dict(opcode=1,target='0x1000',raw_hex=raw))
        self.assertEqual(result['advances'],[1])
        self.assertNotIn('0x1002',{i['address'] for i in result['instructions']})

    def test_external_jump_is_reported_as_unresolved_exit(self):
        result=walk_template(dict(opcode=1,target='0x1000',raw_hex='e9fb0f0000'))
        self.assertEqual(result['exits'],[dict(address='0x2000',kind='outside_capture')])


if __name__=='__main__':
    unittest.main()
