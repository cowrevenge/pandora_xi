"""PASS 127: does link_closure() stop at its cap for this batch, and does the missing unit get admitted?"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

E = ['10125360', '1018a260', '102160a0', '10256f20', '10265500', '102671d0', '10268e10', '102dce64']
for cap in (400, 1200):
    ok = JN.assemble(E)
    ex = JN.link_closure(E, JN.LAST_COPIED, cap=cap)
    names = [os.path.basename(p) for p in ex]
    print('cap=%5d -> %d extra source(s); XiAtelBuff_fn_100956f0 present: %s'
          % (cap, len(ex), any('100956f0' in n for n in names)))
    if cap == 1200:
        for n in names:
            if '100956' in n or 'XiAtelBuff' in n:
                print('     %s' % n)
