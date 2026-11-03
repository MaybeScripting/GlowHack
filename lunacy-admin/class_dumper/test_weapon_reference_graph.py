import struct
import unittest
from test_weapon_observer import Memory
from weapon_reference_graph import search


class GraphTests(unittest.TestCase):
    def setUp(self):
        self.memory = Memory()
        for addr, size, typ in [(0x1000, 16, 0x7000), (0x2000, 24, 0x8000),
                                (0x3000, 16, 0x9000)]:
            self.memory.put(addr, size, typ)
        self.memory.blocks[0x8000] = bytearray(struct.pack('<Q', 0xabcdef))
        struct.pack_into('<I', self.memory.blocks[0x1000], 12, 0x2000 >> 3)
        struct.pack_into('<iII', self.memory.blocks[0x2000], 12, 2, 0, 0x3000 >> 3)

    def run_search(self, **kwargs):
        return search(self.memory, 0x1000, {0x7000: 'player', 0x9000: 'state'},
                      {0x7000: 16, 0x9000: 16}, {0x9000},
                      (0x1000, 0x5000), 0xabcdef, **kwargs)

    def test_array_path(self):
        paths, stats = self.run_search()
        self.assertEqual(len(paths), 1)
        self.assertEqual(paths[0]['path'][1]['kind'], 'array_element')
        self.assertEqual(paths[0]['target'], '0x3000')
        self.assertEqual(stats['arrays'], 1)

    def test_array_limit_is_reported(self):
        paths, stats = self.run_search(max_array=1)
        self.assertEqual(paths, [])
        self.assertEqual(stats['truncated_arrays'], 1)

    def test_negative_length_rejected(self):
        struct.pack_into('<i', self.memory.blocks[0x2000], 12, -1)
        paths, stats = self.run_search()
        self.assertEqual(paths, [])
        self.assertEqual(stats['invalid_array_length'], 1)

    def test_changed_path_rejected(self):
        def change(address, size):
            if address == 0x3008:
                struct.pack_into('<I', self.memory.blocks[0x1000], 12, 0)
        self.memory.hook = change
        paths, stats = self.run_search()
        self.assertEqual(paths, [])
        self.assertEqual(stats['unstable_paths'], 1)


if __name__ == '__main__':
    unittest.main()
