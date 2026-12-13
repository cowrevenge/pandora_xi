'''Pass 54 accounting: how did the units this class released do in the judge?

Native and judged gold are two numbers and must be reported as two. This reads build/released_54.json
against build/judge/verdicts.json so the pass says what it actually earned rather than what it shipped.
'''
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    rel = json.load(open(os.path.join(ROOT, 'build', 'released_54.json'), encoding='utf-8'))
    rel = [str(x).lower().lstrip('0') for x in rel]
    v = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
    ver = {}
    p = os.path.join(ROOT, 'build', 'judge', 'verified.json')
    if os.path.exists(p):
        d = json.load(open(p, encoding='utf-8'))
        ver = set(d if isinstance(d, list) else d.keys())
    seen = {str(k).lower().lstrip('0'): x for k, x in v.items()}
    tiers = {}
    judged = gold = trusted = 0
    for e in rel:
        r = seen.get(e)
        if not isinstance(r, dict):
            continue
        judged += 1
        t = r.get('tier') or '?'
        tiers[t] = tiers.get(t, 0) + 1
        if t == 'gold':
            gold += 1
            if e in ver:
                trusted += 1
    print('released by pass 54: %d | judged: %d | still todo: %d'
          % (len(rel), judged, len(rel) - judged))
    print('tiers: %s' % dict(sorted(tiers.items(), key=lambda kv: -kv[1])))
    print('gold %d (of which trusted by the poison control: %d)' % (gold, trusted))
    # and the whole-store headline for the report
    allg = [k for k, x in v.items() if isinstance(x, dict) and x.get('tier') == 'gold']
    print('store: %d rows, gold %d, trusted %d' % (len(v), len(allg),
                                                   len([k for k in allg if k.lower().lstrip('0') in ver])))
    return 0


if __name__ == '__main__':
    sys.exit(main())
