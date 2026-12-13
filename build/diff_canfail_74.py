"""Why did the pass-74 rule change 10004e90 when the class test says it has nothing to cross?

The can-fail arm caught it, so this shows the actual differing lines, live vs reversed, and asks the rule's own
name set what it thought. If the rule fired on a statement my pointer_initialised() test cannot see, the test is
too weak and the arm was right to complain.
"""
import difflib
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402
import control_ptrinit_74 as C                                     # noqa: E402

E = sys.argv[1] if len(sys.argv) > 1 else '10004e90'
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REV = C.reversed_module()
layout, names, oracle = P52.ctx()
txt = open(os.path.join(VENDOR, 'cow_%s.c' % E), encoding='utf-8', errors='replace').read()
a, ra = C.body_of(NZ, E, txt, layout, names, oracle)
b, rb = C.body_of(REV, E, txt, layout, names, oracle)
if a is None or b is None:
    print('live=%r reversed=%r' % (a if a is None else 'body', b if b is None else 'body'))
    print('reasons: live=%s reversed=%s' % (ra[:90], rb[:90]))
    raise SystemExit
print('=== differing lines (live vs reversed)')
for ln in difflib.unified_diff(b.splitlines(), a.splitlines(), 'reversed', 'live', lineterm='', n=1):
    print(ln[:200])
print('\n=== what the rule sees')
for m in C.DECL.finditer(b):
    base = m.group(2).split()[0]
    print('  decl %-12s base=%-10s ptr_declared(text)=%s  in_names=%s'
          % (m.group(1), base, C.ptr_declared(b, base), False))
