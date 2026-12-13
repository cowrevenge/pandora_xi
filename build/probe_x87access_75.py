"""Pass 75 probe: ask the SHIPPING transpile about the 48 rows that refused the 80-bit access.

Uses the real context the CLI builds - the name map, the oracle class and notes/native_registry.json - because
an arm that passes {} for those measures a different generator than the one that ships (that mistake cost
passes 63, 66, 69 and 72).
"""
import collections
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
rows = json.load(open(os.path.join(ROOT, 'build', 'rows75_x87.json'), encoding='utf-8'))
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
disk = set()
for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in files:
        m = INSTALLED_RE.search(f)
        if m:
            disk.add(m.group(1))
rows = [e for e in rows if e not in disk]
layout, names, oracle = P52.ctx()
ships = []
why = collections.Counter()
sample = ''
for e in rows:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        why['no vendor lift'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                       # noqa: BLE001
        why['RAISED %s' % str(exc)[:40]] += 1
        continue
    body = (res[0] if res else '') or ''
    reason = (res[3] if (res and len(res) > 3) else '') or ''
    if not body:
        why[reason.split(':')[0][:64] or '<no reason>'] += 1
        continue
    hits = BD.classify(body)
    if hits:
        why['ships but not native: %s' % '+'.join(hits)[:48]] += 1
        continue
    ships.append(e)
    if not sample:
        sample = body
print('rows asked: %d' % len(rows))
print('transpile to a classifier-clean native body: %d' % len(ships))
print('\n=== what still stops the rest')
for k, v in why.most_common(12):
    print('  %3d  %s' % (v, k))
if sample:
    print('\n=== sample emitted 80-bit lines')
    for ln in sample.splitlines():
        if 'xi_ld80' in ln or 'xi_st80' in ln:
            print('   %s' % ln.strip()[:150])
json.dump(ships, open(os.path.join(ROOT, 'build', 'x87_75_ships.json'), 'w'), indent=0)
print('\n%d shipping rows -> build/x87_75_ships.json' % len(ships))
