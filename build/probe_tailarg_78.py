"""Pass 78 probe: do the 100 rows gated on the single callee 0x10316337 now ship?

Asks the SHIPPING transpile with the real context (name map, oracle class, notes/native_registry.json), and
prints the emitted call for one row so the frame-named argument is visible rather than asserted.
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
TGT = (sys.argv[1] if len(sys.argv) > 1 else '10316337')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
disk = set()
for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in files:
        m = INSTALLED_RE.search(f)
        if m:
            disk.add(m.group(1))

rows = []
for r in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                encoding='utf-8', newline='')):
    if ('0x%s' % TGT) in (r.get('why') or ''):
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
        why[reason.split(':')[0][:64] or '<no reason>'] += 1
        continue
    hits = BD.classify(body)
    if hits:
        why['ships but not native: %s' % '+'.join(hits)[:44]] += 1
        continue
    ships.append(e)
    if not sample:
        sample = body
print('census rows naming 0x%s: %d (not installed: %d)' % (TGT, len(rows), len(ask)))
print('transpile to a classifier-clean native body: %d' % len(ships))
print('\n=== what still stops the rest')
for k, v in why.most_common(10):
    print('  %3d  %s' % (v, k))
if sample:
    print('\n=== sample: the callee call with the frame-named argument')
    for ln in sample.splitlines():
        if 'free_CxxFrameHandler_10316337' in ln or 'xi_ld32(pnx_sp0 + (' in ln:
            print('   %s' % ln.strip()[:170])
json.dump(ships, open(os.path.join(ROOT, 'build', 'tail78_ships.json'), 'w'), indent=0)
print('\n%d shipping rows -> build/tail78_ships.json' % len(ships))
