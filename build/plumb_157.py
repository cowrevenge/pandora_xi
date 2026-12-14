"""Pass 157: group the 25 'guest plumbing left after rewrite' rows by WHICH helper remains.

Pass 128 measured this class as dominated by rt_call_indirect and rt_cpuid, both of which
are SEMANTIC crossings (an indirect call needs the contract; CPUID needs the machine model),
so they belong on the ask list. But that was measured on a different census and a different
station: five rule passes have shipped since. If some subset of these rows is held by a
helper that is trivially statable in native C (a memcpy/strlen-style model, or a bare Guest
pointer that a later pass now handles), that subset is a sized rule rather than an ask.

Group by the helper names the station itself reports, and separate:
  - rows whose ONLY remaining tell is an rt_* helper that is pure data movement
  - rows whose remaining tells include rt_call_indirect / rt_cpuid  -> the ask
  - rows with a bare Guest* / g-> left                                           -> station gap
Print the distinct helper vocabulary with counts, so the decision is read from the station's
own words.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
E = [r['entry'] for r in rows if (r.get('live_why') or '').startswith('guest plumbing left')]
print('rows:', len(E))

vocab = collections.Counter()
by_row = {}
contract_only = []
station_gap = []
other = []
for e in E:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        by_row[e] = ('raise %s' % type(ex).__name__, [])
        continue
    if r and r[0]:
        by_row[e] = ('RENDERS now', [])
        continue
    why = ((r[3] if r and len(r) > 3 else '?') or '?')
    helpers = sorted(set(re.findall(r'\brt_[a-z0-9_]+', why)))
    guesty = bool(re.search(r'bare Guest pointer|Guest\s*\*|g\s*->', why))
    for h in helpers:
        vocab[h] += 1
    by_row[e] = (why[:200], helpers)
    if set(helpers) & {'rt_call_indirect', 'rt_cpuid'}:
        contract_only.append(e)
    elif guesty and not helpers:
        station_gap.append(e)
    elif helpers:
        other.append(e)

print()
print('the helper vocabulary the station reports, with counts:')
for k, v in vocab.most_common(20):
    print('  %4d  %s' % (v, k))
print()
print('rows whose blocker includes rt_call_indirect / rt_cpuid (THE ASK): %d' % len(contract_only))
print('rows with a bare Guest*/g-> and no rt_* helper (STATION GAP)      : %d %s'
      % (len(station_gap), station_gap[:12]))
print('rows held by some other rt_* helper (candidate for a rule)        : %d %s'
      % (len(other), other[:12]))
print()
print('what the STATION-GAP rows actually say (read the sentences):')
for e in station_gap[:6]:
    print('   %s | %s' % (e, by_row[e][0][:190]))
print()
print('what the OTHER-helper rows say:')
for e in other[:6]:
    print('   %s | helpers=%s | %s' % (e, by_row[e][1], by_row[e][0][:150]))
json.dump({'vocab': vocab.most_common(30), 'contract': contract_only,
           'station_gap': station_gap, 'other': other,
           'by_row': {k: v for k, v in by_row.items()}},
          open(os.path.join(HERE, 'plumb_157.json'), 'w'), indent=1, default=str)
