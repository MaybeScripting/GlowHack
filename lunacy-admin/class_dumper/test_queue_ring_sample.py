import unittest

from queue_ring_sample import pending_slots, remains_pending


class RingTests(unittest.TestCase):
    def test_spsc_wrap(self):
        self.assertEqual(pending_slots(15, 18, 15, 1), [(15, 15), (16, 0), (17, 1)])

    def test_mpsc_double_indices(self):
        self.assertEqual(pending_slots(30, 36, 30, 2), [(30, 15), (32, 0), (34, 1)])
        self.assertEqual(pending_slots(30, 35, 30, 2), [])

    def test_invalid_or_split_state(self):
        for args in [(9, 8, 15, 1), (0, 20, 15, 1), (0, 4, 12, 2)]:
            self.assertEqual(pending_slots(*args), [])

    def test_consumed_during_read_is_rejected(self):
        before = dict(consumerBuffer=100, consumerMask=15, consumerIndex=5, producerIndex=8)
        self.assertTrue(remains_pending(5, before, before, 1))
        self.assertFalse(remains_pending(5, before, dict(before, consumerIndex=6), 1))
        self.assertFalse(remains_pending(5, before, dict(before, consumerBuffer=200), 1))


if __name__ == '__main__':
    unittest.main()
