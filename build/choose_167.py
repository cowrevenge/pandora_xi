"""PASS 167 chooser: price the two remaining sizeable classes before writing anything.

After passes 162-166 the census (337 rows) has no big class left except:

  * 25 rows `guest plumbing left after rewrite: runtime helper (the guest model leaking in)` - which
    helper, and is it the same one over and over (one rule) or twenty-five different ones (nothing)?
    The standing note says the 25-row set is the rt_call_indirect / rt_cpuid CONTRACT ask, i.e. closed;
    this checks that instead of trusting it.
  * 7 rows `hand-written model, a guest tell survived the crossing` - a tell left by OUR hand-written
    model of a callee, which is the crossing's own bug rather than the unit's.
  * the `callee N not native yet` families that pass 165 did not close (it closed the ones with no
    vendor lift; these have lifts and refuse for something else).

Prints, per family: the rows, the shared sub-sentence, and whether the row is held by that family ALONE
(a rule only ships rows it is the only blocker for).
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
sys.path.insert(0, HERE)
os.chdir(ROOT)

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
print('census rows', len(rows))

OTHER = re.compile(r'not native yet|reads/writes machine registers|g->esp used|writes \[sp0\]'
                   r'|LITERAL target|bridge target|not typed|x87|callee reads')


def only_this(w, fam):
    rest = (w or '').replace(fam, '')
    return not OTHER.search(rest)


FAMS = {
    'runtime helper': 'runtime helper (the guest model leaking in)',
    'hand-written crossing': 'hand-written model, a guest tell survived the crossing',
    'vendor helper call': 'vendor helper call (not modelled)',
}
out = {}
for name, pat in FAMS.items():
    hit = [r for r in rows if pat in (r.get('live_why') or '')]
    solo = [r['entry'] for r in hit if only_this(r['live_why'], pat)]
    subs = collections.Counter()
    for r in hit:
        for m in re.finditer(r'\b(rt_[a-z_]+|cow_[a-z_]+)\s*\(', r['live_why'] or ''):
            subs[m.group(1)] += 1
    print('\n=== %s : %d rows (%d held by this family ALONE)' % (name, len(hit), len(solo)))
    print('   helpers named: %s' % subs.most_common(10))
    print('   solo rows: %s' % ' '.join(solo[:14]))
    for r in hit[:3]:
        print('   e.g. %s | %s' % (r['entry'], (r['live_why'] or '')[:190]))
    out[name] = {'rows': [r['entry'] for r in hit], 'solo': solo, 'helpers': dict(subs)}

print('\n=== callee-not-native, split by whether the gating callee has a vendor lift')
import install_127 as I  # noqa: E402
import nativeize as NZ  # noqa: E402

CLAUSE = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{8}) not native yet')
gated = collections.defaultdict(set)
for r in rows:
    for m in CLAUSE.finditer(r.get('live_why') or ''):
        gated[m.group(1)].add(r['entry'])
liftable = []
for c, deps in sorted(gated.items(), key=lambda kv: -len(kv[1])):
    p = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted', 'cow_%s.c' % c)
    if not os.path.exists(p):
        continue
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(c, I.vendor(c), I.layout, I.names, I.oracle.get(c, ''), I.REG)
        why = 'RENDERS clean' if (r and r[0]) else ((r[3] if r and len(r) > 3 else '?') or '?')
    except Exception as ex:                                      # noqa: BLE001
        why = 'raised %r' % (ex,)
    liftable.append([c, len(deps), why[:130]])
for c, n, why in liftable[:14]:
    print('   0x%s %3d callers  %s' % (c, n, why))
out['not_native_with_lift'] = liftable
json.dump(out, open(os.path.join(HERE, 'choose_167.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/choose_167.json')
