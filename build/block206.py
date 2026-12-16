"""PASS 206: append the rows this pass froze, with the exact station refusal that holds each one."""
import csv
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'notes', 'BLOCKED.csv')
rows = list(csv.DictReader(io.open(P, encoding='utf-8', errors='replace')))
have = {r['entry'] for r in rows}

NEW = [
    dict(entry='100182e0', kind='callee-kept-at-HEAD', calleesym='XiErrDispose',
         reason=("the pass-205 raw-call rule converts this callee (its raw call to 0x10018310 becomes a call by "
                 "name) and the correct Phase-2 form widens its signature from 4 to 8 declared inputs (the "
                 "registers the callee reads). Its caller 100fa180 is station-REFUSED, so it still supplies 4 "
                 "and the tree would not compile. The callee goes back to its HEAD version (raw call and all) "
                 "and its 17 callers are re-rendered against it, so nothing else moves. Not a regression: it is "
                 "the state the tree was in before this pass."),
         blocker=("guest plumbing lane: guest plumbing left after rewrite: vendor helper call (not modelled) - the "
                  "same refusal holds 100fa180, which is the only reason this callee cannot widen."),
         held_since='pass 206 (2026-12-16)'),
    dict(entry='100fa180', kind='stale-render-refused', calleesym='gcZoneProc',
         reason=("asked to convert its raw calls in the pass-205 release; the station refuses it, so it keeps the "
                 "installed text and consequently cannot follow a callee whose signature widens (XiErrDispose "
                 "4 -> 8)."),
         blocker='guest plumbing left after rewrite: vendor helper call (not modelled)',
         held_since='pass 206 (2026-12-16)'),
    dict(entry='10011a00', kind='stale-render-refused', calleesym='Frame_Render',
         reason=("one of the three callers of the CEnv rows broken by the pass-205 release; with the callees "
                 "restored to HEAD its #include resolves again and the tree compiles, but it cannot itself be "
                 "re-rendered, so it keeps its installed text."),
         blocker='guest plumbing left after rewrite: vendor helper call (not modelled)',
         held_since='pass 206 (2026-12-16)'),
]
added = [r for r in NEW if r['entry'] not in have]
for r in added:
    if r['entry'] in have:
        continue
    rows.append(r)
if added:
    with io.open(P, 'w', encoding='utf-8', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=['entry', 'kind', 'calleesym', 'reason', 'blocker', 'held_since'])
        w.writeheader()
        for r in rows:
            w.writerow({k: r.get(k, '') for k in w.fieldnames})
print('added %d row(s); BLOCKED.csv now holds %d' % (len(added), len(rows)))
