"""PASS 212: the pool to re-judge after the float-store value release.

Union of (a) the population the release was asked to re-render (build/floatstore212.json), (b) every row the
release actually wrote (notes/PASS212*_RESHIPPED.csv), and (c) any row judged gold in either store that the
release touched - the goal's condition is that a change which turns any gold unit non-gold is not pushed until
the rule is fixed, so gold rows are measured rather than assumed. The census said 0 gold are in this population;
this script re-checks that against the stores instead of trusting the census.

It also snapshots the verdict each pool row held BEFORE, so the pass can state a gold delta instead of asserting
one.
"""
import collections
import csv
import glob
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B                                              # noqa: E402

want = set(json.load(io.open(os.path.join(HERE, 'floatstore212.json'), encoding='utf-8')))
wrote, refused = set(), set()
for p in glob.glob(os.path.join(ROOT, 'notes', 'PASS212*_RESHIPPED.csv')):
    with io.open(p, encoding='utf-8', errors='replace') as fh:
        for row in csv.DictReader(fh):
            e = (row.get('entry') or '').strip().lower()
            if not e:
                continue
            (wrote if 'reship' in (row.get('action') or '').lower() else refused).add(e)
want |= wrote
print('asked %d, wrote %d, refused %d (refused rows keep their old text)' % (len(want), len(wrote), len(refused)))

have = set()
for _p, rel, _t in B.units():
    m = re.search(r'_([0-9a-f]{8})\.c$', rel)
    if m:
        have.add(m.group(1))
pool = sorted(e for e in want if e in have)
print('pool rows with a unit on disk: %d (dropped %d with none)' % (len(pool), len(want) - len(pool)))

X86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
X64 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
before = {e: (X86.get(e) or {}).get('tier') for e in pool}
print('32-bit verdicts before:', dict(collections.Counter(v or 'never' for v in before.values())))
g32 = sorted(e for e in pool if (X86.get(e) or {}).get('tier') == 'gold')
g64 = sorted(e for e in pool if (X64.get(e) or {}).get('tier') == 'gold')
print('gold on the counted 32-bit judge BEFORE: %d  %s' % (len(g32), g32[:10]))
print('gold in the x64 backlog store BEFORE  : %d  %s' % (len(g64), g64[:10]))
if g32:
    print('  NOTE: the census said 0 - these must be re-judged and stay gold before anything is claimed')
pool = sorted(set(pool) | set(g32) | set(g64))

json.dump(pool, io.open(os.path.join(HERE, 'pool212.json'), 'w', encoding='utf-8'), indent=1)
json.dump(before, io.open(os.path.join(HERE, 'goldbefore212.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/pool212.json (%d rows) and build/goldbefore212.json' % len(pool))
