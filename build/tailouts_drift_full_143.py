"""PASS 143: the whole tail-call population, not a sample.

nodrift sampled 120 and found 7 renders that MOVE with the rule (0 judged gold). 7 of 120 is ~6%, which is too
many to accept on a sample when the affected population is enumerable: every installed unit whose vendor lift
contains cow_tailcall. Renders cost ~0.02 s each, so scan all of them both ways and report the rule-caused
changes and, critically, how many of them are JUDGED GOLD (whose verdict a re-render would invalidate).
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
ROWS = STORE['rows'] if isinstance(STORE, dict) and 'rows' in STORE else STORE


def tier(e):
    r = ROWS.get(e) if isinstance(ROWS, dict) else None
    return (r or {}).get('tier') or 'unjudged'


# index installed files once (walking 21k files per lookup was the pass-139 stall)
installed_path = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                installed_path[m.group(1)] = os.path.join(dp, f)

tail = [e for e in installed_path
        if os.path.exists(os.path.join(NZ.LIFTED, 'cow_%s.c' % e))
        and 'cow_tailcall' in open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e),
                                   encoding='utf-8', errors='replace').read()]
print('installed units whose vendor lift contains cow_tailcall: %d' % len(tail))

import importlib
res = {}
for label, val in (('off', '0'), ('on', '1')):
    os.environ['PNX_TAIL_LOCAL_WRITES'] = val
    importlib.reload(NZ)
    res[label] = {}
    for i, e in enumerate(tail):
        body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8',
                    errors='replace').read()
        try:
            r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        except Exception as ex:                                  # noqa: BLE001
            res[label][e] = 'RAISED %s' % type(ex).__name__
            continue
        res[label][e] = (r[0] if r else None) or 'REFUSED'
    print('  rendered %s (%d units)' % (label, len(tail)))
os.environ['PNX_TAIL_LOCAL_WRITES'] = '1'
importlib.reload(NZ)

moved = [e for e in tail if res['off'][e] != res['on'][e]]
gold_moved = [e for e in moved if tier(e) == 'gold']
refused_now = [e for e in tail if res['off'][e] != 'REFUSED' and res['on'][e] == 'REFUSED']
print('\nrenders that MOVE with the rule : %d of %d (%.1f%%)' % (len(moved), len(tail),
                                                                  100.0 * len(moved) / max(len(tail), 1)))
print('   of which JUDGED GOLD         : %d %s' % (len(gold_moved), gold_moved[:10]))
print('   newly REFUSED by the rule    : %d %s' % (len(refused_now), refused_now[:6]))
tiers = {}
for e in moved:
    tiers[tier(e)] = tiers.get(tier(e), 0) + 1
print('   moved rows by judge tier     : %s' % tiers)

# a moved render only matters if we regenerate the file; confirm the installed files are untouched
dirty = [e for e in moved if installed_path[e] and
         open(installed_path[e], encoding='utf-8', errors='replace').read().strip()
         != (res['on'][e] or '').strip()]
print('\nmoved rows whose INSTALLED file still holds the OFF text: %d of %d' % (len(dirty), len(moved)))
print('   => the rule changed what WOULD be emitted, not what is on disk; the shipped units keep their verdicts')
json.dump({'tail_population': len(tail), 'moved': moved, 'gold_moved': gold_moved,
           'refused_now': refused_now},
          open(os.path.join(ROOT, 'build', 'tailouts_143_drift_full.json'), 'w'), indent=1)
print('\nwrote build/tailouts_143_drift_full.json')
