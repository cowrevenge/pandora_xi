"""PASS 208: is the non-compiling unit load-bearing?

The goal now forbids pushing a tree with x64/x86 errors, and `free/D3DX_png_read_row_102ef619.c` is the one
failure left (its station-refused text still supplies 23 arguments to a callee that legitimately gained a 24th,
in_fswx, which its body reads). The honest options are to freeze the callee back to 23 or to stop shipping the
unit. Before choosing either, ask the files:

  - does any installed unit CALL it or #include its header?  (dropping it must not break a caller)
  - does it have a verdict anywhere?                          (a gold unit must not be dropped)
  - what does the vendor lift of the callee actually declare? (is 24 really what the callee reads?)
"""
import io
import json
import os
import re

ROOT = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(ROOT)
E = '102ef619'
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rec = REG.get(E) or {}
name = rec.get('name')
print('registry record:', json.dumps(rec)[:300])

calltok = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')
incl = re.compile(r'#include\s+"[^"]*_%s\.h"' % E)
callers = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if not f.endswith('.c'):
            continue
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if not m or m.group(1) == E:
            continue
        t = io.open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
        names = set(calltok.findall(t))
        if (name and name in names) or incl.search(t):
            callers.append((m.group(1), f))
print('CALLERS of %s: %d' % (E, len(callers)))
for c in callers[:15]:
    print('   ', c)

for p in ('build/judge/verdicts.json', 'build/judge/verdicts_x86.json'):
    st = json.load(io.open(os.path.join(ROOT, p), encoding='utf-8'))
    print('%s -> verdict for %s: %s' % (os.path.basename(p), E, st.get(E)))

# the callee whose header is 24 wide
unit = None
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('_%s.c' % E):
            unit = os.path.join(dp, f)
t = io.open(unit, encoding='utf-8', errors='replace').read()
print('\ncalls made by the failing unit (by name):')
for m in re.finditer(r'(?<![\w])([A-Za-z_]\w*)\s*\(', t):
    if m.group(1) in ('if', 'while', 'for', 'return', 'sizeof'):
        continue
    print('   ', m.group(1))
