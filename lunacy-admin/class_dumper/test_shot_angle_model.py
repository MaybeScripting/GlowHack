import math
import unittest

from shot_angle_model import AngleModel, float32


class AngleTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.model = AngleModel(tuple(float32(math.sin(i*2*math.pi/65536)) for i in range(65536)))

    def test_zero_and_quarter_turns_in_serializer_order(self):
        cases = [(0, 0, (0, 0, 100)), (90, 0, (-100, 0, 0)),
                 (180, 0, (0, 0, -100)), (270, 0, (100, 0, 0)),
                 (0, 90, (0, -100, 0)), (0, -90, (0, 100, 0))]
        for a, b, expected in cases:
            with self.subTest(a=a, b=b):
                actual = self.model.displacement(a, b, 0, 100)
                for x, y in zip(actual, expected):
                    self.assertAlmostEqual(x, y, delta=.02)

    def test_norm_scale_and_nonpositive_third_branch(self):
        for a, b in [(33, 12), (-125, 65), (721, -37)]:
            small = self.model.displacement(a, b, 0, 1)
            large = self.model.displacement(a, b, -1, 100)
            self.assertAlmostEqual(math.hypot(*small), 1, delta=.0002)
            for x, y in zip(small, large):
                self.assertAlmostEqual(x*100, y, delta=.00002)

    def test_positive_third_and_nonfinite_inputs_rejected(self):
        for args in [(0, 0, .1, 100), (math.nan, 0, 0, 100),
                     (0, math.inf, 0, 100), (0, 0, 0, 0), (1e10, 0, 0, 100)]:
            with self.assertRaises(ValueError):
                self.model.displacement(*args)

    def test_rounding_and_lookup_truncates_toward_zero(self):
        self.assertEqual(float32(16777217), 16777216)
        self.assertEqual(self.model.lookup(-.00001), self.model.table[0])
        self.assertEqual(self.model.lookup(-.0001), self.model.table[65535])

    def test_invalid_table_rejected(self):
        with self.assertRaises(ValueError):
            AngleModel((0, 1))
        bad = list(self.model.table)
        bad[100] = math.nan
        with self.assertRaises(ValueError):
            AngleModel(tuple(bad))


if __name__ == '__main__':
    unittest.main()
