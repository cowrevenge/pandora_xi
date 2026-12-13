"""Why does the pass 57 hook return None on 0x10057e10? Reproduce the call and print the answer to
each of its own tests, instead of guessing at which of its four conditions rejected it."""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

E = sys.argv[1] if len(sys.argv) > 1 else '10057e10'
REG = sys.argv[2] if len(sys.argv) > 2 else 'ebx'

src = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % E), encoding='utf-8', errors='replace').read()
layout = NZ.load_layout()
reg = NZ.load_registry()

# wrap the hook so it tells us which test fired, without changing what it returns
import types as _t
mod = sys.modules['nativeize']
orig_transpile = mod.transpile

seen = []


def probe():
    # monkeypatch the helpers the hook consults
    _bdn = mod.body_declared_names

    def bdn(text):
        names = _bdn(text)
        seen.append(('body_declared_names contains %s' % REG, REG in names))
        return names
    mod.body_declared_names = bdn
    try:
        out = orig_transpile(E, src, layout, {}, '', reg)
    finally:
        mod.body_declared_names = _bdn
    return out


out = probe()
print('%s: %s' % (E, 'SHIPS' if (out and out[0]) else 'refused: %s' % (out[3] if out and len(out) > 3 else '?')))
for k, v in seen[:8]:
    print('  hook test: %s -> %s' % (k, v))

# and what the body says about the register
plain = re.sub(r'/\*.*?\*/', ' ', src, flags=re.S)
plain = re.sub(r'//[^\n]*', ' ', plain)
print('  raw lift mentions `%s =`:' % REG, bool(re.search(r'(?<![\w.])%s\s*=' % REG, plain)))
print('  raw lift declares it:', NZ.body_declared_names(plain).count(REG) if hasattr(
    NZ.body_declared_names(plain), 'count') else REG in NZ.body_declared_names(plain))
ent = reg.get(E, {})
print('  registry row for the caller: n_in=%s n_outs=%s arg_types=%s'
      % (ent.get('n_in'), ent.get('n_outs'), ent.get('arg_types')))
callee = reg.get('10057c20', {})
print('  callee header:', callee.get('header'), 'name', callee.get('name'))
h = os.path.join(ROOT, 'src', 'native')
for dp, _d, fs in os.walk(h):
    if callee.get('header') in fs:
        txt = open(os.path.join(dp, callee['header']), encoding='utf-8').read()
        m = [l for l in txt.splitlines() if callee.get('name') in l]
        print('  PROTOTYPE:', m[:1])
        break
