"""Pass 77 probe: ask the SHIPPING transpile about the tail-bridge register-slot rows.

Real context (name map, oracle class, notes/native_registry.json). Reports how many ship, what still stops the
rest, and shows the emitted frame reads so the inheritance is visible rather than asserted.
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
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
CLAUSE = re.compile(r"bridge target 0x([0-9a-f]+) declares (\d+) input\(s\): the bridge pushes (\d+) "
                    r"and has (\d+) register slot")
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
disk = set()
for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in files:
        m = INSTALLED_RE.search(f)
        if m:
            disk.add(m.group(1))

rows = []
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    if CLAUSE.search(r.get('why') or ''):
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        rows.append(e)
rows = sorted(set(rows))
ask = [e for e in rows if e not in disk]
layout, names, oracle = P52.ctx()
ships, why = [], collections.Counter()
sample = ''
for e in ask:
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
        why[reason.split(':')[0][:62] or '<no reason>'] += 1
        continue
    hits = BD.classify(body)
    if hits:
        why['ships but not native: %s' % '+'.join(hits)[:44]] += 1
        continue
    ships.append(e)
    if not sample and 'tail bridge to' in ''.join(
            (res[4] if (res and len(res) > 4) else []) or []):
        sample = body
    elif not sample:
        sample = body
print('census rows with the tail-bridge clause: %d (not installed: %d)' % (len(rows), len(ask)))
print('transpile to a classifier-clean native body: %d' % len(ships))
print('\n=== what still stops the rest')
for k, v in why.most_common(12):
    print('  %3d  %s' % (v, k))
if sample:
    print('\n=== sample: the inherited frame words and the tail call')
    for ln in sample.splitlines():
        if 'xi_ld32(pnx_sp0 + (' in ln or 'cow_bridge' in ln or re.search(r'return\s+\w+\(', ln):
            print('   %s' % ln.strip()[:150])
json.dump(ships, open(os.path.join(ROOT, 'build', 'tail77_ships.json'), 'w'), indent=0)
print('\n%d shipping rows -> build/tail77_ships.json' % len(ships))
