"""Fix the PASS 165 control: hand each station ITS OWN layout, and ask member() with the key it uses.

Two instrument bugs, both mine, both found by reading the station rather than trusting the arm:
  * install_127 loads ONE layout at import (P52.ctx()) and the control passed it to both stations, so
    OFF rendered exactly like ON and 'gained' was empty for a reason that had nothing to do with the
    typing;
  * nativeize.member() looks the class up in load_layout()'s dict, whose keys are norm(class)
    (nativeize.py:3092 - lowercase and lstrip('c_')), not the bare class name, so every predicate ask
    came back 'class KO not typed'.
"""
import io
import os
import re

HERE = os.path.dirname(os.path.abspath(__file__))
P = os.path.join(HERE, 'control_types165.py')
t = io.open(P, encoding='utf-8', newline='').read()
nl = '\r\n' if '\r\n' in t else '\n'
t = t.replace('\r\n', '\n')

subs = [
    ('renders(NZ, e)', 'renders(NZ, e, ON_LAYOUT)'),
    ('renders(OFF, e)', 'renders(OFF, e, OFF_LAYOUT)'),
    ('NZ.member(lay_on, cls, off)', 'NZ.member(lay_on, NZ.norm(cls), off)'),
    ('NZ.member(lay_off, cls, off)', 'NZ.member(lay_off, NZ.norm(cls), off)'),
]
for b, a in subs:
    n = t.count(b)
    assert n, 'not found: %r' % b
    t = t.replace(b, a)
    print('%2d x %s  ->  %s' % (n, b, a))

# the predicate must be able to tell 'class missing' from 'offset missing': assert the class IS there
t = t.replace("""for cls, off, _w, _e in ADDED:
    got_on, why_on = NZ.member(lay_on, NZ.norm(cls), off)""",
              """for cls, off, _w, _e in ADDED:
    assert NZ.norm(cls) in lay_on, ('the class is not in the ON layout at all:', cls)
    got_on, why_on = NZ.member(lay_on, NZ.norm(cls), off)""")
io.open(P, 'w', encoding='utf-8', newline='').write(t.replace('\n', nl))
import py_compile
py_compile.compile(P, doraise=True)
print('patched + py_compile clean')
