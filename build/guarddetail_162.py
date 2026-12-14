"""PASS 162 probe 2: the offending call, and whether it is the use line itself.

build/guardspy_162.py said the two rows the wider cut gained (100ac310, 1018a220, both reg=eax) are
now stopped by the new 'a binding that LOADS must not be lifted over a non-pure call' guard. The
question that decides whether the guard is right or simply aimed at the wrong lines: does the call
it sees sit on the USE line - the very call we are lifting the binding above - or on some later line
between the use and the declaration?

This dumps `out` at the TOP of the PASS 162 block (before any hoist) and then evaluates the guard
sequence offline, printing for the blamed register the use line, the declaration, the expression it
binds, and every call between them with its offset from the use line.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
text = open(SRC, encoding='utf-8', errors='replace').read().replace(chr(13) + chr(10), chr(10))
lines = text.split(chr(10))
start = next(i for i, l in enumerate(lines) if l.strip() == '_moved162 = []')
ind = ' ' * (len(lines[start]) - len(lines[start].lstrip()))
dump = ind + ("open(os.path.join('build', 'pre162_' + str(entry) + '.c'), 'w', encoding='utf-8')"
              ".write(out)")
new = lines[:start] + [dump] + lines[start:]
path = os.path.join(HERE, 'nativeize_p162.py')
open(path, 'w', encoding='utf-8').write(chr(10).join(new))
import py_compile
py_compile.compile(path, doraise=True)
print('dump inserted before line %d; py_compile clean' % (start + 1))

import nativeize_p162 as NS  # noqa: E402
import nativeize as NZ  # noqa: E402   (for the shipped ARITH_PURE_CALLS authority)
import install_127 as I  # noqa: E402

POP = ['100ac310', '1018a220', '101ccd20', '10049520', '10015bf0', '10129d40', '100d7450']
BLAMED = {'100ac310': ['eax', 'edx'], '1018a220': ['eax'], '101ccd20': ['edx'],
          '10049520': ['edx'], '10015bf0': ['eax'], '10129d40': ['eax'],
          '10015bf0b': [], '100d7450': []}

for e in POP:
    p = os.path.join(ROOT, 'build', 'pre162_%s.c' % e)
    if os.path.exists(p):
        os.remove(p)
    del NS.UNIT_HAZARDS[:]
    try:
        NS.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s raised %r' % (e, ex))

TY = (r'(?:const\s+)?(?:_Bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\s+long)?'
      r'|unsigned(?:\s+int)?|size_t|short|int|char|float|double|bool)')
# ARITH_PURE_CALLS is a LOCAL of the station's one enormous function (defined at :4249, used at
# :7309, both inside `def` at :3892), so it is not reachable as a module attribute. Mirror it here
# from the same authority it composes: the literal pure forms plus xi_pure_helper_calls(), which is
# itself module level and reads them out of the shipped xi_native.h.
PURE = frozenset((
    'COW_IMG', 'XI_GLOBAL', 'XI_PTR', 'XI_PTRP', 'XI_CAST',
    'xi_ld8', 'xi_ld16', 'xi_ld32', 'xi_ld64', 'xi_ldf32', 'xi_ldf64',
    'uint8_t', 'uint16_t', 'uint32_t', 'uint64_t', 'int8_t', 'int16_t', 'int32_t', 'int64_t',
    'unsigned', 'signed', 'size_t', 'uintptr_t', 'intptr_t', 'long', 'char', 'short',
    'float', 'double')) | frozenset(NS.xi_pure_helper_calls())
print('\nARITH_PURE_CALLS has %d names' % len(PURE))

for e in POP:
    p = os.path.join(ROOT, 'build', 'pre162_%s.c' % e)
    if not os.path.exists(p):
        print('\n%s no dump (refused upstream)' % e)
        continue
    body = open(p, encoding='utf-8').read()
    ls = body.splitlines()
    for rg in BLAMED.get(e, []):
        u = d = None
        for i, l in enumerate(ls):
            c = re.sub(r'/\*.*?\*/', ' ', l)
            if u is None and re.search(r'(?<![\w.])%s\b' % rg, c):
                u = i
            if d is None and i > 0 and re.search(r'^\s*%s\s+%s\s*=' % (TY, re.escape(rg)), c):
                d = i
                break
        print('\n=== %s reg=%s use@%s decl@%s' % (e, rg, u, d))
        if u is None or d is None:
            continue
        print('  USE  %d: %s' % (u, ls[u].strip()[:170]))
        print('  DECL %d: %s' % (d, ls[d].strip()[:170]))
        m = re.match(r'^\s*(?:%s\s+%s\s*=\s*)(.*);\s*$' % (TY, re.escape(rg)), ls[d])
        rhs = m.group(1) if m else None
        print('  RHS  %r' % rhs)
        if rhs is None:
            continue
        loads = bool(re.search(r'xi_ld\d+\(|\b(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80)\s*\(', rhs))
        print('  loads memory? %s' % loads)
        print('  calls strictly between (use+1 .. decl-1):')
        for i in range(u + 1, d):
            c = re.sub(r'/\*.*?\*/', ' ', ls[i])
            names = [mm.group(1) for mm in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', c)]
            bad = [n for n in names if n not in PURE]
            if names:
                print('    %+d %s  all=%s NOT-PURE=%s' % (i - u, ls[i].strip()[:110],
                                                          names, bad))
        cu = re.sub(r'/\*.*?\*/', ' ', ls[u])
        nu = [mm.group(1) for mm in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', cu)]
        print('  calls ON THE USE LINE: all=%s NOT-PURE=%s' % (nu, [n for n in nu if n not in PURE]))
        between = '\n'.join(ls[u:d])
        db = set(re.findall(r'(?:%s)\s+([A-Za-z_]\w*)\s*[=;,)]' % TY, between))
        db |= set(re.findall(r'\b([A-Za-z_]\w*)\s*=', between))
        reads = set(re.findall(r'(?<![\w.])([A-Za-z_]\w*)(?![\w(])', rhs))
        print('  reads=%s' % sorted(reads))
        print('  "declared between"=%s  INTERSECT=%s' % (sorted(db), sorted(reads & db)))
        wrote = set(re.findall(r'(?<![\w.])(\w+)\s*=[^=]', cu))
        wrote |= {'pnx_callee_%s' % r for r in re.findall(r'&pnx_callee_(\w+)', cu)}
        print('  call writes=%s  INTERSECT=%s' % (sorted(wrote), sorted(reads & wrote)))
