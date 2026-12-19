"""Pass 248: for a row whose call the alignment rewrote, does the compiler SEE the header we aligned to?

C2197 'too many arguments' on a row that compiled before means the arity we produced disagrees with the
declaration the COMPILER uses for that call. The rule aligns a forwarding call to the callee's installed
header - but if the shim never #includes that header, the compiler is looking at some other declaration (a
prototype in the shim itself, or one another include supplied), and our alignment is a guess about a call the
compiler checks against something else.

This asks, per rewritable call: is the header I read the one the shim includes? If not, the rule must leave
the call alone - 'the shim only marshals' does not extend to inventing an arity the compiler never saw.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                           # noqa: E402
import shimalign247 as SA                                           # noqa: E402

SNAP = os.path.join(ROOT, 'build', 'shim_snap247')
for e in sys.argv[1:]:
    sp = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
    sn = os.path.join(SNAP, 'cow_%s.c' % e)
    if not os.path.isfile(sp):
        print('%s: no shim' % e)
        continue
    cur = open(sp, encoding='utf-8', errors='replace').read()
    old = open(sn, encoding='utf-8', errors='replace').read() if os.path.isfile(sn) else cur
    inc = set(re.findall(r'#include\s+"([^"]+)"', cur))
    files = [p for p in (JN.native_files_for(e) or []) if p.endswith('.c')]
    fname = re.sub(r'_%s\.c$' % e, '', os.path.basename(files[0])) if files else None
    print('== %s own=%s  shim includes: %s' % (e, fname, sorted(inc)))
    names = SA._installed_names(JN)
    for nm in sorted({m.group(1) for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', old)}):
        ce = names.get(nm)
        if not ce:
            continue
        cf = [q for q in (JN.native_files_for(ce) or []) if q.endswith('.c')]
        if not cf:
            continue
        cn = re.sub(r'_%s\.c$' % ce, '', os.path.basename(cf[0]))
        hdr = '%s_%s.h' % (cn, ce)
        chp = os.path.join(os.path.dirname(cf[0]), hdr)
        if not os.path.isfile(chp):
            continue
        ht = open(chp, encoding='utf-8', errors='replace').read()
        w = SA.declared_count(ht, cn)
        g_old = SA.handed_count(old, cn)
        g_cur = SA.handed_count(cur, cn)
        new, rec = SA._align_call(old, cn, ht)
        seen = hdr in inc or any(i.endswith(hdr) for i in inc)
        # is the name declared ANYWHERE the shim can see? a prototype in the shim itself counts
        proto_here = bool(re.search(r'[\w\*]\s+%s\s*\([^;{]*\)\s*[;{]' % re.escape(cn), cur))
        if new is not None:
            print('   call %-30s old hands %s -> aligned %s, header declares %s | header included=%s '
                  'prototype-in-shim=%s%s'
                  % (cn, g_old, g_cur, w, seen, proto_here,
                     '   <== ALIGNED BLIND (the compiler never saw this header)'
                     if not (seen or proto_here) else ''))
