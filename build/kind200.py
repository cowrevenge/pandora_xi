"""PASS 200: group the counted judge's failures the way the goal asks - kind x first mismatch.

The goal's Phase 3 step 1 kinds are leaf / makes calls / has pnx_frame / x87. The first version of this
instrument called anything without pnx_frame a leaf, which is wrong: a unit that calls an installed unit BY
NAME is 'makes calls', and since pass 189 it may not even name the callee (the seam wrapper does). So a
row is 'makes calls' when the judge's own authority says so - a call to a registry name in its text, or a
registry tail_seam.

Writes build/kind200.json with the entries per cell so the next pass can take the biggest cell and its
smallest unit without re-deriving this.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402

st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
pf = json.load(open(os.path.join(ROOT, 'build', 'judge', 'proof_x86.json'), encoding='utf-8'))

INDEX = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('.c'):
            me = re.search(r'_([0-9a-f]{8})\.c$', f)
            if me:
                INDEX[me.group(1)] = open(os.path.join(dp, f), encoding='utf-8',
                                          errors='replace').read()
by_name = {}
for e, x in reg.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, []).append(e)


def kind(e):
    txt = INDEX.get(e) or ''
    blank = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)
    if 'pnx_frame' in blank:
        return 'pnx_frame'
    calls = False
    for tok in set(re.findall(r'(?<![\w])([A-Za-z_]\w*)\s*\(', blank)):
        if any(x != e for x in by_name.get(tok, ())):
            calls = True
            break
    if not calls and isinstance((reg.get(e) or {}).get('tail_seam'), str):
        calls = True
    if calls:
        return 'makes_calls'
    if re.search(r'\bxi_f\w*\(|\bxi_as_f32\(|\bxi_fr\(|pnx_st\b|pnx_top\b', blank):
        return 'x87'
    if re.search(r'\(\s*\(uint32_t\s*\(\*\)', blank) or 'xi_ld32(pnx_sp0' in blank:
        return 'raw_or_frame'
    return 'leaf'


cell = collections.defaultdict(list)
for e, r in st.items():
    if (r or {}).get('tier') == 'gold':
        continue
    why = (r or {}).get('why') or '?'
    raw = str((pf.get(e) or {}).get('raw') or '')
    m = re.search(r'first at state \d+ \((\w[\w -]*)\)', raw)
    if m:
        why = m.group(1).strip()
    cov = 0
    mb = re.match(r'(\d+)/(\d+)', str((r or {}).get('blocks') or '0/0'))
    if mb:
        cov = int(mb.group(1))
    cell[(kind(e), why)].append((e, cov))

rows = sorted(cell.items(), key=lambda kv: -len(kv[1]))
print('%-14s %-22s %5s %8s' % ('kind', 'first mismatch', 'rows', 'zero-cov'))
for (k, w), v in rows[:20]:
    print('%-14s %-22s %5d %8d' % (k, w, len(v), sum(1 for _e, c in v if c == 0)))
out = {'%s|%s' % k: [e for e, _c in sorted(v, key=lambda x: x[1])] for k, v in rows}
json.dump(out, open(os.path.join(HERE, 'kind200.json'), 'w'), indent=1)
print('wrote build/kind200.json')
top = rows[0]
print('biggest cell: %s x %s (%d rows); smallest 5 by coverage: %s'
      % (top[0][0], top[0][1], len(top[1]), [e for e, _c in sorted(top[1], key=lambda x: x[1])[:5]]))
