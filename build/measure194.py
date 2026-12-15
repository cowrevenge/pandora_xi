"""Pass 194 measurement: does the register rule actually produce gold, and does it cost any?

The release is already on disk (393 units re-rendered), and the first 25 rows of the judging driver gave
+0 gold and -1 (`1011d970`, gold 4/4 clean=100 before, now fail/fault clean=14 - side B enters the callee
with the live registers and walks a null the 0u path never reached). Twenty-five rows is not enough to
decide a rule, so this asks the question over a real sample and writes NOTHING to the counted store:
`J.VERDICTS` points at a scratch file, so notes/judged_x86.json and build/judge/verdicts_x86.json are
untouched whichever way the answer goes.

Sample: the 21 committed-gold rows whose bytes the rule moved (the risk side) plus the family rows that
still have no verdict or fail with zero coverage (the reward side). For each row it prints the committed
verdict and the new one, so the decision is made on numbers, and it counts:
    gained  = rows gold now that were not gold committed
    lost    = rows gold committed that are not gold now
If gained is under the wall rule's 20 the rule comes out and the 393 units are re-rendered back.
"""
import collections
import importlib.util
import json
import os
import re
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

SCRATCH = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_194measure.json')
JN = os.path.join(ROOT, 'tools', 'judge_native.py')
N = int(os.environ.get('N', '90'))

moved = json.load(open('build/control_tailreg194.json', encoding='utf-8'))['moved']
com = json.load(open(os.path.join(ROOT, 'notes', 'judged_x86.json'), encoding='utf-8'))
st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold_committed = set(e for e, v in com.items() if v.get('tier') == 'gold')
risk = sorted(set(moved) & gold_committed)
reward = [e for e in moved
          if e not in gold_committed
          and (st.get(e) or {}).get('tier') in (None, 'fail', 'error', 'nocompile')]
sample = risk + reward[:max(0, N - len(risk))]
print('sample %d rows (risk %d, reward %d)' % (len(sample), len(risk), len(sample) - len(risk)),
      flush=True)


def load(name):
    spec = importlib.util.spec_from_file_location(name, JN)
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


J = load('jn194m')
J.VERDICTS = SCRATCH                       # nothing here touches the counted store
os.environ['JN'] = JN
os.environ['PNX_X86_BOOK'] = ''

before = {}
after = {}
for n, e in enumerate(sample, 1):
    b = (com.get(e) or st.get(e) or {})
    before[e] = (b.get('tier'), b.get('why'))
    try:
        J.judge_x86([e])
    except Exception as exc:                                    # noqa: BLE001
        print('%3d/%3d %s raised %r' % (n, len(sample), e, exc), flush=True)
        continue
    sc = json.load(open(SCRATCH, encoding='utf-8')) if os.path.exists(SCRATCH) else {}
    v = sc.get(e) or {}
    after[e] = (v.get('tier'), v.get('why'))
    print('%3d/%3d %s  %s -> %s  blocks=%s clean=%s'
          % (n, len(sample), e, before[e], after[e], v.get('blocks'), v.get('clean')), flush=True)

gained = sorted(e for e in after if after[e][0] == 'gold' and before.get(e, (None,))[0] != 'gold')
lost = sorted(e for e in after if before.get(e, (None,))[0] == 'gold' and after[e][0] != 'gold')
print()
print('verdicts now:', dict(collections.Counter(v[0] for v in after.values())))
print('transitions:')
for (b, a), k in collections.Counter((before.get(e), after[e]) for e in after).most_common(10):
    print('   %-26s -> %-26s %d' % (str(b), str(a), k))
print('GAINED gold: %d %s' % (len(gained), gained[:12]))
print('LOST gold  : %d %s' % (len(lost), lost[:12]))
print('DECISION: keep the rule' if len(gained) >= 20 and not lost
      else ('keep only after fixing the loss' if len(gained) >= 20 else 'TAKE THE RULE OUT'))
print('DONE', flush=True)
