"""Pass 247: for one row, list every installed by-name call in its shim and why each aligned or declined.

The rule reports only the own call's decline, which hides what happened to the forwarding calls - and the
forwarding call is the one the compiler blamed on 10007ae0.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                           # noqa: E402
import shimalign247 as SA                                           # noqa: E402

for e in sys.argv[1:]:
    files = [p for p in (JN.native_files_for(e) or []) if p.endswith('.c')]
    if not files:
        print('%s: no unit' % e)
        continue
    fname = re.sub(r'_%s\.c$' % e, '', os.path.basename(files[0]))
    sp = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
    shim = open(sp, encoding='utf-8', errors='replace').read() if os.path.isfile(sp) else ''
    names = SA._installed_names(JN)
    print('== %s own function %s, shim %d bytes ==' % (e, fname, len(shim)))
    for nm in sorted({m.group(1) for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', shim)}):
        ce = names.get(nm)
        if not ce:
            continue
        cf = [q for q in (JN.native_files_for(ce) or []) if q.endswith('.c')]
        if not cf:
            print('   %-34s entry %s -> NO UNIT' % (nm, ce))
            continue
        cn = re.sub(r'_%s\.c$' % ce, '', os.path.basename(cf[0]))
        ch = os.path.join(os.path.dirname(cf[0]), '%s_%s.h' % (cn, ce))
        if not os.path.isfile(ch):
            print('   %-34s entry %s -> NO HEADER %s' % (nm, ce, os.path.basename(ch)))
            continue
        ht = open(ch, encoding='utf-8', errors='replace').read()
        w = SA.declared_count(ht, cn)
        g = SA.handed_count(shim, cn)
        new, rec = SA._align_call(shim, cn, ht)
        print('   %-34s entry %s hands %s declares %s -> %s'
              % (nm, ce, g, w, 'ALIGN' if new is not None else rec))
