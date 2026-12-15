"""Pass 178 probe: WHY does the run rule not fire?

Wraps the shipping gen_classes.run_union_plan so the drop site itself reports every candidate that reached it,
with the plain map it was offered and the verdict. Nothing is edited: the plan function is looked up as a module
global by the emit loop, so replacing it here is enough to observe the real decision on the real data.

Two known answers must come out of this before any conclusion is drawn (the standing rule: put the control IN
the probe): YmScheduler 0x42 and YmScheduler 0x4e are the rows pass 177 saw reach the drop site with w = 4, so
they MUST appear in this report. If they do not, the probe is blind, not the rule.
"""
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

import gen_classes as GC                                                # noqa: E402

WANT = set((sys.argv[1:] or ['YmScheduler', 'YmTask']))
SEEN = []
_orig = GC.run_union_plan


def traced(off, ctype, width, plain):
    out = _orig(off, ctype, width, plain)
    SEEN.append((off, ctype, width, sorted(plain), out))
    return out


GC.run_union_plan = traced
sys.argv = [sys.argv[0]]                     # GC.main() parses argv; do not let my own arguments reach it
GC.main()

print('\n=== candidates that reached the run rule: %d' % len(SEEN))
for (_off, _ct, _w, _pl, _out) in SEEN:
    if _w == 0 or not (0 < _w <= 8):
        _why = 'width %d outside 1..8 (rule refuses before anything else)' % _w
    elif '*' in _ct:
        _why = 'candidate ctype is a pointer (%s) - rule refuses it' % _ct
    elif _out is None:
        _why = 'plan refused'
    else:
        _why = 'PLAN %s' % (_out,)
    print('  off=0x%x ctype=%-14s w=%d plain=%s -> %s'
          % (_off, _ct, _w, ['0x%x' % _o for _o in _pl], _why))

# The control: does the class under test even have its members in `plain`?
print('\n=== control: the same question asked directly of YmScheduler\'s emitted neighbourhood')
import csv                                                          # noqa: E402
fields = list(csv.DictReader(open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8')))
for _cls in sorted(WANT):
    print('  %s' % _cls)
    for _r in fields:
        if _r['class'] == _cls:
            print('     %s w=%s kind=%s name=%s' % (_r['offset'], _r['width'], _r['kind'], _r['name']))
