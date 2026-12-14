"""PASS 132 no-drift arm: did adding far members change how an ALREADY INSTALLED unit renders?

types/fields.csv and types/layout_index.json are inputs to tools/nativeize.py, so a typing change can in
principle re-render a unit that is already installed and judged - and a unit that is judged gold against one
rendering must not silently be replaced by another. This re-renders installed units of the classes the pass
touched and compares the text byte for byte with the file on disk. Any unit whose text moved is a finding, not
a release: it gets re-judged before the pass is booked.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
TOUCHED = sys.argv[1:] or ['KO', 'CTkMsgWinData', 'VCalibrate2', 'YmResourceFile']

inst = collections.defaultdict(list)
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            e = m.group(1)
            c = oracle.get(e, '')
            if c in TOUCHED:
                inst[c].append((e, os.path.join(dp, f)))

print('installed units on the touched classes: %s' % {k: len(v) for k, v in inst.items()})
same = moved = missing = 0
for cls, items in inst.items():
    for e, path in items:
        vp = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(vp):
            missing += 1
            continue
        del NZ.UNIT_HAZARDS[:]
        try:
            r = NZ.transpile(e, open(vp, encoding='utf-8', errors='replace').read(),
                             layout, names, oracle.get(e, ''), REG)
        except Exception as ex:                                  # noqa: BLE001
            print('   RAISED %s (%s): %r' % (e, cls, ex))
            moved += 1
            continue
        if not r or not r[0]:
            print('   NOW REFUSED %s (%s): %s' % (e, cls, (r[3] if r and len(r) > 3 else '?') or '?'))
            moved += 1
            continue
        if r[0].strip() != open(path, encoding='utf-8', errors='replace').read().strip():
            print('   TEXT MOVED %s (%s)' % (e, cls))
            moved += 1
        else:
            same += 1
print('unchanged %d, moved %d, no-lift %d' % (same, moved, missing))
sys.exit(1 if moved else 0)
