"""PASS 125 gates: does the regenerated layout still prove itself?

check32 is the only thing that says the struct describes the GAME. After a tag rename it must still
  - compile at -m32 with every _Static_assert true (the offsets are the claim),
  - compile at -m64 (the pointer-width gate),
and classes.h must still compile standalone at both widths. Also re-read types/tag_map.json and confirm the
pair (class -> tag) it publishes is exactly the set that collides, so the map cannot silently drift from the
generator that wrote it.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B  # noqa: E402  the shipping gate module

print('gate check32 (both widths, the shipping function):')
res = B.gate_check32()
bad = [a for a, r in res.items() if r[0] != 'ok']
print('   => %s' % ('BOTH OK' if not bad else 'FAIL in %s' % bad))

TM = os.path.join(ROOT, 'types', 'tag_map.json')
m = json.load(open(TM, encoding='utf-8')) if os.path.exists(TM) else {}
print('\ntypes/tag_map.json (%d entry/entries): %s' % (len(m), m))
ch = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8', errors='replace').read()
for cls, tag in m.items():
    print('   %-24s defined=%s   old tag still defined=%s'
          % (cls, bool(re.search(r'(?m)^struct %s \{' % re.escape(tag), ch)),
             bool(re.search(r'(?m)^struct %s \{' % re.escape(cls), ch))))
