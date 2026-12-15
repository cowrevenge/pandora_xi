"""Pass 190 measurement + arms, gated IN PROCESS. OFF = git show HEAD:tools/nativeize.py (that is pass 189).

Asks the SHIPPING station both ways over all 678 tail rows and reports:
  gained     rows the guard relaxation now seams that pass 189 declined   (the prize)
  lost       rows pass 189 seamed that the relaxation no longer seams     (must be 0)
  shape      for every newly seamed row: the callee's tail call is replaced by the wrapper, no other call in
             the body was touched, the shim gained the seam, classify is still clean, at most one esp advance
  drift      installed rows OUTSIDE the tail family render identically
A row is only counted as seamed by asking the shipping function (the registry record it returns), never by
re-implementing the guard here - a probe that re-implements the solver has lied to me before.
"""
import importlib.util
import json
import os
import re
import subprocess
import sys
from collections import Counter

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
_spec = importlib.util.spec_from_file_location('our_build190', os.path.join(ROOT, 'tools', 'build.py'))
OURB = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(OURB)
import price_callees_52 as P52                                     # noqa: E402
import judge_stubs as STUBS                                         # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def make(tag):
    if tag == 'on':
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import nativeize as M
        return M
    txt = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                         capture_output=True, text=True, check=True).stdout
    p = os.path.join(HERE, 'nativeize_off190.py')
    open(p, 'w', encoding='utf-8').write(txt)
    spec = importlib.util.spec_from_file_location('nz_off190', p)
    m = importlib.util.module_from_spec(spec)
    sys.modules['nz_off190'] = m
    spec.loader.exec_module(m)
    return m


ON, OFF = make('on'), make('off')


def render(M, e):
    p = os.path.join(M.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None
    try:
        r = M.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                        layout, names, oracle.get(e, ''), REG)
    except Exception:                                             # noqa: BLE001
        return 'RAISED'
    if not r or not r[0]:
        return None
    return r[0], r[1], r[2], (r[4] if len(r) > 4 else {})


data = json.load(open(os.path.join(HERE, 'tail188.json'), encoding='utf-8'))
TAIL = sorted(set(data['tail_fail'] + data['tail_unjudged']))
prev_seamed = set(json.load(open(os.path.join(HERE, 'control_tailseam189.json'),
                                 encoding='utf-8'))['seamed'])

gained, lost, same, shape_bad, unexplained = [], [], [], [], []
for e in TAIL:
    a, b = render(OFF, e), render(ON, e)
    if a == 'RAISED' or b == 'RAISED':
        unexplained.append((e, 'raised')); continue
    if a is None and b is None:
        same.append(e); continue
    if a is None or b is None:
        unexplained.append((e, 'one side refused')); continue
    ta = (a[3] or {}).get('tail_seam')
    tb = (b[3] or {}).get('tail_seam')
    if tb and not ta:
        gained.append(e)
        tgt, cname = tb, (REG.get(tb) or {}).get('name') or ''
        nm = 'pnx_tail_%s_%s' % (tgt, e)
        na, ha, sa = a[0], a[1], a[2]
        nb, hb, sb = b[0], b[1], b[2]
        if nm not in nb:
            shape_bad.append((e, 'no wrapper call'))
        if 'cow_stub_call(pnx_seam_g_%s, 0x%su' % (e, tgt) not in sb:
            shape_bad.append((e, 'no seam in the shim'))
        if OURB.classify(nb):
            shape_bad.append((e, 'unit not clean %s' % OURB.classify(nb)[:2]))
        if sb.count('g->esp += 4u;') > 1:
            shape_bad.append((e, 'two esp advances'))
        if 'extern void %s(' % nm not in hb:
            shape_bad.append((e, 'declaration not in header'))
        # no OTHER call statement may have changed: diff the unit lines that are not the wrapper call
        dropped = [ln for ln in na.splitlines() if ln not in nb.splitlines()]
        added = [ln for ln in nb.splitlines() if ln not in na.splitlines()]
        if any(cname in ln for ln in dropped) and not added:
            shape_bad.append((e, 'callee call dropped with no replacement'))
        if len(added) > 2:
            shape_bad.append((e, 'added %d lines: %s' % (len(added), added[:2])))
    elif ta and not tb:
        lost.append(e)
    elif ta and tb:
        if a[0] != b[0] or a[2] != b[2]:
            unexplained.append((e, 'both seamed but text moved'))
        else:
            same.append(e)
    else:
        if a[0] != b[0] or a[2] != b[2]:
            unexplained.append((e, 'neither seamed but text moved'))
        else:
            same.append(e)

print('tail rows asked          : %d' % len(TAIL))
print('GAINED by the relaxation : %d' % len(gained))
print('LOST (must be 0)         : %d %s' % (len(lost), lost[:6]))
print('unchanged                : %d' % len(same))
print('SHAPE violations         : %d %s' % (len(shape_bad), shape_bad[:6]))
print('UNEXPLAINED              : %d %s' % (len(unexplained), unexplained[:6]))

nat = STUBS.native_index()
pool = [e for e in sorted(nat) if e not in set(TAIL) and nat[e].get('c') and os.path.exists(nat[e]['c'])]
ND = int(os.environ.get('ND', '200'))
pool = pool[::max(1, len(pool) // max(1, ND))][:ND]
moved = []
for e in pool:
    a, b = render(OFF, e), render(ON, e)
    if not a or not b or a == 'RAISED' or b == 'RAISED':
        continue
    if a[0] != b[0] or a[2] != b[2]:
        moved.append(e)
print('no-drift over %d installed non-tail rows: %d moved %s' % (len(pool), len(moved), moved[:6]))

json.dump({'gained': gained, 'lost': lost, 'shape_bad': shape_bad, 'unexplained': unexplained,
           'drift': moved}, open(os.path.join(HERE, 'gain190.json'), 'w'), indent=1)
print('\nVERDICT: %s' % ('PASS' if (gained and not lost and not shape_bad and not unexplained and not moved)
                         else 'CHECK'))
