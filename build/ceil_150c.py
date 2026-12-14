"""Pass 150 (second cut): state the ceiling test in the RIGHT UNITS.

The first cut required `declared <= ceiling < len(supplied)`; it released 6 rows that all
failed the compile for other reasons, and its own activity log showed why the test was
wrong. `declared` counts PARAMETERS, some of which the station fills from registers, while
bridge_surplus_ceiling counts PUSHED WORDS. Requiring the second to reach the first is a
units error - which is exactly why pass 112 subtracted the head on the bridge path.

`supplied` on this path IS the pushed-word list. So the only consistent reading is: keep
the words the callee's declaration says it can read (the ceiling), drop everything above
it, and let the machinery that already exists (the pass 91/93 delegation into the argument
filler) name any deficit position from the header or refuse with its own reason. The cap
stops being the answer and the declaration becomes it - fail-closed whenever the header
cannot speak.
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
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
Y = [r['entry'] for r in rows
     if re.search(r'declares \d+ input\(s\), the call site supplies', r.get('live_why') or '')]
ALL = [r['entry'] for r in rows]
REAL = NZ.oversupply_split
ACT = []
LAST_HDR = {'v': None}


def cand(helper, declared, supplied):
    if helper not in NZ.OVERSUPPLY_HELPERS:
        return None
    n = NZ.const_int(declared) if isinstance(declared, str) else declared
    if n is None or n < 0 or supplied is None:
        return None
    if len(supplied) <= n:
        return None
    if len(supplied) - n <= NZ.OVERSUPPLY_MAX:
        return list(supplied[:n]), list(supplied[n:])
    hdr = LAST_HDR['v']
    if hdr is None:
        ACT.append('no header')
        return None
    ceil, why = NZ.bridge_surplus_ceiling(hdr)
    if ceil is None:
        ACT.append('fail-closed (%s)' % (why or '')[:34])
        return None
    if ceil <= 0 or ceil >= len(supplied):
        ACT.append('ceiling %s useless vs %d words' % (ceil, len(supplied)))
        return None
    keep = min(ceil, len(supplied) - 1)
    ACT.append('KEPT %d of %d (declared %d, ceiling %d)' % (keep, len(supplied), n, ceil))
    return list(supplied[:keep]), list(supplied[keep:])


real_cp = NZ.callee_params


def spy(header, name):
    out = real_cp(header, name)
    if out is not None:
        LAST_HDR['v'] = out
    return out


def render(e, fn):
    r_os, r_cp = NZ.oversupply_split, NZ.callee_params
    NZ.oversupply_split, NZ.callee_params = fn, spy
    try:
        LAST_HDR['v'] = None
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
        if not (r and r[0]):
            return None, ((r[3] if r and len(r) > 3 else '?') or '?')
        return r, ''
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raise %s: %s' % (type(ex).__name__, str(ex)[:60])
    finally:
        NZ.oversupply_split, NZ.callee_params = r_os, r_cp


base = {e: render(e, REAL) for e in Y}
cand_r = {e: render(e, cand) for e in Y}
gained = [e for e in Y if cand_r[e][0] and not base[e][0]]
print('Y rows %d | OFF %d | ON %d | released %d %s'
      % (len(Y), sum(1 for v in base.values() if v[0]),
         sum(1 for v in cand_r.values() if v[0]), len(gained), gained))
print('activity:', collections.Counter(ACT).most_common(6))

b2 = {e: render(e, REAL) for e in ALL}
c2 = {e: render(e, cand) for e in ALL}
tighten = [e for e in ALL if b2[e][0] and not c2[e][0]]
print('census drift: LOST %d %s (must be 0)' % (len(tighten), tighten[:5]))

ok, withdrawn = [], []
for e in gained:
    r, _ = cand_r[e]
    if not r:
        continue
    txt, head = r[0], r[1]
    if BD.classify(txt):
        withdrawn.append((e, 'tells %s' % BD.classify(txt)[:36]))
        continue
    d = os.path.join(HERE, 't150v2', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', txt)
    if not m2:
        withdrawn.append((e, 'no fname'))
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(txt)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(head or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    if s64 == 'ok' and s32 == 'ok':
        ok.append(e)
    else:
        withdrawn.append((e, 'x64=%s x86=%s %s' % (s64, s32, ((e64 + e32) or [''])[0][:110])))
print()
for e, why in withdrawn[:8]:
    print('   WITHDRAW %s %s' % (e, why))
print('SHIPPABLE: %d %s' % (len(ok), ok))
json.dump({'gained': gained, 'ship': ok, 'withdrawn': withdrawn,
           'activity': collections.Counter(ACT).most_common(8)},
          open(os.path.join(HERE, 'ceil_150.json'), 'w'), indent=1, default=str)
