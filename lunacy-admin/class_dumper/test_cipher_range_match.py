"""Synthetic range-boundary tests, not captured game evidence."""
import struct
import unittest
import zlib
from cipher_range_match import correlate_ranges


def frame(data, reader=0, writer=None):
    writer = len(data) if writer is None else writer
    return dict(data_hex=data.hex(), reader_index=reader, writer_before=writer,
                writer_after=writer, capacity=len(data))


class CipherRangeTests(unittest.TestCase):
    def setUp(self):
        self.payload = b'payload'
        self.plain = b'xy' + self.payload + b'stale tail'
        self.encrypted = b'123456789' + b'stale tail'
        self.block = struct.pack('>I', zlib.crc32(self.payload)) + self.encrypted[:9]

    def test_prefix_crc_and_readable_range(self):
        result = correlate_ranges(frame(b'XX'+self.payload, 2), self.plain,
                                  self.encrypted, frame(b'header'+self.block), 2)
        self.assertEqual(result['matching_datagram_offsets'], [6])
        self.assertEqual(result['cipher_input_length'], 9)
        self.assertFalse(result['same_cipher_call_verified'])

    def test_unwritten_tail_is_not_evidence(self):
        result = correlate_ranges(frame(self.payload), self.plain, self.encrypted,
                                  frame(b'header'+self.block, writer=6), 2)
        self.assertEqual(result['matching_datagram_offsets'], [])

    def test_consumed_bytes_are_not_readable(self):
        result = correlate_ranges(frame(self.payload), self.plain, self.encrypted,
                                  frame(self.block, reader=1), 2)
        self.assertEqual(result['matching_datagram_offsets'], [])

    def test_source_mismatch_is_not_evidence(self):
        result = correlate_ranges(frame(self.payload), b'xywrongxx', self.encrypted,
                                  frame(self.block), 2)
        self.assertFalse(result['plaintext_matches_transport'])
        self.assertEqual(result['matching_datagram_offsets'], [])

    def test_short_arrays_and_raced_indices_rejected(self):
        with self.assertRaises(ValueError):
            correlate_ranges(frame(self.payload), b'x', self.encrypted, frame(self.block), 2)
        raced = frame(self.block)
        raced['writer_after'] -= 1
        with self.assertRaises(ValueError):
            correlate_ranges(frame(self.payload), self.plain, self.encrypted, raced, 2)


if __name__ == '__main__': unittest.main()
