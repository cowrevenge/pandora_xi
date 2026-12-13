"""PASS 125: why does the board say 4,846 judged gold when the store says 4,880?

Print how tools/status.py derives its judged-gold number (the code, not a guess), then apply its filter to the
six rows the harness fix recovered, and say which predicate each one fails.
"""
import glob
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
t = open(os.path.join(ROOT, 'tools', 'status.py'), encoding='utf-8', errors='replace').read()
i = t.find('gold')
print('=== the parts of status.py that count gold ===')
for m in re.finditer(r'(?m)^.{0,110}(gold|trusted|judged).{0,110}$', t):
    print('   %s' % m.group(0).strip()[:165])

GOLD = ['1000d620', '100552f0', '10097a40', '10097a60', '10124010', '10200aa0']
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
rows = json.load(open(V, encoding='utf-8'))
rows = rows.get('rows', rows)
print('\n=== the six recovered rows ===')
inst_names = set()
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
    if m:
        inst_names.add(m.group(1))
for e in GOLD:
    r = rows.get(e) or {}
    print('   %s tier=%-6s verified=%-5s src=%-8s installed=%s'
          % (e, r.get('tier'), r.get('verified'), r.get('src'), e in inst_names))

reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
print('\nregistry entries: %d' % len(reg))
for e in GOLD:
    print('   %s in registry: %s' % (e, e in reg))
