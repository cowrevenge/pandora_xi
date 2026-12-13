"""Price the reverse tail-return class BEFORE writing anything (pass 115).

The refusal, and the pass-95 comment that names its own price (nativeize.py:5187):

    a tail call to 0x10265a50 cannot give this unit what it must return (the callee returns void, this unit
    returns u32)
    'Admitting it needs a register-survival proof plus the shim-seeded out_eax, which is a different rule.'

So the two proofs to ask for, per row, are exactly the two pass 113 learned to UNION:

  A. the callee declares `out_eax` - it writes the word we hand it, so after the jmp the native return can read
     THAT variable (the same mechanism the register-output path already emits for a tail); or
  B. the callee provably never writes eax - so eax after its ret is the value this unit had at entry, which the
     shim seeds into the units own out_eax / in_eax, and the native return reads that.

Print how many of the live class each proof covers, how many need both, and how many are covered by NEITHER (so
they stay refused). Report the variable the emission would have to name, per row, so I know whether the shape is
already available in the file or has to be written.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'cannot give this unit what it must return' in (r.get('live_why') or '')]
print('live rows in the class: %d' % len(sel))

outcome = collections.Counter()
per_row = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    m = re.search(r'tail call to 0x([0-9a-fA-F]{8})', r['live_why'])
    tgt = m.group(1).lower() if m else None
    ent = REG.get(tgt) if tgt else None
    if not isinstance(ent, dict):
        outcome['callee not installed'] += 1
        per_row.append((e, tgt, 'no callee', []))
        continue
    decl = NZ.callee_params(ent.get('header'), ent.get('name'))
    if decl is None:
        outcome['no header'] += 1
        per_row.append((e, tgt, 'no header', []))
        continue
    A = 'out_eax' in set(decl)
    B = NZ.callee_never_writes_reg(ent, tgt, 'eax')
    # what the unit itself declares, because the emission has to NAME a variable that exists
    vtxt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    own = [p for p in re.findall(r'\bout_(\w+)\b', vtxt)]
    has_out_eax = 'eax' in own or bool(re.search(r'\bout_eax\b', vtxt))
    if A and B:
        outcome['both proofs'] += 1
    elif A:
        outcome['A only (callee declares out_eax)'] += 1
    elif B:
        outcome['B only (callee never writes eax)'] += 1
    else:
        outcome['NEITHER - stays refused'] += 1
    outcome['its own header declares out_eax: %s' % has_out_eax] += 1
    per_row.append((e, tgt, 'A=%s B=%s ret=%s' % (A, B, ent.get('ret')), own[:8]))

print()
for k, v in outcome.most_common(12):
    print('%4d  %s' % (v, k))
print('\n=== per row (first 18) ===')
for e, tgt, how, own in per_row[:18]:
    print('  %s -> 0x%s  %s  own-outs=%s' % (e, tgt, how, own))
json.dump({'rows': [[a, b, c] for (a, b, c, _d) in per_row]},
          open(os.path.join(ROOT, 'build', 'reversetail_115_price.json'), 'w'), indent=1)
print('\nwrote build/reversetail_115_price.json')
