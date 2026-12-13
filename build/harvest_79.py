"""Pass 79 producer: re-ask the dependency-lane rows whose gating callee is NOW native.

`bridge target 0xX not native yet` is not a missing rule - it is a statement about when the row was last asked.
Passes 76-78 made 167 units native (44 + 106 + 17), so build/price_classes_79.py found **175** rows still filed
under that clause whose gating callee is installed today. The census is stale for them, and a rule-free re-ask is
the honest way to collect what earlier passes already unlocked - the alternative is 175 rows that will never be
asked again because their sentence says the machinery had no answer.

Top callees they were waiting on: 0x10210e30 (45 rows), 0x100f32b0 (17), 0x1011fc80 (10), 0x1015e350 (8).

This uses the producer explicitly (HENTRIES), because the census drops a row as soon as it transpiles and a
stale row has no sentence left to select on.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                          # noqa: E402

H66.SELECT = ('not native yet',)
H66.REL = os.path.join(ROOT, 'build', 'released_79.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_79.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS79_LISTED.csv')

if __name__ == '__main__':
    lst = json.load(open(os.path.join(ROOT, 'build', 'reask79.json'), encoding='utf-8'))
    os.environ['HENTRIES'] = ','.join(lst)
    print('re-asking %d stale dependency-lane rows' % len(lst))
    sys.exit(H66.main())
