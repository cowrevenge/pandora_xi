"""PASS 222: take the REAL stub block the shipping decision produces for a seam row and try the real paste on it.

build/seamdrift222.py says the paste still does not happen on any of the 72 tail-seam gold rows, even after
build/patch_stubpaste222b.py taught _paste_stubs the `cow_lift_<entry>` spelling. My unit test used a synthetic stub
that ended with a newline; the production block may not, and a block without one is glued onto the entry function's
line, where the ^-anchored pattern cannot reach it. This asks the shipping pieces in sequence and prints the facts:
what the decision returns, whether it ends in a newline, and what the paste does with it.
"""
import importlib.util
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

spec = importlib.util.spec_from_file_location('jn_seq222', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_seq222'] = J
spec.loader.exec_module(J)

reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
drift = json.load(open(os.path.join(ROOT, 'build', 'seamdrift222.json'), encoding='utf-8'))

NATIVE = os.path.join(ROOT, 'src', 'native')


def unit_file(e):
    for _r, _d, _f in os.walk(NATIVE):
        for fn in _f:
            if fn.endswith('_%s.c' % e):
                return os.path.join(_r, fn)
    return None


print('rows that came back error:', [e for e, v in drift.items() if v['tier'] != 'gold'])
for e in list(drift)[:3]:
    uf = unit_file(e)
    txt = open(uf, encoding='utf-8', errors='replace').read() if uf else ''
    src, covered, refused = J._ref_stub_block(e, txt, [])
    shim_p = os.path.join(J.JUDGE_SRC, 'cow_%s.c' % e)
    shim = open(shim_p, encoding='utf-8', errors='replace').read() if os.path.exists(shim_p) else ''
    print('\nrow %s seam=%s' % (e, (reg.get(e) or {}).get('tail_seam')))
    print('  covered=%s refused=%s' % (sorted(covered), str(refused)[:90]))
    print('  stub block: %d chars, ends with newline=%s' % (len(src), src.endswith('\n')))
    if src:
        out = J._paste_stubs(shim, e, src)
        print('  _paste_stubs -> %s' % ('%d chars' % len(out) if out else 'None  <-- the paste is the failure'))
        if out is None:
            i = src.find('{')
            print('  first 120 chars of the block: %r' % src[:120])
            print('  shim has cow_lift_%s(: %s   cow_fn_%s(: %s'
                  % (e, ('cow_lift_%s(' % e) in shim, e, ('cow_fn_%s(' % e) in shim))
print('\nDONE', flush=True)
