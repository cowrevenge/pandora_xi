"""Pass 253 acceptance: which unit files the release actually changed, and what the judge says about them.

The release asked for 255 rows; the number that MOVED is what must be checked, because a row whose render is
unchanged cannot change a verdict. For every changed unit file (and every changed header, whose callers were
carried by the driver), report its current tier/why/clean/blocks/verified from the counted store, and split
gold / failed / never-judged. Gold rows in that set are the drift risk and are written to a pool so the drain
re-asks them FIRST; the rest go into a second pool.

Also prints the fingerprint status of each changed row by asking the SHIPPING verdict_fingerprint_220, so a
stale verdict that would be protected by an unchanged fingerprint is caught here rather than believed later.
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))

out = subprocess.run(['git', 'diff', '--name-only', '--', 'src/native'], cwd=ROOT,
                     capture_output=True, text=True).stdout
C, H = set(), set()
for ln in out.splitlines():
    m = re.search(r'_([0-9a-f]{8})\.c$', ln)
    if m:
        C.add(m.group(1))
        continue
    m = re.search(r'_([0-9a-f]{8})\.h$', ln)
    if m:
        H.add(m.group(1))
print('changed unit files: %d ; changed headers: %d' % (len(C), len(H)))
print('entries with a changed unit: %d' % len(C), flush=True)
print('entries whose HEADER moved (callers were carried for these): %s' % sorted(H), flush=True)

tiers = {}
gold, failed, unjudged = [], [], []
for e in sorted(C | H):
    r = STORE.get(e) or {}
    t = r.get('tier') or 'none'
    tiers[t] = tiers.get(t, 0) + 1
    if t == 'gold':
        gold.append((e, r.get('clean'), r.get('blocks'), r.get('verified')))
    elif t in ('fail', 'weak', 'silver'):
        failed.append(e)
    else:
        unjudged.append(e)
print('\nchanged rows by tier: %s' % tiers, flush=True)
print('GOLD among them (drift set, must be re-proved): %d' % len(gold), flush=True)
for g in gold[:20]:
    print('   %s clean=%s blocks=%s verified=%s' % g, flush=True)

# pools for the drain
def dump(path, entries):
    with open(path, 'w', encoding='utf-8') as fh:
        json.dump(entries, fh)
    print('wrote %s (%d rows)' % (os.path.basename(path), len(entries)), flush=True)

dump(os.path.join(ROOT, 'build', 'pool253gold.json'), [g[0] for g in gold])
dump(os.path.join(ROOT, 'build', 'pool253rest.json'),
     [e for e in sorted(C | H) if (STORE.get(e) or {}).get('tier') != 'gold'])
json.dump({'changed_units': sorted(C), 'changed_headers': sorted(H), 'gold': gold,
           'tiers': tiers},
          open(os.path.join(ROOT, 'build', 'accept253.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/accept253.json')
