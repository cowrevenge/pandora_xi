r"""Pass 230, Phase 3: group the `pnx_frame` kind by first mismatch and name what to work.

The board says 9,962 units carry a pnx_frame and only 7 of them are gold on the counted judge (0.8%). That is the
biggest kind-level failure population left, so the goal's loop says: group it by first mismatch, take the biggest
group, take its SMALLEST unit, and find the first point where side B leaves side A.

Two facts this measures rather than assumes:
  * the population is defined by the BOARD's own lens (an #include of ANOTHER unit's header, or a frame access), so
    the groups match the number the README prints;
  * a row's tier is only a claim about the bytes that exist, so the arm prints how many of the group have a current
    fingerprint and how many are fossils that the drain is about to re-ask anyway.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as J                                          # noqa: E402
import judge_stubs as JS                                          # noqa: E402

FRAME = re.compile(r'pnx_frame|pnx_sp0')
OUT = os.path.join(HERE, 'frame230.json')

st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
st64 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
idx = JS.native_index()

rows = []
for e, path in idx.items():
    p = path.get('c')
    if not p or not os.path.isfile(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    if FRAME.search(txt):
        rows.append(e)
print('pnx_frame units on disk: %d' % len(rows))

cells = collections.Counter()
detail = {}
nofp = collections.Counter()
for e in rows:
    r = st32.get(e) or {}
    tier = r.get('tier') or 'unjudged'
    why = r.get('why') or ''
    cells[(tier, why)] += 1
    detail.setdefault((tier, why), []).append(e)
    if r and not r.get('fp'):
        nofp[(tier, why)] += 1
print('\ncell (tier, first mismatch)            rows   with-current-fingerprint')
for (k, n) in cells.most_common(18):
    print('  %-34s %5d   %5d' % ('%s / %s' % k, n, n - nofp.get(k, 0)))

# the x64 prover is a second opinion on the same units: rows gold there but not here are the cheapest wins
x64_gold = [e for e in rows if (st64.get(e) or {}).get('tier') == 'gold']
not_here = [e for e in x64_gold if e not in st32]
print('\npnx_frame rows gold on the x64 prover: %d, of which never judged on the counted judge: %d'
      % (len(x64_gold), len(not_here)))


def usize(e):
    p = (idx.get(e) or {}).get('c')
    try:
        return os.path.getsize(p)
    except OSError:
        return 1 << 30


print('\nthe biggest non-gold cell and its smallest units:')
cand = [k for k in cells.most_common() if k[0][0] != 'gold']
for ((tier, why), n) in cand[:3]:
    es = sorted(detail[(tier, why)], key=usize)
    print('  %s / %s : %d rows; smallest: %s' % (tier, why, n, [(e, usize(e)) for e in es[:6]]))
json.dump({'cells': {'%s|%s' % k: v for (k, v) in cells.items()},
           'smallest': {'%s|%s' % k: sorted(detail[k], key=usize)[:25] for (k, _v) in cand[:6]},
           'x64_gold_unjudged': sorted(not_here, key=usize)[:200]},
          open(OUT, 'w', encoding='utf-8'), indent=1)
print('\nwrote', OUT)
