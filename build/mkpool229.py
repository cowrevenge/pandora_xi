r"""Build the pass-229 re-judge pool (after the release).

The goal's queue clause is explicit about ordering: x64-gold rows never judged on the 32-bit judge first, then
never judged at all, then any unit whose BYTES CHANGED. This release changed the bytes of the 611 rows that carry
the x87 scratch-and-pop split, so those are the rows whose verdicts are now stale-by-construction - a stored answer
about the pre-rule text must not keep counting. Order inside the pool:
  1. population rows that are gold on the x64 prover (they can move the backlog number and prove gold-stays-gold),
  2. population rows already judged on the counted judge (their stored verdict is now about old bytes),
  3. population rows never judged at all,
and rows frozen by the release are left out, because their text did not change and re-asking them would book a
verdict against a tree they were never released into.
"""
import json
import os

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
rows = json.load(open(os.path.join(HERE, 'ent229.json'), encoding='utf-8'))
frozen = set(json.load(open(os.path.join(HERE, 'ent207withheld.json'), encoding='utf-8')))
kept_old_path = os.path.join(ROOT, 'notes', 'PASS229_RESHIPPED.csv')
kept_old = set()
if os.path.isfile(kept_old_path):
    for ln in open(kept_old_path, encoding='utf-8', errors='replace').read().splitlines()[1:]:
        parts = ln.split(',')
        if len(parts) >= 2 and parts[-1].strip().lower() != 'reshipped':
            kept_old.add(parts[1].strip())
released = [e for e in rows if e not in frozen and e not in kept_old]
x64 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
x86 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))


def rank(e):
    if (x64.get(e) or {}).get('tier') == 'gold':
        return 0
    if e in x86:
        return 1
    return 2


released.sort(key=lambda e: (rank(e), e))
json.dump(released, open(os.path.join(HERE, 'pool229.json'), 'w', encoding='utf-8'), indent=0)
print('release list %d; frozen-skipped %d; kept-old-skipped %d; pool %d'
      % (len(rows), len([e for e in rows if e in frozen]), len(kept_old), len(released)))
print('  x64-gold first: %d | already judged on the counted judge: %d | never judged: %d'
      % (sum(1 for e in released if rank(e) == 0), sum(1 for e in released if rank(e) == 1),
         sum(1 for e in released if rank(e) == 2)))
