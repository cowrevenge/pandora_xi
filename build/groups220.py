"""PASS 220: Phase 3 step 1 - group every FAILED 32-bit row by kind x first mismatch, counted fresh.

The goal's loop is: 'Group every failed unit by kind (leaf / makes calls / has pnx_frame / x87) x first mismatch
(fault, eax, edx, esp, memory, call count, st0, out-of-region write). Take the group worth the most units.'

Everything here is read from the tree and the counted store THIS run: the kind lens comes from tools/status.py's
own compiled regexes (RAW_SITE185 / FRAME185 / X87_185 / CALL_INCLUDE185, the pass-208 rule that a unit including
its OWN header is not calling anybody), and the mismatch comes from the store's `why`. Nothing is carried forward
from an earlier grouping file.
"""
import json
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as S                                                    # noqa: E402

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
NATIVE = os.path.join(ROOT, 'src', 'native')

st = json.load(open(STORE, encoding='utf-8'))
failed = {e: r for e, r in st.items() if (r or {}).get('tier') not in (None, 'gold')}

path_of = {}
for _r, _d, _fs in os.walk(NATIVE):
    for fn in _fs:
        if fn.endswith('.c'):
            m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', fn)
            if m:
                path_of.setdefault(m.group(1), os.path.join(_r, fn))
print('failed rows in the counted store: %d   units on disk: %d' % (len(failed), len(path_of)), flush=True)


def kind_of(e, text):
    is_raw = bool(S.RAW_SITE185.search(text))
    other = bool(S.CALL_INCLUDE185.search(text))
    if other:
        keep = False
        for m in S.CALL_INCLUDE185.finditer(text):
            em = re.search(r'_([0-9a-f]{8})\.h"', m.group(0))
            if not (em and em.group(1) == e):
                keep = True
                break
        other = keep
    if is_raw:
        return 'raw'
    if S.FRAME185.search(text):
        return 'frame'
    if S.X87_185.search(text):
        return 'x87'
    if other:
        return 'calls'
    return 'leaf'


groups = Counter()
smallest = {}
bytes_of = {}
missing_text = 0
for e, r in failed.items():
    p = path_of.get(e)
    if not p:
        missing_text += 1
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    k = kind_of(e, t)
    why = (r.get('why') or 'none')
    key = (k, why)
    groups[key] += 1
    n = len(t)
    if key not in smallest or n < smallest[key][1]:
        smallest[key] = (e, n)

print('rows with no unit text on disk (counted separately): %d' % missing_text, flush=True)
print('\ntop groups (kind x first mismatch), biggest first:')
for (k, why), n in groups.most_common(18):
    e, sz = smallest[(k, why)]
    print('  %-6s %-24s %5d rows   smallest %s (%d bytes)' % (k, why, n, e, sz))

out = {'failed': len(failed), 'missing_text': missing_text,
       'groups': [{'kind': k, 'why': w, 'rows': n, 'smallest': smallest[(k, w)][0],
                   'smallest_bytes': smallest[(k, w)][1]} for (k, w), n in groups.most_common()]}
json.dump(out, open(os.path.join(ROOT, 'build', 'groups220.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/groups220.json', flush=True)
