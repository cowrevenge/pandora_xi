"""Group the 13 remaining 'expression is not assignable' rows by the OFFENDING LINE, not the error text.

The error is the same sentence for all of them, so it does not separate mechanisms. This reads each row's
clang error line number, prints the statement clang pointed at (normalised), and groups by it, so I can see
whether the 13 are one shape or several before deciding what the rule is.
"""
import json
import os
import re
import sys
from collections import defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

GROUPS = json.load(open(os.path.join(ROOT, 'build', 'gatefail_104.json'), encoding='utf-8'))
entries = GROUPS.get('expression is not assignable', [])
print('%d rows in the group' % len(entries))
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
by_line = defaultdict(list)
for e in entries:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    f = os.path.join(ROOT, 'build', 'g104', e, '%s.c' % e)
    if not os.path.exists(p):
        by_line['<no vendor lift>'].append(e)
        continue
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                     # noqa: BLE001
        by_line['<raised %s>' % type(exc).__name__].append(e)
        continue
    if not r or not r[0]:
        by_line['<refused>'].append(e)
        continue
    native = r[0]
    st, errs, _w = BD.compile_unit(f, 'x64') if os.path.exists(f) else ('fail', [], [])
    # recompile to get a CURRENT error (the file on disk may predate the rule)
    d = os.path.join(ROOT, 'build', 'g104b', e)
    os.makedirs(d, exist_ok=True)
    nm = re.search(r'(?:uint32_t|void|int)\s+(\w+)\(', native).group(1)
    if r[1]:
        open(os.path.join(d, '%s_%s.h' % (nm, e)), 'w', encoding='utf-8', newline='\n').write(r[1])
    for inc in set(re.findall(r'#include\s+"([^"]+)"', native)):
        dst = os.path.join(d, os.path.basename(inc))
        if not os.path.exists(dst):
            s = NZ._header_index().get(os.path.basename(inc))
            if s and os.path.exists(s):
                open(dst, 'w', encoding='utf-8', newline='\n').write(
                    open(s, encoding='utf-8', errors='replace').read())
    ff = os.path.join(d, '%s.c' % e)
    open(ff, 'w', encoding='utf-8', newline='\n').write(native)
    st, errs, _w = BD.compile_unit(ff, 'x64')
    if st == 'ok':
        by_line['<compiles now>'].append(e)
        continue
    first = next((x for x in (errs or []) if 'error:' in x), '')
    m = re.search(r':(\d+):\d+: error', first)
    if not m:
        by_line['<no line: %s>' % first[:60]].append(e)
        continue
    ls = native.splitlines()
    bad = ls[int(m.group(1)) - 1].strip()
    norm = re.sub(r'\b(?:v_\d*|t\d+|eax|ebx|ecx|edx|esi|edi|u\d+)\b', 'X', bad)
    norm = re.sub(r'0x[0-9a-fA-F]+', 'N', norm)
    by_line[norm[:150]].append(e)
print()
for k, v in sorted(by_line.items(), key=lambda kv: -len(kv[1])):
    print('%3d  %s' % (len(v), k))
    print('      %s' % ', '.join(v[:10]))
