"""Is the leftover esp advance the ONLY value-use of the frame address in these rows?

The 13 rows all end with the lift's own bookkeeping line

    { uint32_t v = arg_0x0; (uint32_t)(uintptr_t)(pnx_sp0 + (0)) += 4u; *out_esi = v; }  /* pop esi */

which is the vendor's `g->esp += 4u;` after the frame rule rewrote the name into its VALUE form. In the native
model the frame is a fixed-offset buffer (`pnx_sp0` is const) and every other access carries the offset the
esp walk already computed, so the advance moves nothing - but only if nothing else reads the frame address as
a value. If some other `(uint32_t)(uintptr_t)(pnx_sp0 + (N))` survives in the text, then a later read could be
depending on the advance and dropping it would be a silent semantic change, so the rule must fail closed there.

This measures, per row: how many advance statements there are, and how many OTHER value-uses remain.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

ADV = re.compile(r'\(uint32_t\)\(uintptr_t\)\(pnx_sp0 \+ \(-?\d+\)\)\s*(?:\+=|=)\s*'
                 r'(?:0x[0-9a-fA-F]+|\d+)u?\s*;')
USE = re.compile(r'\(uint32_t\)\(uintptr_t\)\(pnx_sp0')
GROUPS = json.load(open(os.path.join(ROOT, 'build', 'gatefail_104.json'), encoding='utf-8'))
entries = GROUPS.get('expression is not assignable', [])
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
only = 0
other = 0
for e in entries:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                     layout, names, oracle.get(e, ''), REG)
    if not r or not r[0]:
        print('%s refused' % e)
        continue
    txt = r[0]
    body = txt[txt.find('{'):]
    advs = ADV.findall(body)
    rest = ADV.sub('', body)
    uses = USE.findall(rest)
    if advs and not uses:
        only += 1
    else:
        other += 1
        print('%s: %d advance(s), %d OTHER frame value-use(s): %s' % (e, len(advs), len(uses),
                                                                       [u for u in set(uses)][:2]))
print('%d rows: advance is the only frame value-use; %d have other uses (rule must fail closed there)'
      % (only, other))
