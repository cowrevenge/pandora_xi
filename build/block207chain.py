"""PASS 207: record the WHOLE withheld chain, not just the two rows the first pass named.

The narrow-width rule widens a re-rendered signature. When a caller cannot be re-rendered (station-refused),
the callee must stay at HEAD - and then the callee's OWN HEAD text goes stale against its re-rendered callees,
so those must stay at HEAD too. That is a chain, and every row in it is recorded here with the refusal that
forces it, so nobody later reads a withheld row as 'the station never touched it'.
"""
import csv
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'notes', 'BLOCKED.csv')
rows = list(csv.DictReader(io.open(P, encoding='utf-8', errors='replace')))
have = {r['entry'] for r in rows}

CHAIN = [
    ('10125360', 'CTkMenuMng_OnLButtonDown', '31 -> 33', '1015fa00'),
    ('1015ef60', 'CTkMenuMng_OnPhaseCtrl', '21 -> 28', '1015fa00'),
    ('10073430', 'MeshResourceMng_ResolveTree', '23 -> 24', '100731b0'),
]
added = 0
for e, name, arity, holder in CHAIN:
    if e in have:
        continue
    rows.append(dict(
        entry=e, kind='callee-kept-at-HEAD', calleesym=name,
        reason=('kept at HEAD so the withheld chain that lets the station-REFUSED row %s keep compiling stays '
                'consistent: the pass-207 narrow image-global rule would re-render this callee and its native '
                'form declares %s declared inputs (HEAD -> would-be). %s is at HEAD, and its HEAD text calls '
                'this one at the HEAD arity, so this one cannot widen either. Nothing was hand-edited: the '
                'files were checked out of git and the registry record copied from HEAD.' % (holder, arity, holder)),
        blocker='withheld chain for %s (station-refused: guest plumbing left after rewrite: vendor helper call '
                '(not modelled))' % holder,
        held_since='pass 207 (2026-12-16)'))
    added += 1
with io.open(P, 'w', encoding='utf-8', newline='') as fh:
    w = csv.DictWriter(fh, fieldnames=['entry', 'kind', 'calleesym', 'reason', 'blocker', 'held_since'])
    w.writeheader()
    for r in rows:
        w.writerow({k: r.get(k, '') for k in w.fieldnames})
print('added %d; BLOCKED.csv now %d rows' % (added, len(rows)))
