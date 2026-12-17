r"""Pass 230: pick the pnx_frame row to work, using only verdicts that are current for these bytes.

The wall rule says the `fault` group is walled, so this lists the pnx_frame cells that are NOT the walled ones and
shows, for each, only rows whose recorded fingerprint still matches the unit/header/shim on disk (build/frame230.py
showed most of the st0/call-count cells are fossils the drain is re-asking right now). Smallest unit first, which
is the goal's instruction for finding the first divergence cheaply.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as J                                          # noqa: E402
import judge_stubs as JS                                          # noqa: E402

FRAME = re.compile(r'pnx_frame|pnx_sp0')
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
idx = JS.native_index()

frame = []
for e, path in idx.items():
    p = path.get('c')
    if p and os.path.isfile(p) and FRAME.search(open(p, encoding='utf-8', errors='replace').read()):
        frame.append(e)

CELLS = ['eax', 'memory', 'call count', 'callee-saved register', 'out-of-region write', 'edx', 'esp', 'st0',
         'no clean state', 'fault']
by = collections.defaultdict(list)
for e in frame:
    r = st32.get(e) or {}
    if (r.get('tier') or '') != 'fail':
        continue
    why = r.get('why') or ''
    if why not in CELLS:
        continue
    try:
        cur = (r.get('fp') or '') == J.verdict_fingerprint_220(e)
    except Exception:                                            # noqa: BLE001
        cur = False
    if not cur:
        continue                       # a fossil: the drain is re-asking it, reasoning from it is how rules die
    by[why].append(e)


def usize(e):
    p = (idx.get(e) or {}).get('c')
    try:
        return os.path.getsize(p)
    except OSError:
        return 1 << 30


print('pnx_frame fail rows with a CURRENT fingerprint:')
for why in CELLS:
    es = sorted(by.get(why, []), key=usize)
    if not es:
        continue
    print('  %-24s %3d rows | smallest %s' % (why, len(es),
                                              [(e, usize(e), (st32[e] or {}).get('blocks'),
                                                (st32[e] or {}).get('clean')) for e in es[:4]]))
json.dump({k: sorted(v, key=usize) for (k, v) in by.items()},
          open(os.path.join(HERE, 'framepop230.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/framepop230.json')
