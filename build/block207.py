"""PASS 207: record the two callees that had to stay at HEAD because a station-REFUSED caller cannot follow them."""
import csv
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'notes', 'BLOCKED.csv')
rows = list(csv.DictReader(io.open(P, encoding='utf-8', errors='replace')))
have = {r['entry'] for r in rows}

NEW = [
    dict(entry='1015fa00', kind='callee-kept-at-HEAD', calleesym='CTkMenuMng_CTkMenuMng_OnCalc',
         reason=("the pass-207 narrow image-global rule re-renders this callee and its correct native form "
                 "declares 33 inputs where HEAD declares 31. Its caller 10011a00 (Frame_Render) is "
                 "station-REFUSED, so it still supplies 31 and the tree would not compile. The callee goes back "
                 "to its HEAD version and its 14 callers are re-rendered against it, so nothing else moves."),
         blocker=("guest plumbing lane: guest plumbing left after rewrite: vendor helper call (not modelled) - "
                  "the same refusal holds 10011a00, which is the only reason this callee cannot widen."),
         held_since='pass 207 (2026-12-16)'),
    dict(entry='100731b0', kind='callee-kept-at-HEAD', calleesym='YmResourceFile_ReferenceLoad',
         reason=("same mechanism: the pass-207 re-render declares 23 inputs where HEAD declares 22, and the "
                 "refused caller 10011a00 supplies 22."),
         blocker='guest plumbing left after rewrite: vendor helper call (not modelled) (row 10011a00)',
         held_since='pass 207 (2026-12-16)'),
]
added = [r for r in NEW if r['entry'] not in have]
for r in added:
    rows.append(r)
if added:
    with io.open(P, 'w', encoding='utf-8', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=['entry', 'kind', 'calleesym', 'reason', 'blocker', 'held_since'])
        w.writeheader()
        for r in rows:
            w.writerow({k: r.get(k, '') for k in w.fieldnames})
print('added %d; BLOCKED.csv now %d rows' % (len(added), len(rows)))
