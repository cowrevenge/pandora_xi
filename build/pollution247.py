"""Pass 247: which file in the chunk of a lost-gold row differs from its pristine snapshot, and is it stale?

collide247.py proved that with PRISTINE siblings the rule rewrites nothing in 10052950's chunk - so the
compile:C2198 that arm 6 saw cannot be caused by aligning this row. The remaining suspect is a SIBLING shim on
disk that an earlier run of this session (which still had the forwarding half) already rewrote and rewrote
BADLY. This names those files and asks each one whether its call now disagrees with its own header.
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

for e in (sys.argv[1:] or ['10052950']):
    try:
        files = JN.link_closure([e], [], cap=400, rounds=12)
    except Exception as exc:                                        # noqa: BLE001
        print('%s link_closure raised %r' % (e, exc))
        continue
    diff, stale = [], []
    for p in files:
        if not p.endswith('.c'):
            continue
        b = os.path.basename(p)
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', b)
        if not m:
            continue
        se = m.group(1)
        sn = os.path.join(SNAP, b)
        now = open(p, encoding='utf-8', errors='replace').read()
        if os.path.isfile(sn):
            old = open(sn, encoding='utf-8', errors='replace').read()
            if now != old:
                diff.append((se, len(now) - len(old)))
        uf = [q for q in (JN.native_files_for(se) or []) if q.endswith('.c')]
        if not uf:
            continue
        fname = re.sub(r'_%s\.c$' % se, '', os.path.basename(uf[0]))
        hdr = os.path.join(os.path.dirname(uf[0]), '%s_%s.h' % (fname, se))
        if not os.path.isfile(hdr):
            continue
        ht = open(hdr, encoding='utf-8', errors='replace').read()
        w = SA.declared_count(ht, fname)
        g_now = SA.handed_count(now, fname)
        g_old = SA.handed_count(open(sn, encoding='utf-8', errors='replace').read(), fname) if os.path.isfile(sn) else None
        if (w is not None and g_now is not None and w != g_now) or (g_old is not None and g_old != g_now):
            stale.append((se, fname, g_old, g_now, w))
    print('== %s ==' % e)
    print('   sibling shims that differ from the pristine snapshot: %d %s' % (len(diff), diff[:6]))
    print('   shim calls that disagree with their own header:      %d %s' % (len(stale), stale[:6]))
