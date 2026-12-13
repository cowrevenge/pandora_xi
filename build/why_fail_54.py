'''Pass 54: why do the released x87 units fail the judge?

Native is measured; judged is the judge's answer. This reads the store for the units pass 54 released
and prints the judge's OWN sentence (the record's raw line), grouped, so the pass can say which
sub-cause is the one to attempt next rather than guessing that it is the FSW.

Read-only against the store.
'''
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    rel = json.load(open(os.path.join(ROOT, 'build', 'released_54.json'), encoding='utf-8'))
    rel = [str(x).lower().lstrip('0') for x in rel]
    v = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
    have = {str(k).lower().lstrip('0'): x for k, x in v.items()}
    groups = collections.Counter()
    why_detail = collections.Counter()
    examples = {}
    for e in rel:
        r = have.get(e)
        if not isinstance(r, dict):
            groups['(not judged yet)'] += 1
            continue
        t = r.get('tier') or '?'
        why = (r.get('why') or '').strip()
        groups['%s / %s' % (t, why[:60])] += 1
        raw = (r.get('raw') or '')
        m = re.search(r'first at state \d+ \(([^)]*)\)', raw)
        if m:
            why_detail[m.group(1)[:70]] += 1
            examples.setdefault(m.group(1)[:70], e)
        elif t not in ('gold',):
            why_detail[(why or raw)[:70]] += 1
            examples.setdefault((why or raw)[:70], e)
    print('released %d | verdicts by tier/why:' % len(rel))
    for k, n in groups.most_common(12):
        print('  %5d  %s' % (n, k))
    print('\nthe judge\'s own reason, with one entry each:')
    for k, n in why_detail.most_common(12):
        print('  %5d  %-72s e.g. %s' % (n, k, examples.get(k, '')))
    return 0


if __name__ == '__main__':
    sys.exit(main())
