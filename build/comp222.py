"""PASS 222: write the composition group into notes/COMPOSITION.csv from the measured runs.

The goal's composition check says: 'take 200 gold callers whose callees are all gold and rejudge them with the real
callees linked in place of the stubs. Any that fail go in notes/COMPOSITION.csv and are worked as a group.'

Pass 220 ran that check for callers that call BY NAME (21 rows, none depended on a stub). This pass ran it for
TAIL-SEAM callers (build/seamdrift222.py, 72 rows) with the seam-stub machinery ON, which is the configuration that
tests composition: the callee is replaced by a reference stub that runs the vendor's proven version, so anything that
falls is a caller that was gold only because its callee's real body was linked in next to it. Those rows are written
here as the group to work, with the arm that produced the failure and the first mismatch, and NOT as a gold loss -
build/patch_stubseamoff222c.py keeps the seam path off by default until they are fixed.
"""
import csv
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)

ON = os.path.join(ROOT, 'build', 'seamdrift222_rule_on.json')
OUT = os.path.join(ROOT, 'notes', 'COMPOSITION.csv')
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
blocked = {}
if os.path.exists(os.path.join(ROOT, 'notes', 'BLOCKED.csv')):
    with open(os.path.join(ROOT, 'notes', 'BLOCKED.csv'), encoding='utf-8', newline='') as fh:
        for r in csv.DictReader(fh):
            blocked[r.get('entry')] = r.get('kind')

d = json.load(open(ON, encoding='utf-8'))
rows = []
for e, v in sorted(d.items()):
    stub_tier = v.get('tier')
    real = (st32.get(e) or {})
    fails = stub_tier != 'gold' or real.get('tier') != 'gold'
    rows.append({
        'entry': e,
        'lane': 'tail_seam',
        'callees': ','.join([t for t in ([v.get('tail_seam')] if isinstance(v.get('tail_seam'), str)
                                         else (v.get('tail_seam') or [])) if t]),
        'stub_tier': stub_tier,
        'stub_why': v.get('why') or '',
        'stub_blocks': v.get('blocks') or '',
        'stub_clean': v.get('clean') if v.get('clean') is not None else '',
        'real_tier': real.get('tier') or '',
        'real_why': real.get('why') or '',
        'real_blocks': real.get('blocks') or '',
        'stub_arm_replaced': ','.join(v.get('pasted') or []) or 'NONE',
        'stored_blocks': v.get('stored_blocks') or '',
        'verdict': ('composition group: gold only with the real callee body'
                    if stub_tier != 'gold' and real.get('tier') == 'gold' else
                    ('ok' if stub_tier == 'gold' else 'not gold in either arm')),
        'blocked': blocked.get(e) or '',
    })

fields = ['entry', 'lane', 'callees', 'stub_tier', 'stub_why', 'stub_blocks', 'stub_clean',
          'real_tier', 'real_why', 'real_blocks', 'stub_arm_replaced', 'stored_blocks', 'verdict', 'blocked']
# keep the pass-220 by-name rows: they are a different lane and are still the record of that check
prev = []
if os.path.exists(OUT):
    with open(OUT, encoding='utf-8', newline='') as fh:
        for r in csv.DictReader(fh):
            if r.get('lane') != 'tail_seam':
                prev.append({k: r.get(k, '') for k in fields})
with open(OUT, 'w', encoding='utf-8', newline='') as fh:
    w = csv.DictWriter(fh, fieldnames=fields)
    w.writeheader()
    for r in prev:
        w.writerow(r)
    for r in rows:
        w.writerow(r)

grp = [r for r in rows if r['verdict'].startswith('composition group')]
print('wrote %s: %d tail-seam rows (%d in the composition group) + %d by-name rows kept from pass 220'
      % (OUT, len(rows), len(grp), len(prev)))
for r in grp:
    print('   %s  callee=%s  stub=%s/%s  why=%s' % (r['entry'], r['callees'], r['stub_tier'],
                                                    r['stub_blocks'], r['stub_why']))
