"""After a CRT rename, prove nothing in the tree still references the deleted stem.

The registry row and every generated #include line are the two places a stale stem can hide; a header
that no longer exists turns into a fatal error only when the whole tree is compiled, which is the
expensive way to find it.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NATIVE = os.path.join(ROOT, 'src', 'native')
entry = (sys.argv[1] if len(sys.argv) > 1 else '10313f6c').lower().replace('0x', '')
stem = sys.argv[2] if len(sys.argv) > 2 else 'fgetc_10313f6c.h'

reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
row = reg.get(entry)
print('registry 0x%s -> %s' % (entry, json.dumps(row)[:300] if row else 'NONE'))

hits = []
for dirpath, _dirs, files in os.walk(NATIVE):
    for fn in files:
        if not fn.endswith(('.c', '.h')):
            continue
        p = os.path.join(dirpath, fn)
        t = open(p, encoding='utf-8', errors='replace').read()
        if stem in t:
            hits.append(os.path.relpath(p, ROOT))
print('units still naming %s: %d %s' % (stem, len(hits), hits[:6]))

# and the kept header must exist if the registry names it
if row and row.get('header'):
    h = os.path.basename(row['header'])
    found = [os.path.relpath(os.path.join(d, f), ROOT)
             for d, _dd, fs in os.walk(NATIVE) for f in fs if f == h]
    print('registry header %s on disk: %s' % (h, found))
sys.exit(1 if hits else 0)
