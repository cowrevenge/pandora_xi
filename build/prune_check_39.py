"""Pass 39: how many verdict rows are for units we do not actually ship?

build/c1083_39.py found 80 of the 81 `compile:C1083` rows have no unit file on disk. Those are units a later run
WITHDREW (pass 33 regated one of 369 out, renames move a stem, a rule change can refuse what an earlier run
shipped) while their shim and their verdict stayed behind. judge_native.prune_to_shipped() exists for exactly
this - "a gold verdict for a unit that no longer exists is a judged count that lies" - but it runs inside the
loop, so it has never been reported on its own.

This is the DRY RUN: it counts, names a sample, and breaks the drops down by tier so that if the prune would
remove proven gold, that is seen and said before anything is deleted. Nothing is written unless --apply is given.
"""
import argparse
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                       # noqa: E402

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')


def shipped():
    shims = set(re.fullmatch(r'cow_([0-9a-f]{8})\.c', f).group(1)
                for f in os.listdir(JN.JUDGE_SRC)
                if re.fullmatch(r'cow_[0-9a-f]{8}\.c', f)) if os.path.isdir(JN.JUDGE_SRC) else set()
    units = set()
    for dp, _d, fs in os.walk(JN.NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                units.add(m.group(1))
    return shims, units


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()
    store = json.load(open(STORE, encoding='utf-8'))
    verified = set(json.load(open(VERIFIED, encoding='utf-8'))) if os.path.exists(VERIFIED) else set()
    shims, units = shipped()
    print('shims %d | units on disk %d | verdict rows %d' % (len(shims), len(units), len(store)))
    drop = collections.Counter()
    drop_gold = []
    keep = {}
    for k, v in store.items():
        e = (k or '').lower().replace('0x', '').lstrip('0') or '0'
        ok = e in units and (e in shims or e.rjust(8, '0') in shims)
        if ok:
            keep[k] = v
        else:
            t = (v or {}).get('tier') if isinstance(v, dict) else 'not-a-dict'
            drop[t] += 1
            if t == 'gold' and (k in verified or (v or {}).get('verified')):
                drop_gold.append(k)
    print('\nrows that would drop (no unit, or no shim): %d' % (len(store) - len(keep)))
    for t, n in drop.most_common(10):
        print('   %5d  tier=%s' % (n, t))
    print('\nTRUSTED GOLD among them: %d  %s' % (len(drop_gold), drop_gold[:20]))
    if len(drop_gold) > 5:
        print('  -> more than a handful of proven gold rows have no shipped unit: look before applying, the '
              'prune would remove judged gold that the board is counting')
    if args.apply:
        json.dump(keep, open(STORE, 'w'), indent=1)
        json.dump(sorted(set(verified) & set(keep)), open(VERIFIED, 'w'), indent=1)
        print('\nAPPLIED: store now %d rows, verified set %d' % (len(keep), len(set(verified) & set(keep))))
    else:
        print('\ndry run only; pass --apply to prune')
    return 0


if __name__ == '__main__':
    sys.exit(main())
