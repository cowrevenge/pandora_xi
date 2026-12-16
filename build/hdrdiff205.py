"""Compare the emitted header's prototype with the emitted definition for a row.

'conflicting types for <own function>' means the two disagree. If the unit's #include names a stem I did not
write, clang silently used the INSTALLED header from src/native (an older render) and the comparison is between
the new definition and an old prototype - my harness's fault, not the rule's.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
for e in sys.argv[1:] or ['1002c270']:
    t = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    r = NZ.transpile(e, t, layout, names, oracle.get(e, ''), REG)
    if not r or not r[0]:
        print(e, 'refused')
        continue
    native, header = r[0], r[1]
    inc = re.search(r'#include\s+"([^"]+\.h)"', native)
    hdr_line = re.search(r'(?:void|uint32_t)\s+\w+\s*\([^;]*\);', header or '')
    def_line = re.search(r'(?:void|uint32_t)\s+\w+\s*\([^;{]*\)\s*\{', native)
    print('=====', e)
    print('  unit #includes :', inc.group(1) if inc else None)
    print('  header file is :', ('%s.h' % re.search(r'(?:uint32_t|void)\s+(\w+)\(', native).group(1)) + '_%s.h' % e)
    print('  PROTOTYPE      :', (hdr_line.group(0)[:200] if hdr_line else None))
    print('  DEFINITION     :', (def_line.group(0)[:200] if def_line else None))
    p1 = hdr_line.group(0) if hdr_line else ''
    p2 = def_line.group(0) if def_line else ''
    n1 = len([x for x in re.split(r',(?![^()]*\))', p1[p1.index('(') + 1:p1.rindex(')')]) if x.strip()]) if '(' in p1 else -1
    n2 = len([x for x in re.split(r',(?![^()]*\))', p2[p2.index('(') + 1:p2.rindex(')')]) if x.strip()]) if '(' in p2 else -1
    print('  params: header %d vs definition %d  %s' % (n1, n2, 'MATCH' if n1 == n2 else '*** DISAGREE ***'))
