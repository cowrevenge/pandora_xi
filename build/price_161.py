"""PASS 161 chooser 2: price three candidate mechanisms before writing any rule.

(a) 'caller word sp0+0xN used as both double and uint32_t' - the union/typing family. The station
    needs one C type for a slot; the lift uses the same slot as a float and as an integer, which is
    what the anonymous-union recovery (pass 139) exists for. Count the rows.
(b) 'writes machine <reg>' - the station refuses to hand a machine OUTPUT register to a callee.
(c) 'negative offset on self' - a read below the object; deref() refuses it for the typed-self case
    (tools/nativeize.py:5149) while it already emits the pointer-parameter case with a hazard.

Print each population with the rows and, for (a), the slot offsets involved, so the rule is written
against the numbers rather than against a guess.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
why = {r['entry']: (r.get('live_why') or '') for r in rows}


def group(needle, extra=None):
    hits = [e for e, w in why.items() if needle in w]
    print('\n=== %-58s %d rows' % (needle[:58], len(hits)))
    print('    %s' % ' '.join(hits[:14]))
    if extra:
        extra(hits)
    return hits


def show_slots(hits):
    c = collections.Counter()
    for e in hits:
        for m in re.findall(r'sp0\s*\+\s*0x([0-9a-f]+)', why[e]):
            c['0x' + m] += 1
        for m in re.findall(r'used as both (double and uint32_t|uint32_t and double)', why[e]):
            c[m] += 1
    print('    slots/shapes: %s' % dict(c))


def show_regs(hits):
    c = collections.Counter()
    for e in hits:
        for m in re.findall(r'writes machine (\w+)', why[e]):
            c[m] += 1
    print('    registers: %s' % dict(c))
    for e in hits[:4]:
        print('    %s: %s' % (e, why[e][:190]))


def show_neg(hits):
    for e in hits[:6]:
        print('    %s: %s' % (e, why[e][:190]))


a = group('used as both double and uint32_t', show_slots)
b = group('writes machine ', show_regs)
c = group('negative offset on self', show_neg)
d = group('callee reads x87 state we do not model')

json.dump({'union': a, 'writes_machine': b, 'negative_self': c, 'callee_x87': d},
          open(os.path.join(HERE, 'price_161.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/price_161.json')
