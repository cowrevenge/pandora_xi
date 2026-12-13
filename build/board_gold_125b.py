"""PASS 125: reproduce the board's own sets and find which predicate the six recovered rows fail."""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                              # noqa: E402
import build as B                                                # noqa: E402

GOLD = ['1000d620', '100552f0', '10097a40', '10097a60', '10124010', '10200aa0']

units = ST.units_on_disk() if hasattr(ST, 'units_on_disk') else None
print('helper names available:', [x for x in dir(ST) if x.startswith(('units', 'verdicts', 'ENTRY'))])
v = ST.verdicts()
gold_all = {e for e, x in v.items() if isinstance(x, dict) and x.get('tier') == 'gold'}
judged = {e for e in gold_all if v[e].get('verified')}
print('verdicts() rows %d ; gold %d ; judged(verified) %d' % (len(v), len(gold_all), len(judged)))

paths = []
for dirpath, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
    for fn in files:
        if fn.endswith('.c'):
            paths.append(os.path.join(dirpath, fn))
native_paths, guest_paths = [], []
for p in paths:
    txt = open(p, encoding='utf-8', errors='replace').read()
    (guest_paths if B.classify(txt) else native_paths).append(p)
native_entries = set()
for p in native_paths:
    m = ST.ENTRY_RE.search(os.path.basename(p))
    if m:
        native_entries.add(m.group(1))
print('files %d ; classify-clean %d ; native_entries %d'
      % (len(paths), len(native_paths), len(native_entries)))
print('board judged gold would be %d' % len(judged & native_entries))

print('\nthe six recovered rows:')
for e in GOLD:
    hits = [os.path.relpath(p, ROOT) for p in paths if re.search(r'_%s\.c$' % e, os.path.basename(p))]
    clean = [p for p in hits if not B.classify(open(p, encoding='utf-8', errors='replace').read())]
    m = [bool(ST.ENTRY_RE.search(os.path.basename(p))) for p in hits]
    print('   %s files=%s entry_re=%s in judged=%s in native_entries=%s'
          % (e, [os.path.basename(p) for p in hits], m, e in judged, e in native_entries))
