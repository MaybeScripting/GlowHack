import struct
import unittest

from analyze_vector_branch_profile import COUNTERS, summarize


def snapshot(start, skipped=5047, positive=0, calls=0):
    raw = bytearray(512)
    values = dict(zip(COUNTERS, (skipped, positive, calls)))
    for name, offset in COUNTERS.items():
        struct.pack_into('<Q', raw, offset, values[name])
    return dict(read_ns=[start, start+1], raw_hex=raw.hex(), **values)


def report(*observations):
    return dict(pid=1, method='method', profile='profile', observations=list(observations))


class BranchProfileTests(unittest.TestCase):
    def test_idle_profile_retains_limits(self):
        result = summarize(report(snapshot(1), snapshot(10)))
        self.assertEqual(result['accumulated']['nonpositive_counter'], 5047)
        self.assertEqual(result['observed_increases']['nonpositive_counter'], 0)
        self.assertFalse(result['exact_third_argument_captured'])
        self.assertFalse(result['shot_identity_captured'])

    def test_positive_path_counter_is_separate_from_call_counter(self):
        result = summarize(report(snapshot(1), snapshot(10, positive=1, calls=0)))
        self.assertTrue(result['positive_branch_counter_observed'])
        self.assertEqual(result['observed_increases']['conditional_call_counter'], 0)

    def test_reset_does_not_report_negative_increase(self):
        result = summarize(report(snapshot(1), snapshot(10, skipped=2)))
        self.assertTrue(result['reset_or_wrap_observed'])
        self.assertIsNone(result['observed_increases'])

    def test_raw_counter_mismatch_and_truncation_rejected(self):
        bad = snapshot(10)
        bad['positive_counter'] = 5
        with self.assertRaises(ValueError):
            summarize(report(snapshot(1), bad))
        bad = snapshot(10)
        bad['raw_hex'] = bad['raw_hex'][:-2]
        with self.assertRaises(ValueError):
            summarize(report(snapshot(1), bad))

    def test_bad_clock_order_and_count_rejected(self):
        with self.assertRaises(ValueError):
            summarize(report(snapshot(10), snapshot(1)))
        with self.assertRaises(ValueError):
            summarize(report(snapshot(1)))


if __name__ == '__main__':
    unittest.main()
