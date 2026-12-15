"""Pass 196 prep (read-only): the next Phase 3 group, pnx_frame x fault, smallest first.

build/groups194.py says the store's biggest cell after the tail family is `pnx_frame x fault` (150 rows, 95 of
them with ZERO coverage: side B faults before the first instrumented site). Phase 3 says take the group's
smallest unit and find the first point where side B leaves side A - so this lists the smallest candidates with
the facts I need before spending a judge run on any of them: unit size, the harness line's faulting address and
esp gap, how many callees it names, and whether it is a seamed tail row (a mechanism already half understood)
or a genuine pnx_frame row.
"""
import json
import os
import re
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

st = json.load(open('build/judge/verdicts_x86.json', encoding='utf-8'))
reg = json.load(open('notes/native_registry.json', encoding='utf-8'))
tail = set(json.load(open('build/tail188.json', encoding='utf-8'))['tail_fail']
           + json.load(open('build/tail188.json', encoding='utf-8'))['tail_unjudged'])


def unit_of(e):
    for dirpath, _d, files in os.walk('src/native'):
        for fn in files:
            if fn.endswith('_%s.c' % e):
                return os.path.join(dirpath, fn)
    return None


rows = [(e, v) for e, v in st.items()
        if v.get('tier') == 'fail' and v.get('why') == 'fault']
out = []
for e, v in rows:
    p = unit_of(e)
    if not p:
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    if 'pnx_frame' not in t:
        continue
    lines = len(t.splitlines())
    raw = v.get('raw') or ''
    m = re.search(r'@([0-9a-f]{8})', raw)
    g = re.search(r'esp=([0-9a-f]{8})/([0-9a-f]{8})', raw)
    gap = (int(g.group(1), 16) - int(g.group(2), 16)) if g else None
    callees = len(re.findall(r'\bxi_ld|\bcow_|pnx_tail_', t))
    out.append((lines, e, v.get('blocks'), gap, m.group(1) if m else '?',
                'tail' if e in tail else 'frame',
                (reg.get(e) or {}).get('name', '')[:40]))
out.sort()
print('%d pnx_frame x fault rows in the 32-bit store' % len(out))
print('%-6s %-9s %-8s %-6s %-9s %-5s %s' % ('loc', 'entry', 'blocks', 'espGap', 'faultAt', 'fam', 'name'))
for r in out[:22]:
    print('%-6s %-9s %-8s %-6s %-9s %-5s %s' % r)
z = [r for r in out if str(r[2] or '').startswith('0/')]
print()
print('zero coverage: %d of %d' % (len(z), len(out)))
print('smallest 6 to open first:', [r[1] for r in out[:6]])
json.dump([{'entry': r[1], 'loc': r[0], 'blocks': r[2], 'esp_gap': r[3], 'fault_at': r[4],
            'family': r[5], 'name': r[6]} for r in out],
          open('build/frame196.json', 'w', encoding='utf-8'), indent=1)
