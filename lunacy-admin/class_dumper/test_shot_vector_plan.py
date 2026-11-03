import itertools
import math
import struct
import unittest

from shot_vector_plan import audit_active_frame, classify_serialized, plan_second_vector


class VectorPlanTests(unittest.TestCase):
    def setUp(self):
        self.original = struct.pack('>6dif', 100., 200., 300., 110., 220., 330., 17, .25)
        self.plan = plan_second_vector(self.original, (111., 222., 333.))

    def test_memory_order_and_preserved_origin_metadata(self):
        self.assertEqual(struct.unpack('<3d', self.plan.memory_bytes), (111., 333., 222.))
        self.assertEqual(struct.unpack('>3d', self.plan.expected[24:48]), (111., 222., 333.))
        self.assertEqual(self.plan.expected[:24], self.original[:24])
        self.assertEqual(self.plan.expected[48:], self.original[48:])

    def test_all_eight_component_combinations(self):
        for mask in itertools.product((False, True), repeat=3):
            with self.subTest(mask=mask):
                data = bytearray(self.original)
                for i, changed in enumerate(mask):
                    if changed:
                        data[24+i*8:32+i*8] = self.plan.expected[24+i*8:32+i*8]
                expected = 'fully_changed' if all(mask) else 'mixed' if any(mask) else 'original'
                self.assertEqual(classify_serialized(self.plan, data)['status'], expected)

    def test_unchanged_axes_do_not_fake_a_partial_change(self):
        plan = plan_second_vector(self.original, (110., 222., 330.))
        self.assertEqual(classify_serialized(plan, plan.expected)['status'], 'fully_changed')
        self.assertEqual(classify_serialized(plan, plan.original)['status'], 'original')
        plan = plan_second_vector(self.original, (110., 220., 330.))
        self.assertEqual(classify_serialized(plan, plan.original)['status'], 'no_change')

    def test_bitwise_signed_zero_and_unknown_component(self):
        raw = struct.pack('>6dif', 1., 2., 3., 0., 0., 0., 17, .25)
        plan = plan_second_vector(raw, (-0., -0., -0.))
        self.assertEqual(plan.changed_components, (0, 1, 2))
        self.assertEqual(classify_serialized(plan, plan.expected)['status'], 'fully_changed')
        data = bytearray(self.plan.expected)
        struct.pack_into('>d', data, 32, 1234.)
        self.assertEqual(classify_serialized(self.plan, data)['status'], 'unrelated')
        for offset in (0, 48, 55):
            data = bytearray(self.plan.expected)
            data[offset] ^= 1
            self.assertEqual(classify_serialized(self.plan, data)['status'], 'unrelated')

    def test_invalid_inputs(self):
        for replacement in ((math.nan, 2, 3), (math.inf, 2, 3), (1e7, 2, 3), (1, 2)):
            with self.assertRaises(ValueError):
                plan_second_vector(self.original, replacement)
        with self.assertRaises(ValueError):
            plan_second_vector(self.original[:-1], (1, 2, 3))
        with self.assertRaises(ValueError):
            classify_serialized(self.plan, self.original[:-1])

    def frame(self, data, **overrides):
        return dict(data_hex=data.hex(), reader_index=0, writer_before=len(data),
                    writer_after=len(data), capacity=len(data)) | overrides

    def test_active_readable_range_and_repeated_matches(self):
        data = self.original + self.plan.expected + self.original
        result = audit_active_frame(self.plan, self.frame(data, reader_index=56, writer_before=112,
                                                        writer_after=112))
        self.assertEqual([(m['offset'], m['status']) for m in result['matches']], [(56, 'fully_changed')])
        result = audit_active_frame(self.plan, self.frame(data))
        self.assertEqual([m['status'] for m in result['matches']], ['original', 'fully_changed', 'original'])

    def test_missing_unstable_incomplete_and_unwritten_ranges(self):
        frame = self.frame(self.plan.expected)
        del frame['reader_index']
        self.assertEqual(audit_active_frame(self.plan, frame)['status'], 'unverified_range')
        for changes in (dict(writer_after=55), dict(reader_before=0, reader_after=1),
                        dict(reader_index=-1), dict(capacity=55)):
            self.assertEqual(audit_active_frame(self.plan, self.frame(self.plan.expected, **changes))['status'],
                             'unstable_range')
        frame = self.frame(self.plan.expected, writer_before=57, writer_after=57, capacity=60)
        self.assertEqual(audit_active_frame(self.plan, frame)['status'], 'incomplete_capture')
        frame = self.frame(self.plan.expected, writer_before=55, writer_after=55)
        self.assertEqual(audit_active_frame(self.plan, frame)['matches'], [])


if __name__ == '__main__':
    unittest.main()
