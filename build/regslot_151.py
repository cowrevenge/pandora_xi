"""Pass 151: price ONE mechanism across the whole census, not one label.

build/gpr_151b.py showed the 'reads/writes machine registers' label hides ~22 different
causes across its 24 rows - so the label is not the class. What DOES repeat is a shape:

    the callee parameter <X> is neither a register slot nor a call argument ...

where <X> is a name the decompiler coined after a register (edx_after_call, eax_in,
old_esi, esi, ecx, target_byte ...). The filler only knows the in_<reg>/machine_<reg>
spellings, so a callee that declares a plain parameter NAMED after a register has no way to
be answered - even though the CALLER may hold a local with exactly that name (the lift keeps
registers as locals named after the register).

That is the same idea the station already accepts at :2145 for in_<reg> - use the caller
local - extended to a plain parameter name. Price it honestly:
  - how many rows tree-wide fail with that sentence
  - of those, how many have a caller local with the demanded name (the rule could answer)
  - how many do not (they stay refused; the rule is not blamed)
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
ALL = [r['entry'] for r in rows]
print('census rows:', len(ALL))

SENT = 'is neither a register slot'
hits = []
for r in rows:
    if SENT in (r.get('live_why') or ''):
        hits.append(r['entry'])
print('rows whose census sentence contains %r: %d' % (SENT, len(hits)))

# re-ask the station so the sentence is current, and pull the demanded parameter name
pop, refused, rendered = [], [], []
names = collections.Counter()
for e in hits:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception:                                            # noqa: BLE001
        refused.append((e, 'raise'))
        continue
    if r and r[0]:
        rendered.append(e)
        continue
    why = ((r[3] if r and len(r) > 3 else '?') or '?')
    m = re.search(r'callee parameter (\w+) ' + re.escape(SENT), why)
    if not m:
        refused.append((e, why[:70]))
        continue
    pn = m.group(1)
    names[pn] += 1
    vend = I.vendor(e)
    body = vend[vend.index('{'):] if '{' in vend else vend
    plain = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    plain = re.sub(r'//[^\n]*', ' ', plain)
    has_local = bool(re.search(r'(?:uint32_t|int|unsigned|u32|char|float|double|size_t)\s+%s\b'
                               % re.escape(pn), plain)) or \
        bool(re.search(r'(?<![\w.])%s\s*=(?!=)' % re.escape(pn), plain))
    if has_local:
        pop.append((e, pn))
    else:
        refused.append((e, 'no caller local named %s' % pn))

print()
print('rows the rule COULD answer (caller holds a local of that name): %d' % len(pop))
print('   ', [p[0] for p in pop][:20])
print('demanded parameter names:', names.most_common(12))
print()
print('rows that stay refused (the rule is not blamed for these): %d' % len(refused))
for e, why in refused[:8]:
    print('   %-10s %s' % (e, why))
print()
print('rows that render already (stale census / free ships): %d %s' % (len(rendered),
                                                                      rendered[:8]))
json.dump({'take': [p[0] for p in pop], 'names': names.most_common(20),
           'refused': refused[:60], 'renders': rendered},
          open(os.path.join(HERE, 'regslot_151.json'), 'w'), indent=1, default=str)
print()
print('DECIDE: write the rule only if ' % () + 'take >= 6 and the name shapes are alike.')
print('The rule would be: a plain callee parameter whose NAME the caller declares as a')
print('local is answered by that local - the same evidence the station already accepts for')
print('in_<reg> at :2145, no invented value, and it can only fire where the row refused.')
