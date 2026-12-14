"""PASS 132: what actually moved in the 15 units the far-offset typing re-renders, and does any of it cost gold?

For each moved unit this prints the line-level diff against the installed file (bounded), and looks the entry up
in the judge store so the pass can say whether a re-rendered unit was judged gold - those must be re-judged
before the pass is booked, which is exactly what the store's `verified` column is for.
"""
import difflib
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8')) \
    if os.path.exists(os.path.join(ROOT, 'build', 'judge', 'verdicts.json')) else {}
TOUCHED = sys.argv[1:] or ['KO', 'CTkMsgWinData', 'VCalibrate2', 'YmResourceFile']
LIMIT = int(os.environ.get('LIMIT', '6'))

inst = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m and oracle.get(m.group(1), '') in TOUCHED:
            inst.append((m.group(1), os.path.join(dp, f)))

shown = gold = 0
for e, path in sorted(inst):
    vp = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(vp):
        continue
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, open(vp, encoding='utf-8', errors='replace').read(),
                     layout, names, oracle.get(e, ''), REG)
    if not r or not r[0]:
        continue
    new = r[0].strip()
    old = open(path, encoding='utf-8', errors='replace').read().strip()
    if new == old:
        continue
    rec = STORE.get(e) or {}
    if rec.get('tier') == 'gold':
        gold += 1
    print('\n### %s %s  store=%s' % (e, os.path.basename(path),
                                     (rec.get('tier') or 'never judged') + '/' + str(rec.get('verified'))))
    if shown >= LIMIT:
        continue
    shown += 1
    for line in difflib.unified_diff(old.splitlines(), new.splitlines(),
                                     'installed', 'rendered', lineterm='', n=0):
        if line.startswith(('---', '+++', '@@')) or len(line) > 200:
            continue
        print('    %s' % line)
print('\nmoved units: %d   of which judged gold in the store: %d' % (
    sum(1 for e, p in inst if (lambda r: r and r[0] and r[0].strip() !=
                               open(p, encoding='utf-8', errors='replace').read().strip())
        (NZ.transpile(e, open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8',
                              errors='replace').read(), layout, names, oracle.get(e, ''), REG)
         if os.path.exists(os.path.join(NZ.LIFTED, 'cow_%s.c' % e)) else None)), gold))
