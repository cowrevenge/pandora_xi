"""Pass 80 probe: do the indirect-bridge rows with a COMPUTED target now ship?

Asks the SHIPPING transpile (real name map, oracle class, notes/native_registry.json) over the rows carrying the
indirect-bridge clause, and prints one emitted function-pointer call so the shape is visible rather than
asserted. Also reports whether the cause fix landed: rows that are still refused should now say LITERAL-target
mis-read when the target was nameable, instead of blaming the target.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
INSTALLED = set()
for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in files:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            INSTALLED.add(m.group(1))

rows = set()
for r in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                encoding='utf-8', newline='')):
    w = r.get('why') or ''
    if 'indirect bridge' in w:
        rows.add((r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0'))
rows = sorted(rows - INSTALLED)
print('uninstalled rows with the indirect-bridge clause: %d' % len(rows))

layout, names, oracle = P52.ctx()
ships = []
why = collections.Counter()
sample = ''
lit_cause = 0
for e in rows:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        why['no vendor lift'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                       # noqa: BLE001
        why['RAISED %s' % str(exc)[:44]] += 1
        continue
    body = (res[0] if res else '') or ''
    reason = (res[3] if (res and len(res) > 3) else '') or ''
    if not body:
        if 'LITERAL target' in reason:
            lit_cause += 1
        why[reason.split(':')[0][:62] or '<no reason>'] += 1
        continue
    hits = BD.classify(body)
    if hits:
        why['ships but not native: %s' % '+'.join(hits)[:44]] += 1
        continue
    ships.append(e)
    if not sample and '(*)(uint32_t' in body or (not sample and 'uintptr_t)(' in body):
        sample = body
print('transpile to a classifier-clean native body: %d' % len(ships))
print('\n=== what still stops the rest')
for k, v in why.most_common(10):
    print('  %3d  %s' % (v, k))
print('\ncause fix landed on %d row(s) that are a literal-target mis-read, not an unnameable target'
      % lit_cause)
if sample:
    print('\n=== sample emitted function-pointer call')
    for ln in sample.splitlines():
        if 'uintptr_t)(' in ln and '(' in ln and 'uint32_t (*)' in ln:
            print('   %s' % ln.strip()[:190])
json.dump(ships, open(os.path.join(ROOT, 'build', 'comp80_ships.json'), 'w'), indent=0)
print('\n%d shipping rows -> build/comp80_ships.json' % len(ships))
