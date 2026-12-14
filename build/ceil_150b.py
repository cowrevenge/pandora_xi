"""Pass 150: price the NARROW rule - let the callee's own ceiling settle a big surplus in
the positional helper family, exactly as pass 112 already does for a bridge.

Not a cap raise. The cap stays; what changes is who may answer it. The callee's declared
header says the highest pushed word it could possibly read (bridge_surplus_ceiling), so a
surplus above that word cannot be read and is a reading of the callee, not a licence to
trim. Where the header cannot answer (no header, a fail-closed shape), the row keeps the
refusal it has.

Priced with the shipping code by swapping ONE function (oversupply_split) in memory, so
the OFF arm is literally the pre-pass station.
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

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
Y = [r['entry'] for r in rows
     if re.search(r'declares \d+ input\(s\), the call site supplies', r.get('live_why') or '')]
ALL = [r['entry'] for r in rows]

REAL = NZ.oversupply_split
FIRED = []


def cand_split(helper, declared, supplied, hdr=None):
    """the proposed station behaviour; hdr is threaded by the patched call site."""
    if helper not in NZ.OVERSUPPLY_HELPERS:
        return None
    n = NZ.const_int(declared) if isinstance(declared, str) else declared
    if n is None or n < 0 or supplied is None:
        return None
    if len(supplied) <= n:
        return None
    if len(supplied) - n <= NZ.OVERSUPPLY_MAX:
        return list(supplied[:n]), list(supplied[n:])
    # the cap was exceeded: only the declaration may answer it
    if hdr is None:
        return None
    ceil, why = NZ.bridge_surplus_ceiling(hdr)
    if ceil is None:
        FIRED.append((helper, 'fail-closed: %s' % (why or '')[:40], n, len(supplied)))
        return None
    if not (n <= ceil < len(supplied)):
        FIRED.append((helper, 'ceiling %s not in [%d,%d)' % (ceil, n, len(supplied)), n,
                      len(supplied)))
        return None
    FIRED.append((helper, 'CEILING KEPT %d of %d' % (ceil, len(supplied)), n, len(supplied)))
    return list(supplied[:ceil]), list(supplied[ceil:])


# to call the candidate with a header we must reach the call site. Do the minimum that is
# honest: wrap the call site's own header lookup by monkeypatching callee_params so the
# last header fetched before a split is remembered, then pass it in.
LAST_HDR = {'v': None}
real_cp = NZ.callee_params


def spy_cp(header, name):
    out = real_cp(header, name)
    if out is not None:
        LAST_HDR['v'] = out
    return out


def run(fn, entries):
    out = {}
    real_os, real_cp_f = NZ.oversupply_split, NZ.callee_params
    NZ.oversupply_split = fn
    NZ.callee_params = spy_cp
    try:
        for e in entries:
            LAST_HDR['v'] = None
            try:
                del NZ.UNIT_HAZARDS[:]
                r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''),
                                 I.REG)
            except Exception as ex:                              # noqa: BLE001
                out[e] = (False, 'raise %s' % type(ex).__name__)
                continue
            out[e] = (bool(r and r[0]),
                      '' if (r and r[0]) else ((r[3] if r and len(r) > 3 else '?') or '?'))
    finally:
        NZ.oversupply_split = real_os
        NZ.callee_params = real_cp_f
    return out


def wrapper(helper, declared, supplied):
    return cand_split(helper, declared, supplied, LAST_HDR['v'])


base = run(REAL, Y)
cand = run(wrapper, Y)
gained = [e for e in Y if cand[e][0] and not base[e][0]]
print('Y rows: %d   render OFF: %d   render ON: %d'
      % (len(Y), sum(1 for v in base.values() if v[0]), sum(1 for v in cand.values() if v[0])))
print('rows the CEILING rule releases: %d' % len(gained))
for e in gained:
    print('   ', e)
print()
print('rule activity (what the ceiling answered):')
for x in collections.Counter(f[2:4] + (f[1][:34],) for f in FIRED).most_common(8):
    print('   ', x)

# whole-census drift: does the rule change ANY other row's verdict?
print()
print('--- drift across the whole live census (%d rows) ---' % len(ALL))
b2 = run(REAL, ALL)
c2 = run(wrapper, ALL)
loosen = [e for e in ALL if c2[e][0] and not b2[e][0]]
tighten = [e for e in ALL if b2[e][0] and not c2[e][0]]
print('   rows released by the rule : %d' % len(loosen))
print('   rows LOST by the rule     : %d %s   <-- must be 0' % (len(tighten), tighten[:6]))

print()
print('--- compile gate on released rows ---')
ok = []
for e in gained:
    r_txt = None
    real_os = NZ.oversupply_split
    NZ.oversupply_split = wrapper
    try:
        real_cp2 = NZ.callee_params
        LAST_HDR['v'] = None
        rr = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    finally:
        NZ.oversupply_split = real_os
    if not (rr and rr[0]):
        continue
    if BD.classify(rr[0]):
        print('   %s tells %s' % (e, BD.classify(rr[0])[:44]))
        continue
    d = os.path.join(HERE, 't150z', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', rr[0])
    if not m2:
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(rr[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(rr[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    good = s64 == 'ok' and s32 == 'ok'
    print('   %s x64=%s x86=%s -> %s' % (e, s64, s32, 'SHIP' if good else 'WITHDRAW'))
    for x in (e64 + e32)[:2]:
        print('      ! %s' % x[:130])
    if good:
        ok.append(e)
print()
print('SHIPPABLE: %d %s' % (len(ok), ok))
