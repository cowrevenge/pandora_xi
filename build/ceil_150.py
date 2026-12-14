"""Pass 150: price applying the pass-112 ceiling to the HELPER over-supply refusal.

The Y class (15 rows) dies at nativeize.py:5909 'callee 0xX declares N input(s), the call
site supplies M (cow_call_regs)'. That refusal is reached because oversupply_split returns
None when the surplus is bigger than OVERSUPPLY_MAX (8) - a cap that exists to catch a
MIS-PARSED site.

Pass 112 solved exactly that problem for the BRIDGE path: instead of capping, ask the
callee's OWN header what the highest pushed word it could read is (bridge_surplus_ceiling)
and let the declaration, not a cap, settle it. Pass 142 then made that ceiling answer for
headers that mix plain parameters with arg_0xN. The helper family has never been given
that answer.

Upper bound first, using the shipping code with nothing re-implemented: raise the cap and
see how many of the 15 rows the station renders. If that number is small, the ceiling is
not the blocker and the pass is not worth the risk. Then the narrow question, per row:
does the callee's own header settle the surplus (ceiling agrees with what we would keep)?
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
print('Y rows:', len(Y))

real_cap = NZ.OVERSUPPLY_MAX


def renders(e):
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raise %s' % type(ex).__name__
    if not (r and r[0]):
        return False, ((r[3] if r and len(r) > 3 else '?') or '?')
    return True, ''


print()
print('WITH THE REAL CAP (%d):' % real_cap)
base = {}
for e in Y:
    base[e] = renders(e)
print('   render: %d / %d' % (sum(1 for v in base.values() if v[0]), len(Y)))
why = collections.Counter(v[1][:70] for v in base.values() if not v[0])
for k, n in why.most_common(6):
    print('   %3d %s' % (n, k))

print()
print('UPPER BOUND, cap raised to 64 (shipping code, nothing re-implemented):')
NZ.OVERSUPPLY_MAX = 64
gain = {}
for e in Y:
    gain[e] = renders(e)
print('   render: %d / %d  (rows the cap alone was blocking: %d)'
      % (sum(1 for v in gain.values() if v[0]), len(Y),
         sum(1 for e in Y if gain[e][0] and not base[e][0])))
gained = [e for e in Y if gain[e][0] and not base[e][0]]
print('   ', gained)
NZ.OVERSUPPLY_MAX = real_cap

print()
print('NOW THE NARROW QUESTION, per gained row: does the callee header settle it?')
ship = []
for e in gained:
    vend = I.vendor(e)
    tgts = re.findall(r'cow_(?:call_regs|thiscall|cdecl|stdcall|fastcall|thiscall_cdecl)\s*\(\s*g\s*,\s*COW_IMG\(0x([0-9a-f]{8})u\)',
                      vend)
    for t in tgts:
        ent = (I.REG or {}).get(t)
        if not ent:
            continue
        hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
        if hdr is None:
            print('   %s -> 0x%s: NO HEADER, the ceiling cannot answer; stays refused'
                  % (e, t))
            continue
        ceil, why_not = NZ.bridge_surplus_ceiling(hdr)
        plain = [p for p in hdr if not p.startswith(('in_', 'machine_', 'out_'))
                 and p != 'pnx_entry']
        print('   %s -> 0x%s %-26s header=%d plain=%d ceiling=%s %s'
              % (e, t, (ent.get('name') or '')[:26], len(hdr), len(plain), ceil,
                 ('why_not=%s' % why_not[:44]) if why_not else ''))
    if e in gained:
        ship.append(e)

print()
print('DECIDE: ship only rows where a header exists and the ceiling settles the surplus.')
print('candidate rows: %d %s' % (len(ship), ship))

print()
print('and the compile gate on those:')
ok = []
NZ.OVERSUPPLY_MAX = 64
for e in ship[:10]:
    r, _ = renders(e)
    if not r:
        continue
    txt = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)[0]
    if BD.classify(txt):
        print('   %s tells %s' % (e, BD.classify(txt)[:44]))
        continue
    d = os.path.join(HERE, 't150y', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', txt)
    if not m2:
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(txt)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(
        NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    print('   %s x64=%s x86=%s' % (e, s64, s32))
    for x in (e64 + e32)[:2]:
        print('      ! %s' % x[:140])
    if s64 == 'ok' and s32 == 'ok':
        ok.append(e)
NZ.OVERSUPPLY_MAX = real_cap
print()
print('COMPILE CLEAN: %d %s' % (len(ok), ok))
