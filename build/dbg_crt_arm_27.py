"""Why does the without-rule arm still compile? Print what the sabotaged generator actually produced.

The arm claims 'WITHOUT the rule it still compiles', which would mean the widening is not what prevents the
fgets collision - or that my sabotage is not removing it, or that the text I compile is not the text that
collides (the collision needs the units OWN header in the TU, which is what declares the prototype). This
prints both sides so the arm is fixed on evidence instead of on a guess about my own harness.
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
n1, h1, w1 = C.gen(NZ, C.OFFENDER, layout, reg)
n0, h0, w0 = C.gen(uns, C.OFFENDER, layout, reg) if uns else (None, None, 'no module')
print('WITH    why=%r' % (w1[:70],))
print('WITHOUT why=%r' % (w0[:70],))
for label, n, h in (('WITH', n1, h1), ('WITHOUT', n0, h0)):
    if not n:
        print('%s: no native text' % label)
        continue
    m = re.search(r'#include\s+"([\w.]+)"', n)
    fn = re.search(r'^(?:static\s+)?[A-Za-z_ ]*?\b(\w+)\s*\(', n, re.M)
    print('%s: includes=%s  defines=%s' % (label, m.group(1) if m else None,
                                           fn.group(1) if fn else None))
    print('   header first lines: %s' % ((h or '').splitlines()[:6],))
    st, errs, warns = C.compile_generated(n, h, 'x64', label.lower())
    print('   compile: %s errors=%s' % (st, [e.split(': error:')[-1][:70] for e in errs[:3]]))
