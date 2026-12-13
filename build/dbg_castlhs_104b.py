"""Is the pass-104 hunk actually reached? Monkeypatch the helper and watch it get called.

The guard matches the shipped text and a direct call fixes the lines, yet the assembled unit still carries
them. Either the hunk never runs for this row, or fix_cast_lvalue is called and returns the text unchanged.
Wrap the module-level name so the hunk's own call is observed.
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

calls = []
_orig = NZ.fix_cast_lvalue


def traced(body, cls):
    before = len(re.findall(r'^[ \t]*\(uint32_t\)\(uintptr_t\)[A-Za-z_]\w*(?:->|\.)field_0x',
                            body, flags=re.M))
    out, n, hz = _orig(body, cls)
    after = len(re.findall(r'^[ \t]*\(uint32_t\)\(uintptr_t\)[A-Za-z_]\w*(?:->|\.)field_0x',
                           out, flags=re.M))
    calls.append((cls, before, n, after, hz))
    return out, n, hz


NZ.fix_cast_lvalue = traced

ctx = P52.ctx()
layout, names, oracle = ctx
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
e = sys.argv[1] if len(sys.argv) > 1 else '100091b0'
r = NZ.transpile(e, open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8',
                         errors='replace').read(), layout, names, oracle.get(e, ''), REG)
print('fix_cast_lvalue called %d time(s) during transpile(%s)' % (len(calls), e))
for c in calls:
    print('   cls=%r bad_before=%d fixed=%d bad_after=%d hazards=%s' % c)
print('shipped text has %d bad line(s)' % len(re.findall(
    r'^[ \t]*\(uint32_t\)\(uintptr_t\)[A-Za-z_]\w*(?:->|\.)field_0x', r[0], flags=re.M)))
# is the hunk present in the file the process actually loaded?
print('loaded nativeize from: %s' % NZ.__file__)
src = open(NZ.__file__, encoding='utf-8', errors='replace').read()
print('PASS 104 hunk in that file: %s' % ('PASS 104: a cast on an assignment TARGET' in src))
