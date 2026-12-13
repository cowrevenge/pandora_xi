"""Price the largest remaining single MECHANISM: `callee parameter X is neither a register slot we model nor a
call argument` (nativeize.py:2125, the refusal fill_reg_tail returns when a declared name maps to nothing).

67 live rows blame a callee that reads/writes machine registers, and the reason clause decides everything: if
they all die on `arg_0xN` at a site that DOES carry pushed words (the pass-96 lesson, which fixed that for
bridges but maybe not for the direct helpers), one rule moves the class. If they die on `saved_*` / `sp0` / a
plain name with nothing behind it, they are eleven different gaps.

Group by: the helper at the site, the unmapped parameter NAME shape, and whether the site's own text carries a
push list (`rd32(sp0 - 0xN)` words / explicit pushes) the filler was never handed.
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
sel = [r for r in rows if 'is neither a register slot we model nor a call argument'
      in (r.get('live_why') or '')]
print('rows naming that clause: %d' % len(sel))

by_param = collections.Counter()
by_helper = collections.Counter()
by_both = collections.Counter()
samples = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    w = r['live_why']
    m = re.search(r'callee parameter (\S+) is neither a register slot', w)
    pn = m.group(1) if m else '(none parsed)'
    shape = re.sub(r'0x[0-9a-fA-F]+', 'N', pn)
    shape = re.sub(r'\d+', 'N', shape)
    hm = re.findall(r'(cow_[a-z_]+)\b', w)
    helper = hm[0] if hm else '(unknown)'
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    has_push = bool(re.search(r'\bpush\s+(?:[A-Za-z_]|0x|\[)', txt)) or bool(re.findall(r'rd32\(sp\d', txt))
    by_param[shape] += 1
    by_helper[helper] += 1
    by_both['%s | %s | site has push words: %s' % (helper, shape, has_push)] += 1
    if len(samples) < 10:
        ent_t = re.search(r'callee 0x([0-9a-fA-F]{8})', w)
        tgt = ent_t.group(1).lower() if ent_t else None
        ent = REG.get(tgt) if tgt else None
        decl = NZ.callee_params(ent.get('header'), ent.get('name')) if isinstance(ent, dict) else None
        samples.append((e, helper, pn, tgt, decl))

print('\n=== unmapped parameter shape ===')
for k, v in by_param.most_common(12):
    print('%4d  %s' % (v, k))
print('\n=== helper at the site ===')
for k, v in by_helper.most_common(8):
    print('%4d  %s' % (v, k))
print('\n=== both ===')
for k, v in by_both.most_common(12):
    print('%4d  %s' % (v, k))
print('\n=== samples ===')
for e, helper, pn, tgt, decl in samples:
    print('  %s %s  unmapped=%s  callee 0x%s declares %s' % (e, helper, pn, tgt, decl))
json.dump({'by_param': by_param, 'by_helper': by_helper, 'by_both': by_both},
          open(os.path.join(ROOT, 'build', 'unmapped_116_price.json'), 'w'), indent=1)
print('\nwrote build/unmapped_116_price.json')
