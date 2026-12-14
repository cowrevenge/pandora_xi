"""Pass 149 item 2: the array-as-value row 102d2840.

The render says
    L23: iVar1 = CD3DXImage_Load(0u, XI_CAST(unsigned char *, 0u), local_58, param_1, ...)
    L28: (CD3DXImage_dtor(XI_CAST(unsigned char *, local_58), 0u, 0u, 0u, ...), 0u)
and the compiler answers
    incompatible pointer to integer conversion passing 'uint8_t[84]' ...
    cast to smaller integer type 'uint32_t' (aka 'unsigned int') from 'uint8_t *'

So `local_58` is an ARRAY-typed local (the pointer machinery typed it as uint8_t[84]),
and the unit passes it where the callee declares uint32_t. An array in an integer slot
must go through uintptr_t: (uint32_t)(uintptr_t)local_58.

The recorded suspicion is that tools/nativeize.py:173 _ptr_arith_to_int skips names
containing '['. Ask the SHIPPING function, do not re-implement it:
  - what does it say about this exact expression today, and why
  - is there an existing helper that already produces the (uint32_t)(uintptr_t) form, so
    the fix reuses the house idiom instead of inventing a cast
  - how many units tree-wide have an array-typed local used as a bare call argument
    (the population a rule would serve)
"""
import glob
import inspect
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402

E = '102d2840'
print('=' * 74)
print('1. what the station renders, and the two offending lines')
del NZ.UNIT_HAZARDS[:]
r = NZ.transpile(E, I.vendor(E), I.layout, I.names, I.oracle.get(E, ''), I.REG)
native = r[0]
if not native:
    print('   station refuses:', r[3] if len(r) > 3 else r)
else:
    for i, ln in enumerate(native.splitlines(), 1):
        if 'local_58' in ln:
            print('   L%-4d %s' % (i, ln.strip()[:200]))
    print('   the local is declared:')
    for i, ln in enumerate(native.splitlines(), 1):
        if re.search(r'\blocal_58\b\s*(\[|=|;)', ln) and 'uint8_t' in ln:
            print('     L%-4d %s' % (i, ln.strip()[:160]))

print()
print('2. what the pointer machinery says about this expression')
f = getattr(NZ, '_ptr_arith_to_int', None)
if f is None:
    print('   _ptr_arith_to_int is not a module attribute - find its real name')
    for nm in dir(NZ):
        if 'ptr' in nm.lower() and 'int' in nm.lower():
            print('   candidate:', nm)
else:
    src = inspect.getsource(f)
    print('   signature:', src.splitlines()[0].strip())
    for i, ln in enumerate(src.splitlines(), 1):
        if "'['" in ln or '[[]' in ln or 'array' in ln.lower():
            print('   line %3d: %s' % (i, ln.strip()[:130]))
    for expr in ['local_58', 'XI_CAST(unsigned char *, local_58)', 'param_1']:
        try:
            print('   ask(%-32r) -> %r' % (expr, f(expr)))
        except Exception as ex:                                  # noqa: BLE001
            print('   ask(%-32r) raised %r' % (expr, ex))

print()
print('3. does the house already have the (uint32_t)(uintptr_t) idiom to reuse?')
full = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
pat = r'\(uint32_t\)\(uintptr_t\)'
print('   occurrences of (uint32_t)(uintptr_t) in the station: %d' % full.count(pat))
for m in list(re.finditer(pat, full))[:3]:
    s = full.rfind('\n', 0, m.start()) + 1
    e = full.find('\n', m.end())
    print('     %s' % full[s:e].strip()[:130])
hdr = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')
htxt = open(hdr, encoding='utf-8').read()
print('   xi_native.h helpers that already do an address-to-int cast:')
for m in re.finditer(r'static\s+inline[^\n;]*\b((?:xi|cow)_\w*(?:addr|ptr|int|u32)\w*)\s*\(',
                     htxt):
    print('     ', m.group(1))

print()
print('4. POPULATION: how many installed/unit texts pass an ARRAY local as a bare call'
      ' argument? (the class a rule would serve)')
hits = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    t = open(p, encoding='utf-8', errors='replace').read()
    arr = set(re.findall(r'\b(\w+)\s*\[\s*\d+\s*\]\s*;', t))
    if not arr:
        continue
    for nm in arr:
        for m in re.finditer(r'\b\w+\s*\([^;]*\b' + re.escape(nm) + r'\b[^;]*\);', t):
            seg = m.group(0)
            if re.search(r'\b' + re.escape(nm) + r'\s*\[', seg):
                continue                       # indexed use is fine
            hits.append((os.path.basename(p), nm, seg[:80]))
            break
print('   units with an array local used as a bare argument: %d' % len(set(h[0] for h in hits)))
for h in hits[:8]:
    print('     %-46s %-12s %s' % (h[0][:46], h[1], h[2]))
