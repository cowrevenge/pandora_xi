r"""Pass 232: the leaf x out-of-region write cell, with only verdicts that are current for these bytes.

'leaf' means the unit calls no other installed unit (the board's own lens: an #include of another unit's header), so
no callee and no stub can explain the row - the divergence is in our unit or its shim. That is the cheapest place to
find a generator defect, and it is the biggest cell left that is not behind a wall (fault/eax/memory are walled at
206/210/212, pnx_frame at 231).

The fingerprint filter is not decoration: 2,037 rows were re-rendered at pass 231 and their stored verdicts describe
bytes that no longer exist, so reasoning from them is how rules die.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as J                                          # noqa: E402
import judge_stubs as JS                                          # noqa: E402

st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
idx = JS.native_index()
INC = re.compile(r'#include\s+"([^"]+)_([0-9a-f]{8})\.h"')
WHY = sys.argv[1] if len(sys.argv) > 1 else 'out-of-region write'


def callees(e):
    p = (idx.get(e) or {}).get('c')
    if not p or not os.path.isfile(p):
        return None
    txt = open(p, encoding='utf-8', errors='replace').read()
    shim = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    if os.path.isfile(shim):
        txt += open(shim, encoding='utf-8', errors='replace').read()
    return sorted({m.group(2) for m in INC.finditer(txt) if m.group(2) != e
                   and (idx.get(m.group(2)) or {}).get('c')})


def usize(e):
    p = (idx.get(e) or {}).get('c')
    try:
        return os.path.getsize(p)
    except OSError:
        return 1 << 30


leaf, other = [], []
cur, fossil = [], []
for e, r in st32.items():
    if (r or {}).get('tier') != 'fail' or (r or {}).get('why') != WHY:
        continue
    c = callees(e)
    if c is None:
        continue
    try:
        ok = (r.get('fp') or '') == J.verdict_fingerprint_220(e)
    except Exception:                                              # noqa: BLE001
        ok = False
    (cur if ok else fossil).append(e)
    (leaf if not c else other).append(e) if ok else None
print('%s rows: %d with a CURRENT fingerprint (%d leaf, %d with callees); %d fossils the drain is re-asking'
      % (WHY, len(cur), len(leaf), len(other), len(fossil)))
for e in sorted(leaf, key=usize)[:14]:
    r = st32[e]
    print('   %-9s %6d B blocks=%-8s clean=%-6s tier=%s' % (e, usize(e), r.get('blocks'), r.get('clean'), r.get('tier')))
json.dump({'leaf': sorted(leaf, key=usize), 'other': sorted(other, key=usize), 'fossil': fossil},
          open(os.path.join(HERE, 'cell232.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/cell232.json')
