"""Pass 151: does the station's OWN esp walk know these slots are below sp0?

The guard at :4519 refuses a store whose address resolves to root 'sp' with offset 0,
because [sp0] is the return address. But these 13 rows store through `g->esp` AFTER the
unit pushed (`g->esp = sp0 - 4u`), and the esp walk (esp_walk_lines) already returns a
per-line offset for exactly this purpose. If the walk places esp BELOW sp0 at the store
line, the word is a slot this unit created - a local - and the refusal is an over-refusal
with an authority already in the building. If the walk places esp AT sp0, the guest really
did repoint its return address and the refusal is correct.

Price that split before writing anything.
"""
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
E = [r['entry'] for r in rows if (r.get('live_why') or '').startswith('writes [sp0]')]

below, at_sp0, unknown = [], [], []
for e in E:
    vend = I.vendor(e)
    body = vend[vend.index('{'):] if '{' in vend else vend
    lines = body.splitlines()
    try:
        at = NZ.esp_walk_lines(lines)
    except Exception:                                            # noqa: BLE001
        at = None
    stores = [i for i, ln in enumerate(lines)
              if re.search(r'\bwr(?:8|16|32|rdf32|rdf64)\s*\(\s*g->esp\s*[,+]', ln)]
    if not stores:
        unknown.append((e, 'no g->esp store found'))
        continue
    if at is None:
        unknown.append((e, 'the walk refuses this body anyway (so [sp0] is not the only blocker)'))
        continue
    offs = []
    for i in stores:
        offs.append(at[i] if i < len(at) else None)
    if all(o is not None and o > 0 for o in offs):
        below.append((e, offs[:4]))
    elif any(o == 0 for o in offs):
        at_sp0.append((e, offs[:4]))
    else:
        unknown.append((e, 'mixed %s' % offs[:4]))

print('rows where the walk places esp BELOW sp0 at the store  : %d' % len(below))
for e, o in below[:10]:
    print('    %-10s offsets(bytes below sp0 at the store) %s' % (e, o))
print()
print('rows where the walk places esp AT sp0 (refusal correct): %d' % len(at_sp0))
for e, o in at_sp0[:10]:
    print('    %-10s %s' % (e, o))
print()
print('rows where the walk cannot answer / refuses elsewhere  : %d' % len(unknown))
for e, w in unknown[:10]:
    print('    %-10s %s' % (e, w))
print()
print('POPULATION for a "consult the walk" rule: %d of %d' % (len(below), len(E)))
print('Note the offsets are bytes BELOW sp0, so a store there is a slot this unit pushed -')
print('a local - and NOT the return address. The authority already exists (esp_walk_lines).')
