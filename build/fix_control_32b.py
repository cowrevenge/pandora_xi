"""Second splice into build/control_arity_header_32.py: UNIT_HAZARDS holds (entry, class, hazard) tuples, so
the hazard text is element 2 - reading element 0 silently looked at the entry name and the can-fail(selector)
arm could never see the counted-selector hazard.
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'control_arity_header_32.py')
t = io.open(P, encoding='utf-8').read()
old = "        haz = ' '.join(h[0] if isinstance(h, tuple) else str(h) for h in (NZ.UNIT_HAZARDS or []))"
new = "        haz = ' '.join((h[2] if isinstance(h, tuple) else str(h)) for h in (NZ.UNIT_HAZARDS or []))"
if t.count(old) != 1:
    print('anchor count %d - nothing written' % t.count(old))
    sys.exit(1)
io.open(P, 'w', encoding='utf-8', newline='').write(t.replace(old, new))
import py_compile
py_compile.compile(P, doraise=True)
print('hazard extraction points at element 2 now')
