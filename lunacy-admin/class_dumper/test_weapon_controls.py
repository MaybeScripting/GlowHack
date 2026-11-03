import unittest
from weapon_controls import control_state


class ControlTests(unittest.TestCase):
    def test_held_state_uses_high_bit(self):
        self.assertEqual(control_state(True,dict(fire_button=0x8000,aim_button=1)),
                         dict(focused=True,fire_button=True,aim_button=False))

    def test_inactive_window_is_unknown(self):
        self.assertEqual(control_state(False,dict(fire_button=0x8000)),
                         dict(focused=False,fire_button=None))


if __name__=='__main__':unittest.main()
