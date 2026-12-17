r"""Pass 231: group the pnx_frame fail/callee-saved register rows before touching the station.

Phase 3 says take the biggest group and its SMALLEST unit, but a cell of 13 rows is not one problem unless it
shares a mechanism, and I have been fooled by a label before (the machine-registers class was 22 different causes
under one sentence). So this asks, for each row, the facts that a generator rule would need: which registers the
harness says were not restored (from the store, when it recorded them), which installed units the row calls, whether
it reaches them through the shim's tail seam, and whether the row is a tail entry itself.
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

pop = json.load(open(os.path.join(HERE, 'framepop231.json'), encoding='utf-8'))
rows = pop['callee-saved register']
idx = JS.native_index()
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
INC = re.compile(r'#include\s+"([^"]+)_([0-9a-f]{8})\.h"')


def usize(e):
    p = (idx.get(e) or {}).get('c')
    try:
        return os.path.getsize(p)
    except OSError:
        return 1 << 30


print('%-9s %6s %-7s %6s %-7s %-28s %s' % ('entry', 'bytes', 'blocks', 'clean', 'tailseam', 'callees(installed)', 'name'))
for e in sorted(rows, key=usize):
    p = (idx.get(e) or {}).get('c')
    txt = open(p, encoding='utf-8', errors='replace').read() if p and os.path.isfile(p) else ''
    # the station's own shim text too: a unit can reach a callee through pnx_tail_<callee>_<caller>
    shim = ''
    try:
        sp = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
        if os.path.isfile(sp):
            shim = open(sp, encoding='utf-8', errors='replace').read()
    except OSError:
        pass
    cal = sorted({m.group(2) for m in INC.finditer(txt) if m.group(2) != e})
    cal += sorted({m.group(2) for m in INC.finditer(shim) if m.group(2) != e})
    inst = [c for c in sorted(set(cal)) if (idx.get(c) or {}).get('c')]
    r = st32.get(e) or {}
    rec = REG.get(e) or {}
    print('%-9s %6d %-7s %6s %-7s %-28s %s'
          % (e, usize(e), r.get('blocks'), r.get('clean'), bool(rec.get('tail_seam')),
             ','.join(inst) or 'NONE', rec.get('name', '?')[:46]))
print()
print('registers named in the stored why/detail, when present:')
for e in sorted(rows, key=usize):
    r = st32.get(e) or {}
    det = {k: r.get(k) for k in ('why', 'reg', 'detail', 'mismatch', 'raw') if r.get(k)}
    if det:
        print('  %-9s %s' % (e, str(det)[:300]))
