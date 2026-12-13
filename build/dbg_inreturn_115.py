"""Why did in_return say False for a cow_tailcall that is plainly the operand of a return?

Wrap callN_sub is impossible from outside (it is a closure), so wrap the module-level helper the emission
uses and print the call context instead: for one entry, monkeypatch nativeize.callee_params to log nothing,
and instead reproduce the question - take the vendor text, find the cow_tailcall span, and run the same
_inside_return arithmetic the file uses (:4771) on both the vendor text and what the rewrite produces.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def inside_return(txt, s):
    k = max(txt.rfind(';', 0, s), txt.rfind('{', 0, s), txt.rfind('}', 0, s), txt.rfind(':', 0, s))
    return re.search(r'\breturn\b', txt[k:s]) is not None, k


for e in sys.argv[1:]:
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    print('==== %s' % e)
    for m in re.finditer(r'cow_tailcall\s*\(', txt):
        s = m.start()
        ok, k = inside_return(txt, s)
        print('  vendor site at %d: in_return=%s (statement starts at %d)' % (s, ok, k))
        print('     before: ...%r' % txt[max(0, s - 90):s])
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    if r and r[0]:
        body = r[0]
        for m in re.finditer(r'return[^;]*out_eax', body):
            print('  emitted: %r' % body[max(0, m.start() - 120):m.end() + 20])
        # and where the rewrite put the call relative to a return keyword
        for m in re.finditer(r'\breturn\b', body):
            print('  return at %d: %r' % (m.start(), body[m.start():m.start() + 110]))
