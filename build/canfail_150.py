"""PASS 150 - the arm the control left thin.

control_ceil150.py passed can-fail on THREE rows, because it sampled the live census and
almost nothing in a refusal census renders clean without a rule. That is a weak can-fail.
This runs it where it can actually bite: installed units (all of which render clean today),
comparing the emitted TEXT with the rule out against the rule in. Any difference at all is
a unit whose shipped text my rule changed, which must be zero for a rule that only fires
where the cap was about to refuse.

Also re-runs no-drift on a bigger GOLD sample and reports the two numbers separately.
"""
import glob
import json
import os
import random
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import patch_ceil150 as PT                                       # noqa: E402

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
off_text = shipped
for b, a, _c in PT.HUNKS:
    if a not in off_text:
        sys.exit('rule text not found, cannot build the OFF arm: %r' % a[:50])
    off_text = off_text.replace(a, b, 1)
for _b, a, _c in PT.HUNKS:
    if a in off_text:
        sys.exit('OFF arm still carries the rule: %r' % a[:50])
NS = {'__name__': 'nativeize_off150b', '__file__': SRC}
exec(compile(off_text, SRC, 'exec'), NS)


def render(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception:                                            # noqa: BLE001
        return None
    return r[0] if (r and r[0]) else None


inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'),
                       encoding='utf-8'))
gold = [e for e in inst if isinstance(STORE.get(e), dict) and STORE[e].get('tier') == 'gold']

random.seed(1503)
samp = random.sample(inst, 250)
moved = []
for e in samp:
    if render(OFF_TRANS := NS['transpile'], e) != render(NZ.transpile, e):
        moved.append(e)
print('can-fail (strengthened): %d installed units rendered BOTH ways; %d changed text %s'
      % (len(samp), len(moved), moved[:6]))

random.seed(1504)
gs = random.sample(gold, min(120, len(gold)))
gd = [e for e in gs if render(NS['transpile'], e) != render(NZ.transpile, e)]
print('no-drift: %d installed GOLD rendered both ways; %d differ %s' % (len(gs), len(gd), gd[:6]))
print()
print('VERDICT: %s' % ('CLEAN - release' if not moved and not gd else 'HOLD'))
json.dump({'can_fail_sampled': len(samp), 'can_fail_moved': moved,
           'gold_sampled': len(gs), 'gold_differ': gd},
          open(os.path.join(HERE, 'canfail_150.json'), 'w'), indent=1)
