"""Pass 24: does the self-call rule work for units that are NOT already shipped?

Pass 23 concluded the tail filler cannot work for a self call because it reads the callees header file,
which does not exist yet. Pass 24 found that the units measured then were already on disk, so their header
existed and the tail filled fine - which means the conclusion was drawn from the wrong sample. The real
question is the not-yet-shipped case, so run the patched generator over self-calling rows that are absent
from src/native and report what blocks each one.
"""
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import patch_self_call as PS                                    # noqa: E402

src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
for b, a in PS.HUNKS:
    if a not in src:
        if src.count(b) == 1:
            src = src.replace(b, a, 1)
        else:
            print('WARN hunk unmatched')
path = os.path.join(ROOT, 'tools', 'nativeize.py')
ns = {'__name__': 'nz_p24', '__file__': path}
exec(compile(src, path, 'exec'), ns)                             # noqa: S102

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')
layout = ns['load_layout']()
registry = json.load(open('notes/native_registry.json', encoding='utf-8'))

on_disk = set()
for base, _d, files in os.walk(NATIVE):
    for f in files:
        m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
        if m:
            on_disk.add(m.group(1))

# find self-calling rows that are NOT on disk
cands = []
for f in sorted(os.listdir(LIFTED)):
    if not f.endswith('.c'):
        continue
    e = f[4:-2]
    if e in on_disk:
        continue
    t = io.open(os.path.join(LIFTED, f), encoding='utf-8', errors='replace').read()
    if re.search(r'cow_\w+\s*\(\s*g\s*,\s*(?:COW_IMG\(\s*)?0x%s\s*u?\s*\)' % e, t, re.I):
        cands.append(e)
print('self-calling rows NOT on disk: %d' % len(cands))

rel = []
blocked = {}
for e in cands[:40]:
    txt = io.open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    try:
        r = ns['transpile'](e, txt, layout, {}, '', registry)
    except Exception as exc:                                     # noqa: BLE001
        blocked.setdefault('EXCEPTION ' + str(exc)[:50], []).append(e)
        continue
    why = (r[3] if r else 'no row') or ''
    if not why:
        rel.append(e)
    else:
        blocked.setdefault(why.split(';')[0][:80], []).append(e)

print('\nRELEASED (native) with the rule: %d' % len(rel))
print('   %s' % rel[:15])
print('\nstill blocked, by first clause:')
for k, v in sorted(blocked.items(), key=lambda kv: -len(kv[1]))[:10]:
    print('  %3d  %-80s e.g. %s' % (len(v), k, v[:2]))
