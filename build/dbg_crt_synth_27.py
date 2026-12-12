"""Build the attributable arm on a SYNTHETIC lift that carries the colliding name.

The real row no longer exercises the decision: its vendor function is `cow_fn_10313fa8`, so the generator has
no tail name to keep and coins `fn_10313fa8` with or without the widening - which is why the arm kept saying
the sabotaged text compiles. The name only exists when the site states it, so the arm states it: take the
vendors lift and rename its function to `cow_fn_fgets`, which is exactly the spelling that made the shipped
unit break the build. Both generators then face the same input and the rule is the only difference between
them.

This is the pattern for attributing a NAMEING rule in general: you cannot ask a row that no longer has the
name to prove a rule about names.
"""
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import control_crt_stdio_27 as C                                 # noqa: E402
import nativeize as NZ                                           # noqa: E402

layout = NZ.load_layout()
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
uns = C.unruled()
src = io.open(os.path.join(C.LIFTED, 'cow_%s.c' % C.OFFENDER), encoding='utf-8').read()
synth = src.replace('cow_fn_10313fa8', 'cow_fn_fgets')
assert 'cow_fn_fgets' in synth and synth != src, 'synthetic name did not take'
bare = {k: v for k, v in reg.items() if k != C.OFFENDER}
for label, mod in (('WITH   ', NZ), ('WITHOUT', uns)):
    fn = mod['transpile'] if isinstance(mod, dict) else mod.transpile
    res = fn(C.OFFENDER, synth, layout, {}, '', bare)
    if not res or res[3]:
        print('%s -> refused: %r' % (label, (res[3] if res else 'none')[:80]))
        continue
    native, header = res[0], res[1]
    defs = [l.strip()[:95] for l in native.splitlines()
            if re.match(r'^(?:static\s+)?(?:uint32_t|void|int|unsigned)\s+\w+\s*\(', l)]
    print('%s -> defines %s' % (label, defs[:1]))
    st, errs, _w = C.compile_generated(native, header, 'x64', label.strip().lower())
    print('         compile %s %s' % (st, [e.split(': error:')[-1][:78] for e in errs[:2]]))
