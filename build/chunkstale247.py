"""Pass 247: name the STALE PAIR inside a row's chunk (its own shim, or a sibling's).

assemble() only aligns the entries it was handed; link_closure pulls other rows' shims straight out of
build/judge_src. This asks, for every shim that goes into one chunk, whether its by-name call agrees with the
header installed beside its unit - so the answer says whether the rule is right but incomplete.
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

os.environ.pop('PNX_SHIMALIGN247', None)

for e in sys.argv[1:]:
    try:
        files = JN.link_closure([e], [], cap=400, rounds=12)
    except Exception as exc:                                        # noqa: BLE001
        print('%s link_closure raised %r' % (e, exc))
        continue
    own = 0
    stale = []
    nshim = 0
    for p in files:
        if not p.endswith('.c'):
            continue
        b = os.path.basename(p)
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', b)
        if not m:
            continue
        nshim += 1
        ent = m.group(1)
        unit_files = [q for q in (JN.native_files_for(ent) or []) if q.endswith('.c')]
        if not unit_files:
            continue
        fname = re.sub(r'_%s\.c$' % ent, '', os.path.basename(unit_files[0]))
        hdr = os.path.join(os.path.dirname(unit_files[0]), '%s_%s.h' % (fname, ent))
        if not os.path.isfile(hdr):
            continue
        want = SA.declared_count(open(hdr, encoding='utf-8', errors='replace').read(), fname)
        got = SA.handed_count(open(p, encoding='utf-8', errors='replace').read(), fname)
        if want is not None and got is not None and want != got:
            stale.append((ent, fname, got, want, 'OWN' if ent == e else 'sibling'))
    print('== %s: %d shim file(s) in the chunk, %d stale pair(s)' % (e, nshim, len(stale)))
    for s in stale[:8]:
        print('   %s %-34s hands %s declares %s  %s' % s)
