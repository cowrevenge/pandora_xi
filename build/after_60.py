"""What the 32 rebind-class rows that did NOT ship now refuse for.

After pass 60's rule, a row that still refuses should do so for a DIFFERENT reason (the census sentence is
a snapshot). This re-asks each of the 80 class rows through the live generator and groups the current
sentences, so pass 61 takes the next class on measured numbers instead of on the stale census label.
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                   # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
# the same class/name context the shipping run uses: transpile with an empty class measures a DIFFERENT
# generator than the one that ships (the pass-32 lesson), and this file prices the next pass
layout, _names, _oracle = P52.ctx()
reg = NZ.load_registry()
entries = set()
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    if 're-points self from something we cannot prove' in (r.get('why') or ''):
        e = (r.get('entry') or '').lower().replace('0x', '')
        if re.match(r'^[0-9a-f]{6,8}$', e):
            entries.add(e)
print('rows in the class: %d' % len(entries))
why = collections.Counter()
still_rebind = []
n_ship = 0
for e in sorted(entries):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e.rjust(8, '0'))
    if not os.path.exists(p):
        why['no lift'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        r = NZ.transpile(e.rjust(8, '0'), txt, layout, _names, _oracle.get(e, ''), reg)
    except Exception as exc:                                    # noqa: BLE001
        why['raised ' + str(exc)[:40]] += 1
        continue
    body = (r[0] if r else '') or ''
    reason = (r[3] if (r and len(r) > 3) else '') or ''
    if body:
        n_ship += 1
        continue
    if 're-points self' in reason:
        still_rebind.append((e, reason[:150]))
    for part in [x.strip() for x in re.split(r';(?=[a-zA-Z])', reason) if x.strip()]:
        why[re.sub(r'0x[0-9a-f]+', '0xX', part)[:78]] += 1
print('ship today: %d' % n_ship)
print('\ncurrent blocking clauses:')
for k, v in why.most_common(12):
    print('  %4d  %s' % (v, k))
print('\nrows STILL dying on the rebind sentence (the rule did not cover them): %d' % len(still_rebind))
for e, r in still_rebind[:8]:
    print('   %-9s %s' % (e, r))
