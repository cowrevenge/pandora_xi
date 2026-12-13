"""Price the biggest live class (68 rows): `callee 0xX reads/writes machine registers ... callee parameter P is
neither a register slot we model nor a call argument`.

The refusal comes from fill_reg_tail (:2125) when a declared parameter name maps to nothing the caller can hand.
Measured shapes (build/price_unmapped_116.py): `sp0` on 21 rows, `argN`/`param_N` plain names, and callee-local
names like `node`, `old_esi`, `edx_after_call`, `eax_in`.

Before writing any rule, ask the authority the file ALREADY has for exactly this question:
`callee_param_proved_unused(callee, entry, name)` (:1431) - does the callees OWN generated unit never read that
parameter outside its declaration? It is the proof already used for the FPU control word. If, per row, EVERY
unmapped parameter is proved unused by the callee, then the caller is not withholding anything: the parameter is
a name the callee carries and never touches, and the row is one rule from shipping. If they are read, no rule
here can invent them honestly.

Report per row: the unmapped names, whether each is proved unused, and whether the ROW would therefore be
admissible.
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
print('live rows in the class: %d' % len(sel))

tally = collections.Counter()
admit, refuse = [], []
detail = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    w = r['live_why']
    m = re.search(r'callee parameter (\S+) is neither a register slot', w)
    pn = m.group(1) if m else None
    ent_t = re.search(r'callee 0x([0-9a-fA-F]{8})', w)
    tgt = ent_t.group(1).lower() if ent_t else None
    ent = REG.get(tgt) if tgt else None
    if pn is None or not isinstance(ent, dict):
        tally['no callee row'] += 1
        refuse.append(e)
        continue
    decl = NZ.callee_params(ent.get('header'), ent.get('name'))
    if decl is None:
        tally['no header'] += 1
        refuse.append(e)
        continue
    # the parameters the refusal blames, plus any sibling in the declaration that is NOT one of the groups
    # the machinery fills (so I do not admit a row whose real gap is elsewhere)
    groups = ('in_', 'machine_', 'out_', 'pnx_', 'self', 'pnx_entry')
    leftover = [p for p in decl
                if not p.startswith(('in_', 'machine_', 'out_', 'pnx_')) and p not in ('self', 'pnx_entry')]
    unused = {}
    for p in leftover:
        try:
            unused[p] = bool(NZ.callee_param_proved_unused(ent, tgt, p))
        except Exception:                                        # noqa: BLE001
            unused[p] = False
    if leftover and all(unused.values()):
        tally['ALL leftover params proved unused by the callee (%d max)' % min(len(leftover), 6)] += 1
        admit.append(e)
    else:
        read = [p for p, v in unused.items() if not v]
        tally['callee DOES read %s' % (','.join(sorted(set(read))[:2]) or '-')] += 1
        refuse.append(e)
    if len(detail) < 10:
        detail.append((e, tgt, pn, leftover[:6], unused))

print()
for k, v in tally.most_common(14):
    print('%4d  %s' % (v, k))
print('\nwould admit %d, refuse %d' % (len(admit), len(refuse)))
print('\n=== samples ===')
for e, tgt, pn, leftover, unused in detail:
    print('  %s -> 0x%s blamed=%s leftover=%s' % (e, tgt, pn, leftover))
    print('      unused=%s' % unused)
json.dump({'admit': admit, 'refuse': refuse},
          open(os.path.join(ROOT, 'build', 'unusedparam_117_price.json'), 'w'), indent=1)
print('\nwrote build/unusedparam_117_price.json')
