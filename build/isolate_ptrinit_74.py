"""Isolate the pass-74 rule: run assign_cross_init ALONE on the reversed body and show what it matched.

can-fail caught 10004e90 gaining one extra `(uint32_t)(uintptr_t)(...)` wrapper live vs reversed. The control's
class test (a regex requiring an int type spelling on the left) did not see the statement the rule changed, so
either the regex or the rule is wrong. This calls the shipping function directly and prints the exact statements
its own regex captured.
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
b_rev, _rb = C.body_of(REV, E, txt, layout, names, oracle)

# the same name set the generator hands the rule
from nativeize import star_declared_names                          # noqa: E402
cands = {n for n in re.findall(r'\b([A-Za-z_]\w*)\b', b_rev)
         if re.search(r'\b\w+\s*\*\s*%s\b' % re.escape(n), b_rev)}
print('pointer-looking names in the body: %s' % sorted(cands)[:12])
out, n = NZ.assign_cross_init(b_rev, cands)
print('the rule reports it changed %d statement(s)' % n)
for ln in difflib.unified_diff(b_rev.splitlines(), out.splitlines(), 'before', 'after', lineterm='', n=0):
    print(ln[:220])
