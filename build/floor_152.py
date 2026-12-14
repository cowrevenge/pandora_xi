"""Pass 152: is pass 150's `_keep_n <= ceiling` condition too strict?

Pass 150 lets the callee's declared ceiling overrule the over-supply cap, but only when the
ceiling is NOT below what the two counters demand (`_keep_n <= _c150`). Pass 112, the rule
this copied, has no such floor: it keeps the ceiling and lets the argument filler refuse if
it cannot name a position. That floor is therefore an extra restriction I added - and six
rows in the lane sit exactly behind it (`declares 2 input(s), the call site supplies 14`,
`declares 3 ... supplies 17`), where the ceiling is one below the counter.

Is the floor load-bearing, or is it my caution? Price it honestly: exec a copy of the
station with the floor removed (family condition and fail-closed header kept), and compare
per row. The safety argument for removing it is that conv_args still has to name every
declared position from the kept words and refuses with its OWN reason if it cannot - so a
too-aggressive ceiling fails closed rather than shipping a wrong call.

Report: rows released by removing the floor, rows LOST (must be 0), and how many of the
released pass the release gate at both widths.
"""
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
FLOOR = 'if _c150 is not None and _keep_n <= _c150 < len(supplied):'
assert shipped.count(FLOOR) == 1, 'floor anchor %d' % shipped.count(FLOOR)
NOFLOOR = 'if _c150 is not None and 0 <= _c150 < len(supplied):'
NS = {'__name__': 'nx_nofloor152', '__file__': SRC}
exec(compile(shipped.replace(FLOOR, NOFLOOR, 1), SRC, 'exec'), NS)
RELAXED = NS['transpile']

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
ALL = [r['entry'] for r in rows]
print('census rows:', len(ALL))


def render(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raise %s' % type(ex).__name__
    if not (r and r[0]):
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r, ''


base = {e: render(NZ.transpile, e) for e in ALL}
rel = {e: render(RELAXED, e) for e in ALL}
gained = [e for e in ALL if rel[e][0] and not base[e][0]]
lost = [e for e in ALL if base[e][0] and not rel[e][0]]
print('released by removing the floor: %d %s' % (len(gained), gained))
print('LOST (must be 0)             : %d %s' % (len(lost), lost))
print()
print('why the released rows were stuck:')
for e in gained[:10]:
    print('   %-10s %s' % (e, base[e][1][:88]))

ok, wd = [], []
for e in gained:
    r, _ = rel[e]
    if not r:
        continue
    if BD.classify(r[0]):
        wd.append((e, 'tells %s' % BD.classify(r[0])[:34]))
        continue
    d = os.path.join(HERE, 't152r', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    if not m2:
        wd.append((e, 'no fname'))
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    if s64 == 'ok' and s32 == 'ok':
        ok.append(e)
    else:
        wd.append((e, 'x64=%s x86=%s %s' % (s64, s32, ((e64 + e32) or [''])[0][:80])))
print()
for e, w in wd[:8]:
    print('   WITHDRAW %s %s' % (e, w))
print('PASS THE RELEASE GATE: %d %s' % (len(ok), ok))
print()
print('DECIDE: the floor is my caution, not pass 112\'s. Removing it is only defensible if')
print('conv_args still refuses an unnameable position - check the released rows carry the')
print('pass-150 hazard AND an emitted call whose arity equals the callee header.')
