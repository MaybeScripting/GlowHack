import unittest
from analyze_weapon_actions import analyze


class AnalysisTests(unittest.TestCase):
    def test_lost_binding_is_excluded(self):
        events=[dict(seconds=0,type='controls',focused=True,fire_button=True,aim_button=False),
                dict(seconds=0,type='bound',source='A',flags=dict(is_shoot=True)),
                dict(seconds=1,type='lost',source='A'),
                dict(seconds=3,type='recovered',source='A',flags=dict(is_shoot=False))]
        result=analyze(dict(pid=1,elapsed_seconds=4,events=events))
        cells=result['by_source']['A']['is_shoot']
        self.assertEqual(cells['both_true'],1)
        self.assertEqual(cells['control_only'],1)

    def test_background_input_is_excluded(self):
        events=[dict(seconds=0,type='controls',focused=False,fire_button=None),
                dict(seconds=0,type='bound',source='A',flags=dict(is_shoot=True))]
        result=analyze(dict(pid=1,elapsed_seconds=10,events=events))
        self.assertEqual(result['focused_seconds'],0)
        self.assertEqual(result['by_source'],{})

    def test_responsive_candidate_requires_input_aligned_transitions(self):
        events=[dict(seconds=0,type='controls',focused=True,fire_button=True,aim_button=True),
                dict(seconds=0,type='bound',source='A',state='S',flags=dict(is_shoot=False,is_aiming=False))]
        events.append(dict(seconds=1,type='flags',source='A',state='S',flags=dict(is_shoot=False,is_aiming=True)))
        for i in range(3):
            for delta,pressed in ((0,True),(.2,False)):
                events.append(dict(seconds=2+i+delta,type='flags',source='A',state='S',flags=dict(is_shoot=pressed,is_aiming=True)))
        result=analyze(dict(pid=1,elapsed_seconds=6,events=events))
        self.assertEqual(len(result['responsive_candidates']),1)
        self.assertEqual(result['responsive_candidates'][0]['state'],'S')
        self.assertEqual(result['responsive_candidates'][0]['input_aligned_rises']['is_shoot'],3)


if __name__=='__main__':unittest.main()
