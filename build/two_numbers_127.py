"""PASS 127: the two headline numbers, straight from the store and the tree (nothing hand-typed)."""
import glob
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B                                                # noqa: E402
import status as ST                                              # noqa: E402

v = ST.verdicts()
gold = {e for e, x in v.items() if isinstance(x, dict) and x.get('tier') == 'gold'}
judged = {e for e in gold if v[e].get('verified')}

native_entries = set()
on_disk = 0
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    on_disk += 1
    if B.classify(open(p, encoding='utf-8', errors='replace').read()):
        continue
    m = ST.ENTRY_RE.search(os.path.basename(p))
    if m:
        native_entries.add(m.group(1))

print('store rows            : %d' % len(v))
print('gold in store         : %d   verified (trusted): %d' % (len(gold), len(judged)))
print('units on disk         : %d   classify-clean entries: %d' % (on_disk, len(native_entries)))
print('BOARD judged gold     : %d' % len(judged & native_entries))
print('tiers                 : %s' % dict(Counter((x or {}).get('tier') for x in v.values()).most_common()))
