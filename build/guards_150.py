"""Pass 150: size the two guards that actually hold the dependency lane.

The 43-row 'callee 0x1006adb0' blocker is DEAD for us: no vendor lift exists for that
address, and inventing its behaviour would be a guess the judge would rightly punish.
Recorded, not chased.

What is left, and what this prices:
  X  'callee 0xX reads/writes machine registers (n_in N, n_outs M): the callee declares
     in_eax, in_edx, ...'      - the callee needs the machine's registers named at the
     call site. In a NATIVE unit those registers are locals the caller may well already
     have; the question is whether the site names them, and whether the station has the
     values available to name them with.
  Y  'callee 0xX declares N input(s), the call site supplies M (cow_call_regs)' - the
     over-supply refusal for the call_regs family, i.e. the same disagreement pass 52/91/
     94/142 handled for the bridge and the positional helpers but NOT here.

For each: how many rows tree-wide, how many distinct callees, and for the top callee
print the callee header (its own declaration) next to what the site supplies - that pair
is the whole argument a rule has to make.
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

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
X = [r for r in rows if 'reads/writes machine registers' in (r.get('live_why') or '')]
Y = [r for r in rows if re.search(r'declares \d+ input\(s\), the call site supplies',
                                  r.get('live_why') or '')]
print('X machine-registers guard : %d rows, %d distinct callees'
      % (len(X), len(set(re.search(r'callee 0x([0-9a-f]{8})', r['live_why']).group(1)
                         for r in X if re.search(r'callee 0x([0-9a-f]{8})', r['live_why'])))))
print('Y over-supply (call_regs) : %d rows, %d distinct callees'
      % (len(Y), len(set(re.search(r'callee 0x([0-9a-f]{8})', r['live_why']).group(1)
                         for r in Y if re.search(r'callee 0x([0-9a-f]{8})', r['live_why'])))))
cx = collections.Counter()
cy = collections.Counter()
for r in X:
    m = re.search(r'callee 0x([0-9a-f]{8})', r['live_why'])
    if m:
        cx[m.group(1)] += 1
for r in Y:
    m = re.search(r'callee 0x([0-9a-f]{8})', r['live_why'])
    if m:
        cy[m.group(1)] += 1
print('  top X callees:', cx.most_common(6))
print('  top Y callees:', cy.most_common(6))


def split_top(t):
    out, depth, cur = [], 0, ''
    for ch in t:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return [x.strip() for x in out if x.strip()]


for label, group, counter in (('X', X, cx), ('Y', Y, cy)):
    if not counter:
        continue
    tgt, n = counter.most_common(1)[0]
    print()
    print('=' * 74)
    print('%s: the callee that gates the most rows in this class: 0x%s (%d rows)'
          % (label, tgt, n))
    ent = (I.REG or {}).get(tgt) or {}
    hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
    print('   registry name: %r   header declares %s params' % (ent.get('name'), len(hdr or [])))
    print('   params: %s' % (hdr,))
    e = [r['entry'] for r in group
         if ('0x%s' % tgt) in r['live_why']][0]
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    print('   row %s refuses: %s' % (e, ((r[3] if r and len(r) > 3 else '?') or '?')[:110]))
    vend = I.vendor(e)
    for m in re.finditer(r'0x%su?' % tgt, vend):
        s = max(0, vend.rfind('\n', 0, m.start()) + 1)
        t = vend.find('\n', m.end())
        print('   VENDOR SITE: %s' % vend[s:t].strip()[:220])
        break
    # what does the CALLER have available? the register names it already carries
    print('   caller names available in the vendor lift: registers seen: %s'
          % sorted(set(re.findall(r'\b(eax|ebx|ecx|edx|esi|edi|ebp)\b', vend))))
    print('   does the station have a helper for machine-register call sites?')
    for nm in ('machine_reg_values', 'regvals', 'forward_target_kind'):
        print('      NZ.%s exists: %s' % (nm, hasattr(NZ, nm)))
