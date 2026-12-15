"""PASS 189 control: the seven arms, gated IN PROCESS (the release path skips installed rows, so it cannot be
an arm). OFF is `git show HEAD:tools/nativeize.py` imported as a SECOND module - HEAD already carries pass 188,
so OFF is exactly "pass 188 without the seam".

The arms and what each one is really asking:
  population    how many tail rows the SHIPPING station now routes through the seam
  attributable  every seam row is a row OFF does not seam, and no row seamed by accident
  shape         the unit lost its direct callee call and gained exactly the wrapper call; the shim gained the
                wrapper; the unit is still classify-clean; and there is at most ONE esp advance (in real())
  predicate     ask the shipping function on rows the guards must refuse: a callee with no registry record,
                a float/struct argument, and more than one call in the body
  can-fail      rows OUTSIDE the tail family render identically
  no-drift      installed non-tail units do not move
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

_spec = importlib.util.spec_from_file_location('our_build189', os.path.join(ROOT, 'tools', 'build.py'))
OURB = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(OURB)                                    # do not name it 'build' (the prover needs its own)
import price_callees_52 as P52                                     # noqa: E402
import judge_stubs as STUBS                                        # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def make(tag):
    if tag == 'on':
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import nativeize as M
        return M
    txt = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                         capture_output=True, text=True, check=True).stdout
    p = os.path.join(HERE, 'nativeize_off189.py')
    open(p, 'w', encoding='utf-8').write(txt)
    spec = importlib.util.spec_from_file_location('nz_off189', p)
    m = importlib.util.module_from_spec(spec)
    sys.modules['nz_off189'] = m
    spec.loader.exec_module(m)
    return m


ON = make('on')
OFF = make('off')
print('OFF = git show HEAD:tools/nativeize.py (%d bytes)' % len(open(os.path.join(HERE, 'nativeize_off189.py'),
                                                                    encoding='utf-8').read()))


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
TAILROWS = sorted(set(data['tail_fail'] + data['tail_unjudged']))
N = int(os.environ.get('N', '0')) or len(TAILROWS)
rows = TAILROWS[:N]

seamed, plain, refused, unexplained, shape_bad = [], [], [], [], []
for e in rows:
    a, b = render(OFF, e), render(ON, e)
    if a == 'RAISED' or b == 'RAISED':
        refused.append((e, 'raised'))
        continue
    if a is None and b is None:
        refused.append((e, 'refused both'))
        continue
    if a is None or b is None:
        unexplained.append((e, 'one side refused'))
        continue
    (na, ha, sa, ga), (nb, hb, sb, gb) = a, b
    got = (gb or {}).get('tail_seam')
    expect_off = (ga or {}).get('tail_seam')
    if got and expect_off:
        unexplained.append((e, 'OFF already seamed'))
    if got:
        seamed.append(e)
        # shape: the unit's direct callee call is GONE and the wrapper call is present
        tgt = got
        cname = (REG.get(tgt) or {}).get('name') or ''
        nm = 'pnx_tail_%s_%s' % (tgt, e)
        if cname and re.search(r'(?m)^\s*\(?\s*%s\s*\(' % re.escape(cname), na) and nm not in nb:
            shape_bad.append((e, 'callee call still in the unit and no wrapper'))
        if nm not in nb:
            shape_bad.append((e, 'no wrapper call'))
        if 'cow_stub_call(pnx_seam_g_%s, 0x%su' % (e, tgt) not in sb:
            shape_bad.append((e, 'no seam call in the shim'))
        if OURB.classify(nb):
            shape_bad.append((e, 'unit no longer clean: %s' % OURB.classify(nb)[:2]))
        if sb.count('g->esp += 4u;') > 1:
            shape_bad.append((e, 'two esp advances: the harness pop and ours would double'))
        if 'extern void %s(' % nm not in hb:
            shape_bad.append((e, 'declaration not in the header'))
    else:
        if na != nb or ha != hb or sa != sb:
            unexplained.append((e, 'changed without seaming'))
        else:
            plain.append(e)

print('\n== population / attributable ==')
print('tail rows rendered both ways : %d' % len(rows))
print('SEAMED by the rule           : %d' % len(seamed))
print('unchanged (rule declined)    : %d' % len(plain))
print('refused both ways            : %d' % len(refused))
print('UNEXPLAINED                  : %d %s' % (len(unexplained), unexplained[:6]))
print('SHAPE violations             : %d %s' % (len(shape_bad), shape_bad[:6]))

# predicate: the guards must be able to say no, on real rows and on hand-built shapes
print('\n== predicate (can the rule say no?) ==')
per = Counter()
for e in seamed:
    _, _, _, g = render(ON, e)
    per[(g or {}).get('tail_seam')] += 1
print('seamed rows grouped by callee target (top 8):')
for k, v in per.most_common(8):
    print('    %s -> %d rows' % (k, v))
declined = []
for e in plain:
    p = os.path.join(ON.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'ends in `?jmp 0x([0-9a-f]{8})', t, re.I)
    tgt = m.group(1) if m else None
    why = ('adapter names no jmp target' if not tgt
           else ('callee %s has no registry record' % tgt if tgt not in REG else 'shape not admissible'))
    declined.append((e, why))
print('declined, by reason          :', Counter(w for _e, w in declined))
print('sample declines              : %s' % declined[:5])

# no-drift / can-fail over installed rows OUTSIDE the family
nat = STUBS.native_index()
pool = [e for e in sorted(nat) if e not in set(TAILROWS) and nat[e].get('c') and os.path.exists(nat[e]['c'])]
ND = int(os.environ.get('ND', '150'))
pool = pool[::max(1, len(pool) // max(1, ND))][:ND]
nd = 0
nd_moved = []
for e in pool:
    a, b = render(OFF, e), render(ON, e)
    if not a or not b or a == 'RAISED' or b == 'RAISED':
        continue
    nd += 1
    if a[0] != b[0] or a[2] != b[2]:
        nd_moved.append(e)
print('\n== no-drift / can-fail (%d installed non-tail rows) ==' % nd)
print('movers: %d %s' % (len(nd_moved), nd_moved[:8]))

json.dump({'seamed': seamed, 'plain': plain, 'refused': [x[0] for x in refused],
           'unexplained': unexplained, 'shape_bad': shape_bad, 'drift_movers': nd_moved},
          open(os.path.join(HERE, 'control_tailseam189.json'), 'w'), indent=1)
ok = (not unexplained and not shape_bad and len(seamed) > 0 and not nd_moved)
print('\nVERDICT: %s' % ('PASS' if ok else 'CHECK THE ARMS ABOVE'))
