"""Pass 27: what does the judge say about the rows the stale harvest released?

The harvest added ~94 native units by re-running installed rules, so its value is not one number: the board
counts them as native the moment they are classifier-clean, and the judge independently decides whether they
behaviourally equal the original. This reads the store for exactly the rows this pass added (git diff of
src/native against the pre-pass commit, so a unit that already existed is not credited) and groups the
verdicts, including how many are still unjudged - which is the queue the drain still owes.
"""
import collections
import io
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
REF = sys.argv[1] if len(sys.argv) > 1 else '5f434a4'


def main():
    out = subprocess.run(['git', 'diff', '--name-only', REF, '--', 'src/native'],
                         capture_output=True, text=True, cwd=ROOT).stdout
    entries = set()
    for line in out.splitlines():
        m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(line))
        if m:
            entries.add(m.group(1))
    v = json.load(open(V, encoding='utf-8'))
    tiers = collections.Counter()
    whys = collections.Counter()
    unjudged = []
    for e in sorted(entries):
        r = v.get(e)
        if not r:
            unjudged.append(e)
            tiers['unjudged'] += 1
            continue
        t = r.get('tier') or 'none'
        tiers[t] += 1
        if t != 'gold':
            whys['%s/%s' % (t, r.get('why') or '?')] += 1
    print('rows ADDED since %s: %d units' % (REF, len(entries)))
    for k, n in tiers.most_common():
        print('   %-12s %d' % (k, n))
    gold = [e for e in sorted(entries) if (v.get(e) or {}).get('tier') == 'gold']
    trusted = [e for e in gold if (v.get(e) or {}).get('verified')]
    print('gold %d, trusted %d' % (len(gold), len(trusted)))
    print('top non-gold reasons:')
    for k, n in whys.most_common(8):
        print('   %3d  %s' % (n, k))
    if unjudged:
        print('still unjudged: %d (queue them with build/queue_pass_units.py and build/judge_loop.py)'
              % len(unjudged))


if __name__ == '__main__':
    main()
