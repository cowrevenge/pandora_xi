"""Pass 120: which return inside adopt_hand_model fires for each of the 19 `no cow_fn_<e>(Guest*) body` rows?

adopt_hand_model has nine early `return None` paths and they all produce the SAME census line, so the census
cannot tell me whether a row needs a crossing rule, a signature fix, or is not a hand model at all. This patches
a COPY of nativeize.py (the shipping file is never touched), tags every return inside the function with its
source line, and prints what the shipping function actually took.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

ENTRIES = ['100dc040', '100dc080', '100dc090', '100dc210', '101b3f70', '101b40d0', '101b4140',
           '101b41a0', '101b41f0', '10247960', '102480e0', '102a2740', '102d7c47', '102d8019',
           '102d8161', '102da1d8', '102e7f5a', '10306a9d', '103165a8']

text = open(SRC, encoding='utf-8', newline='').read()
a = text.index('def adopt_hand_model(')
b = text.index('def transpile(')
head, body, tail = text[:a], text[a:b], text[b:]
lines = body.split('\n')
for i, ln in enumerate(lines):
    st = ln.strip()
    if st.startswith('return None') and not st.startswith('return None,'):
        ind = ln[:len(ln) - len(ln.lstrip())]
        lines[i] = '%s_adopt120(%d, %r); %s' % (ind, i + a + 1, st[:60], ln.strip())
        if ln.strip().endswith('# noqa') or ln.strip().endswith(')'):
            pass
body = '\n'.join(lines)
body = ("_ADOPT120_LOG = []\n"
        "def _adopt120(_l, _s):\n"
        "    _ADOPT120_LOG.append((_l, _s))\n"
        + body)
out = os.path.join(ROOT, 'build', '_dbg_adopt_120_nativeize.py')
open(out, 'w', encoding='utf-8', newline='\n').write(head + body + tail)
import importlib.util                                        # noqa: E402
spec = importlib.util.spec_from_file_location('dbg_adopt_120', out)
MOD = importlib.util.module_from_spec(spec)
sys.modules['dbg_adopt_120'] = MOD
spec.loader.exec_module(MOD)

res = {}
for e in ENTRIES:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        res[e] = {'no_vendor': True}
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    MOD._ADOPT120_LOG.clear()
    del MOD.UNIT_HAZARDS[:]
    try:
        r = MOD.adopt_hand_model(e, txt)
    except Exception as exc:                                   # noqa: BLE001
        res[e] = {'exc': '%s: %s' % (type(exc).__name__, str(exc)[:160])}
        print('%s : EXCEPTION %s' % (e, res[e]['exc'][:120]))
        continue
    fired = list(MOD._ADOPT120_LOG)
    adopted = bool(r) and (len(r) > 3) and (r[0] is not None)
    res[e] = {'fired': fired, 'adopted': adopted,
              'why': (r[3][:160] if (r and len(r) > 3 and r[0] is None) else '')}
    print('%s : adopted=%-5s fired=%s  %s' % (e, adopted, fired, res[e]['why'][:90]))
json.dump(res, open(os.path.join(ROOT, 'build', 'dbg_adopt_120.json'), 'w'), indent=1, sort_keys=True)
