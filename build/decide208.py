"""PASS 208: the two candidate repairs for the last x64/x86 error, measured.

free/D3DX_png_read_row_102ef619.c fails: it supplies 23 arguments to a callee whose header declares 24 (the
callee legitimately gained in_fswx, which its body reads). The station REFUSES to re-render this row, so the
release cannot refresh it. Options:

  A. freeze the callee (restore it to the commit before it widened) - costs that callee's fidelity, and costs
     gold if it is gold;
  B. stop shipping the frozen unit - but it has a caller, so the caller must survive without it.

This asks: is the callee judged (gold?)? can the caller be rendered? what does the callee's vendor lift actually
read, i.e. is in_fswx a real input? Nothing is decided here; the numbers are printed.
"""
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

BAD = '102ef619'
CALLEE = '102f7e44'
CALLER = '102efa3a'

REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
stores = {}
for p in ('build/judge/verdicts.json', 'build/judge/verdicts_x86.json'):
    stores[os.path.basename(p)] = json.load(io.open(os.path.join(ROOT, p), encoding='utf-8'))

for e in (BAD, CALLEE, CALLER):
    print('\n=== %s name=%s' % (e, (REG.get(e) or {}).get('name')))
    for k, st in stores.items():
        v = st.get(e)
        print('   %-24s %s' % (k, ('none' if not v else 'tier=%s why=%s blocks=%s clean=%s'
                                   % (v.get('tier'), v.get('why'), v.get('blocks'), v.get('clean')))))

# does the callee's vendor lift read the fswx input?
def lift(e):
    p = os.path.join(REG and os.path.dirname(os.path.abspath(__import__('nativeize', fromlist=['LIFTED']).LIFTED)) or '',
                     'cow_%s.c' % e)
    if os.path.exists(p):
        return io.open(p, encoding='utf-8', errors='replace').read(), p
    import nativeize as NZ
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return (io.open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''), p

for e in (CALLEE, BAD):
    t, p = lift(e)
    print('\n--- vendor lift %s (%s)' % (e, p))
    if not t:
        print('    MISSING')
        continue
    print('    mentions fswx: %s ; st0/top: %s' % ('fswx' in t, bool(re.search(r'\bst0\b|g->top', t))))
    for m in re.finditer(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*([^;]{0,60});', t, re.M):
        if 'fsw' in m.group(1) or 'fcw' in m.group(1):
            print('    input %s = %s' % (m.group(1), m.group(2).strip()))

# can the caller be rendered by the station right now?
import nativeize as NZ
import build as BD
import price_callees_52 as P52
layout, names, oracle = P52.ctx()
for e in (BAD, CALLER):
    t, p = lift(e)
    try:
        r = NZ.transpile(e, t, layout, names, oracle.get(e, ''), REG)
    except Exception as exc:
        print('\nrender %s RAISED %r' % (e, exc))
        continue
    if r and r[0]:
        print('\nrender %s: OK (classify=%s)' % (e, BD.classify(r[0])[:2]))
    else:
        why = (r[3] if r and len(r) > 3 else '?') or '?'
        print('\nrender %s: REFUSED - %s' % (e, why[:160]))
