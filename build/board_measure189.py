"""Add the 32-bit judge's own numbers to the board sidecar, with provenance.

Pass 185's lesson, applied to the goal's MAIN number: a derived number must name the file it came from. The
board's `judged gold (32-bit judge, survived the sabotage control)` row today reads the queue's store, and the
queue drains through tools/judge_native.run() - the x64 prover. So the label promised the 32-bit judge while
the figure came from the other one.

This writes build/board189.json with, for EACH store separately: rows judged, gold, and gold that survived the
sabotage control. tools/status.py prints both, labelled with their file, so nobody can mistake coverage for
the goal's number.
"""
import json
import os

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
SEAM = os.path.join(HERE, 'control_tailseam189.json')


def stat(path):
    if not os.path.isfile(path):
        return {'file': os.path.basename(path), 'judged': 0, 'gold': 0, 'trusted': 0}
    d = json.load(open(path, encoding='utf-8'))
    gold = [e for e, v in d.items() if isinstance(v, dict) and v.get('tier') == 'gold']
    trusted = [e for e in gold if (d[e] or {}).get('verified')]
    return {'file': os.path.basename(path), 'judged': len(d), 'gold': len(gold), 'trusted': len(trusted)}


out = {}
out['x64_store'] = stat(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'))
out['x86_store'] = stat(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
seamed = []
for _f in ('control_tailseam189.json', 'gain190.json'):
    _p = os.path.join(HERE, _f)
    if not os.path.isfile(_p):
        continue
    _d = json.load(open(_p, encoding='utf-8'))
    seamed += _d.get('seamed') or _d.get('gained') or []
seamed = sorted(set(seamed))
x86 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8')) \
    if os.path.isfile(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')) else {}
out['seam'] = {'rows': len(seamed),
               'judged': sum(1 for e in seamed if e in x86),
               'gold': sum(1 for e in seamed if (x86.get(e) or {}).get('tier') == 'gold'),
               'trusted': sum(1 for e in seamed
                              if (x86.get(e) or {}).get('tier') == 'gold' and (x86.get(e) or {}).get('verified'))}
json.dump(out, open(os.path.join(HERE, 'board189.json'), 'w'), indent=1)
for k, v in out.items():
    print('%-10s %s' % (k, v))
