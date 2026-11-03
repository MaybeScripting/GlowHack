import struct
import unittest

from shot_buffer_match import active_frame_matches, expected_vector_bytes, fresh_transition, written_matches


class BufferMatchTests(unittest.TestCase):
    def setUp(self):
        self.signature = struct.pack('>6d', 1.25, -2.5, 3.75, 10.5, -20.25, 30.125)

    def test_wire_component_order(self):
        vectors = {'class': {'values_by_field': dict(final=1.25, **{'else': -2.5}, public=3.75)},
                   'for': {'values_by_field': dict(final=10.5, **{'else': -20.25}, public=30.125)}}
        self.assertEqual(expected_vector_bytes(vectors), self.signature)

    def test_residual_outside_writer_index_is_not_match(self):
        raw = b'header' + self.signature + b'padding'
        self.assertEqual(written_matches(raw, self.signature, 6), [])
        self.assertEqual(written_matches(raw, self.signature, 53), [])
        self.assertEqual(written_matches(raw, self.signature, 54), [6])

    def test_transition_requires_same_region_and_prior_absence(self):
        before = dict(memory='0x100', offset=16, captured_length=64, read_ns=[1, 2], data=bytes(64))
        after = dict(before, read_ns=[7, 8], data=self.signature+bytes(16), captured_writer_index=48)
        self.assertTrue(fresh_transition(before, after, self.signature, 4))
        self.assertFalse(fresh_transition(dict(before, data=after['data']), after, self.signature, 4))
        self.assertFalse(fresh_transition(dict(before, offset=32), after, self.signature, 4))
        self.assertFalse(fresh_transition(dict(before, read_ns=[5, 6]), after, self.signature, 4))

    def test_active_frame_requires_written_range_liveness_and_time(self):
        full=self.signature+bytes.fromhex('000012343f000000')
        frame=dict(context='ctx',raw_ref_count=2,read_ns=[10,20],data_hex=(b'12345'+full).hex(),
                   writer_before=61,writer_after=65,capacity=256)
        self.assertEqual(active_frame_matches(frame,full,'ctx',5,25),[5])
        for change in [dict(writer_before=60),dict(raw_ref_count=3),dict(context='other'),dict(read_ns=[1,2]),dict(writer_after=300)]:
            self.assertEqual(active_frame_matches(dict(frame,**change),full,'ctx',5,25),[])
        self.assertEqual(active_frame_matches(frame,full[:-1]+b'\x01','ctx',5,25),[])


if __name__ == '__main__':
    unittest.main()
