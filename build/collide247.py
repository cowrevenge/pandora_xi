"""Pass 247: is a NAME COLLISION what turned seven gold rows into compile:C2198?

For each of the rows arm 6 lost, take the shims that go into its chunk, align each the way the rule does, and
report which call was rewritten and whether that callee name is shared by more than one registry row. If the
rewrites that broke the build all sit on colliding names, the uniqueness guard is the fix; if not, keep
looking and do not ship the guard as an explanation.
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

reg = JN._registry()
counts, first = {}, {}
for e, rec in reg.items():
    nm = (rec or {}).get('name')
    if not nm:
        continue
    counts[nm] = counts.get(nm, 0) + 1
    first.setdefault(nm, e)
AMBIG = {nm for nm, c in counts.items() if c > 1}
print('registry names total %d, shared by more than one row: %d'
      % (len(counts), len(AMBIG)), flush=True)

GOLD_LOST = sys.argv[1:] or ['10052950', '1008e130']
SNAP = os.path.join(ROOT, 'build', 'shim_snap247')

for e in GOLD_LOST:
    try:
        files = JN.link_closure([e], [], cap=400, rounds=12)
    except Exception as exc:                                        # noqa: BLE001
        print('%s link_closure raised %r' % (e, exc))
        continue
    hits = []
    for p in files:
        if not p.endswith('.c'):
            continue
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', os.path.basename(p))
        if not m:
            continue
        se = m.group(1)
        src = os.path.join(SNAP, 'cow_%s.c' % se)
        shim = open(src, encoding='utf-8', errors='replace').read() if os.path.isfile(src) else \
            open(p, encoding='utf-8', errors='replace').read()
        uf = [q for q in (JN.native_files_for(se) or []) if q.endswith('.c')]
        if not uf:
            continue
        fname = re.sub(r'_%s\.c$' % se, '', os.path.basename(uf[0]))
        hdr = os.path.join(os.path.dirname(uf[0]), '%s_%s.h' % (fname, se))
        if not os.path.isfile(hdr):
            continue
        txt = shim
        for nm in {q.group(1) for q in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', txt)}:
            ce = first.get(nm)
            if not ce:
                continue
            cf = [q for q in (JN.native_files_for(ce) or []) if q.endswith('.c')]
            if not cf:
                continue
            cn = re.sub(r'_%s\.c$' % ce, '', os.path.basename(cf[0]))
            ch = os.path.join(os.path.dirname(cf[0]), '%s_%s.h' % (cn, ce))
            if not os.path.isfile(ch):
                continue
            new, rec = SA._align_call(txt, cn, open(ch, encoding='utf-8', errors='replace').read())
            if new is not None:
                hits.append((se if se != e else 'OWN', nm, rec['handed'], rec['declared'],
                             'COLLIDES x%d' % counts[nm] if nm in AMBIG else 'unique'))
                txt = new
    print('== %s: %d call(s) the rule would rewrite in this chunk ==' % (e, len(hits)))
    for h in hits[:8]:
        print('   shim %s calls %-30s %s -> %s  %s' % h)
