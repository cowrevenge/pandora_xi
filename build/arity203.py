r"""The `arity` rows the pass-202 instrument reported separately (92 of 21,280): what actually differs?

PERMUTATION was one systematic bug (the shim calling in the generators' order instead of the declaration's). A
LENGTH difference is a different rule, and pass 202 deliberately did not mix the two. This asks, for each arity
row, which side has more parameters and which NAMES are missing - read-only, no prover, so it runs while the
standing drain judges.
"""
import collections
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import shimorder202 as SO                                        # noqa: E402

rows = []
for e in sorted(SO.REG):
    v, dn, cn = SO.compare(e)
    if not v.startswith('arity'):
        continue
    rec = SO.STORE.get(e) or {}
    missing = [x for x in dn if x not in cn]
    extra = [x for x in cn if x not in dn]
    rows.append({'entry': e, 'declared': len(dn), 'called': len(cn),
                 'missing_from_call': missing, 'extra_in_call': extra,
                 'tier': rec.get('tier'), 'why': rec.get('why')})
print('arity rows: %d' % len(rows))
c = collections.Counter((r['declared'] - r['called']) for r in rows)
print('declared minus called:', dict(sorted(c.items())[:12]))
kinds = collections.Counter()
for r in rows:
    ms = r['missing_from_call']
    tag = 'none' if not ms else sorted(set(ms))[:2]
    kinds[str(tag) if ms else 'no-name-missing'] += 1
print('\nwhich parameter names the call omits (top):')
for k, v in kinds.most_common(10):
    print('  %-60s %d' % (k[:60], v))
t = collections.Counter((r['tier'], r['why']) for r in rows)
print('\ntiers:', dict(list(t.items())[:10]))
gold = [r['entry'] for r in rows if r['tier'] == 'gold']
print('gold among them: %d %s' % (len(gold), gold[:8]))
json.dump(rows, open(os.path.join(HERE, 'arity203.json'), 'w'), indent=1)
print('wrote build/arity203.json')
