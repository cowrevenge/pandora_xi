"""Pass 34: the tell census over every installed unit, with the gold control.

259 of the 353 units this pass wrote are not counted native, and every one of them fails on the SAME tell: an
sp0 frame local (`const unsigned char *sp0 = pnx_sp0 + (0);`). Before spending a pass on it, the standing rule:
any "one rule for N units" claim must be measured across the GOLD population too - a signature that is equally
common among units the judge already passes is not the discriminator, it is just normal.

So this prints, for each tell, how many installed units carry it AND how many GOLD units carry it. A class worth
a pass is one where non-gold is heavy and gold is near zero.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')


def main():
    store = json.load(open(STORE, encoding='utf-8')) if os.path.exists(STORE) else {}
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    gold = set(k for k, v in store.items()
               if (v or {}).get('tier') == 'gold' and (k.lstrip('0') in verified or v.get('verified')))
    total = collections.Counter()
    gold_t = collections.Counter()
    n_files = n_gold_files = 0
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = ENTRY.search(f)
            if not m:
                continue
            e = m.group(1)
            p = os.path.join(dp, f)
            txt = open(p, encoding='utf-8', errors='replace').read()
            hits = BD.classify(txt)
            if not hits:
                continue
            n_files += 1
            is_gold = e in gold or ('0' * (8 - len(e)) + e) in gold
            if is_gold:
                n_gold_files += 1
            key = ' + '.join(sorted(hits))[:80]
            total[key] += 1
            if is_gold:
                gold_t[key] += 1
    print('installed units that are NOT native: %d (of which the judge calls GOLD: %d)'
          % (n_files, n_gold_files))
    print('\n%-82s %7s %7s' % ('tell combination', 'units', 'gold'))
    for key, n in total.most_common(18):
        print('%-82s %7d %7d' % (key, n, gold_t.get(key, 0)))
    print('\ngold units that carry any tell: %d of %d gold rows in the store' % (n_gold_files, len(gold)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
