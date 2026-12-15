"""Pick the SMALLEST unit in the group Phase 3 says to work: 32-bit fail x fault with zero coverage.

The goal's loop is 'take the group worth the most units, take its smallest unit, find the first point where
side B leaves side A'. This lists the candidates with the facts that decide which one to open first: unit
size, the esp gap and the faulting address read off the harness line, and whether the row is in the tail-call
family (pass 192/193) or not - a mechanism shared with the family is a mechanism already half understood.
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
family = set(json.load(open('build/gain190.json', encoding='utf-8'))['gained'])
seam189 = set()
try:
    seam189 = set(json.load(open('build/control_tailseam189.json', encoding='utf-8'))['seamed'])
except Exception:
    pass

rows = [(e, v) for e, v in st.items()
        if v.get('tier') == 'fail' and v.get('why') == 'fault'
        and re.match(r'^0/\d+$', str(v.get('blocks') or ''))]


def loc(e):
    for dirpath, _d, files in os.walk('src/native'):
        for fn in files:
            if fn.endswith('_%s.c' % e):
                p = os.path.join(dirpath, fn)
                return len(open(p, encoding='utf-8', errors='replace').read().splitlines()), p
    return None, None


out = []
for e, v in rows:
    n, p = loc(e)
    raw = v.get('raw') or ''
    m = re.search(r'esp=([0-9a-f]{8})/([0-9a-f]{8})', raw)
    gap = None
    if m:
        gap = int(m.group(1), 16) - int(m.group(2), 16)
    out.append((n if n is not None else 99999, e, v.get('blocks'), gap,
                'tail' if (e in family or e in seam189) else '-',
                (reg.get(e) or {}).get('name', '')[:44]))
out.sort()
print('%d rows: 32-bit fail x fault with zero coverage' % len(out))
print('%-8s %-9s %-7s %-6s %-5s %s' % ('loc', 'entry', 'blocks', 'espGap', 'fam', 'name'))
for n, e, b, gap, fam, nm in out[:20]:
    print('%-8s %-9s %-7s %-6s %-5s %s' % (n, e, b, gap, fam, nm))
tails = [o for o in out if o[4] == 'tail']
print()
print('in the tail-call family: %d of %d' % (len(tails), len(out)))
