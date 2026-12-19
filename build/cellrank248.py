"""Pass 248: rank the candidate Phase 3 cells by rows AND bytes, excluding what notes/WALL.md walls.

The goal's Phase 3 says take the group worth the most units; bytes matter too, because a pass buys a release,
a re-judge and a board. Walled groups (notes/WALL.md, 7 at this commit): tail-call family (closed 189-190),
fault (206), eax (210), memory (212), pnx_frame (231), seam-stub (240), machine-model fault (243). A cell is
therefore excluded when its first mismatch is fault/eax/memory, when its kind is frame (the walled pnx_frame
group), when the row is a machine-tier row, or when it belongs to the tail-call family.

Read-only: the store, the registry and the unit texts (bytes from the unit text length, because the store has
no byte field and the registry record has no size).
"""
import json
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                               # noqa: E402
import judge_native as JN                                         # noqa: E402

store = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
reg = JN._registry()
BY_BASE = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith(('.c', '.h')):
            BY_BASE.setdefault(f, os.path.join(base, f))

WALLED_WHY = {'fault', 'eax', 'memory'}
WALLED_KIND = {'frame'}
# PAIR walls: notes/WALL.md can wall a (kind, why) CELL rather than a whole kind or a whole mismatch, and it
# does (pass 249 walled `raw | call args` and `raw | call count` together). The first version of this ranker
# only knew the WHY and KIND forms, so it kept offering the two cells that were walled twenty minutes earlier
# - which is exactly how a walled group gets ground twice. Parse the headings instead of hard-coding more.
PAIR_WALLS = set()
_KNOWN_KINDS = ('raw', 'calls', 'leaf', 'x87', 'frame', 'machine')
_wpath = os.path.join(ROOT, 'notes', 'WALL.md')
if os.path.isfile(_wpath):
    for _ln in open(_wpath, encoding='utf-8'):
        if not _ln.startswith('## '):
            continue
        if 'WALLED' not in _ln and 'CLOSED' not in _ln:
            continue
        for _tok in re.findall(r'`([^`]+)`', _ln):
            parts = [p.strip() for p in _tok.split('|')]
            if len(parts) == 2 and parts[0] in _KNOWN_KINDS:
                PAIR_WALLS.add((parts[0], parts[1]))
# KNOWN ANSWERS, before any number from this file is quoted.
assert ('raw', 'call args') in PAIR_WALLS, PAIR_WALLS
assert ('raw', 'call count') in PAIR_WALLS, PAIR_WALLS
assert ('raw', 'edx') not in PAIR_WALLS, PAIR_WALLS
print('pair walls parsed from notes/WALL.md: %s' % sorted(PAIR_WALLS), flush=True)
machine = set()
for e, r in reg.items():
    if (r or {}).get('kind') == 'machine':
        machine.add(e)
tail = set()
for e, r in reg.items():
    if (r or {}).get('tail_seam') or 'tail' in str((r or {}).get('name') or '').lower():
        tail.add(e)

cells = {}
sizes = {}
skipped_walled = Counter()
for e, v in store.items():
    if not re.fullmatch(r'[0-9a-f]{8}', str(e)):
        continue
    if (v or {}).get('tier') not in ('fail', 'weak', 'silver'):
        continue
    why = str((v or {}).get('why') or 'none')
    r = reg.get(e) or {}
    nm = r.get('name')
    text = ''
    for cand in (('%s_%s.c' % (nm, e)) if nm else None, r.get('header')):
        if cand:
            fp = BY_BASE.get(os.path.basename(cand))
            if fp:
                try:
                    text += open(fp, encoding='utf-8', errors='replace').read()
                except OSError:
                    pass
    if not text:
        continue
    other_calls = False
    for m in ST.CALL_INCLUDE185.finditer(text):
        m2 = re.search(r'_([0-9a-f]{8})\.h"', m.group(0))
        if m2 and m2.group(1) == e:
            continue
        other_calls = True
        break
    kind = 'raw' if ST.RAW_SITE185.search(text) else (
        'frame' if ST.FRAME185.search(text) else (
            'x87' if ST.X87_185.search(text) else ('calls' if other_calls else 'leaf')))
    sizes[e] = len(text)
    if why in WALLED_WHY:
        skipped_walled['why=' + why] += 1
        continue
    if kind in WALLED_KIND:
        skipped_walled['kind=' + kind] += 1
        continue
    if e in machine:
        skipped_walled['machine tier'] += 1
        continue
    if e in tail:
        skipped_walled['tail family'] += 1
        continue
    if (kind, why) in PAIR_WALLS:
        skipped_walled['pair %s|%s' % (kind, why)] += 1
        continue
    cells.setdefault((kind, why), []).append(e)

print('walled and therefore skipped: %s' % dict(skipped_walled))
print('\nUN-WALLED cells ranked by bytes (rows | bytes | kind x why | smallest):')
rank = []
for (kind, why), lst in cells.items():
    b = sum(sizes[e] for e in lst)
    small = min(lst, key=lambda e: sizes[e])
    rank.append((b, len(lst), kind, why, small, sizes[small]))
for b, n, kind, why, small, sb in sorted(rank, reverse=True)[:14]:
    print('  %8d B  %5d rows  %-6s x %-22s smallest %s (%d B)' % (b, n, kind, why, small, sb))
json.dump({'cells': {'%s|%s' % k: v for k, v in cells.items()}, 'sizes': sizes},
          open(os.path.join(ROOT, 'build', 'cellrank248.json'), 'w', encoding='utf-8'), indent=0)
print('\nwrote build/cellrank248.json')
