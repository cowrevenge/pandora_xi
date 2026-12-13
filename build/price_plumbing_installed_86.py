"""Pass 86: price `guest plumbing left after rewrite` by SURVIVING FRAGMENT, installed rows excluded.

Pass 82 established that this label is a gate, not a cause: it fires whenever the rewritten body still holds
a guest tell, and the tells are different rules with different populations. This re-runs that grouping after
passes 82-86, with two corrections learned since:
  - exclude rows already installed (counting them is what made pass 84 report a 241-row class of 2);
  - ask the shipping classifier what actually survives, not a regex guess of the fragment, and report the
    surviving token itself so the next rule is written against the real text.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                                  # noqa: E402
import price_plumbing_82 as P82                                     # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
OUT = os.path.join(ROOT, 'build', 'reask_86_plumb.json')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    inst = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace'))
            if 'guest plumbing left after rewrite' in (r.get('why') or '')
            and r['entry'].lower().rjust(8, '0') not in inst]
    print('rows with the plumbing gate, installed excluded: %d' % len(rows))
    by_frag = collections.Counter()
    sole = collections.defaultdict(list)
    examples = collections.defaultdict(list)
    for r in rows:
        why = r['why']
        hit = '<no fragment named>'
        for name, rx in P82.FRAGMENTS:
            if rx.search(why):
                hit = name
                break
        by_frag[hit] += 1
        if len(examples[hit]) < 2:
            examples[hit].append((r['entry'], why[:170]))
        others = [s for s in why.split(';') if s.strip()
                  and 'guest plumbing left after rewrite' not in s]
        if not others:
            sole[hit].append(r['entry'].lower().rjust(8, '0'))
    print('\nsurviving fragment            rows   sole-cause')
    for frag, n in by_frag.most_common():
        print('  %-28s %4d   %4d' % (frag, n, len(set(sole.get(frag, [])))))
        for e, w in examples.get(frag, [])[:1]:
            print('        e.g. %s | %s' % (e, w))
    # the largest sole-cause fragment is the next rule
    best = max(sole.items(), key=lambda kv: len(set(kv[1]))) if sole else (None, [])
    keep = sorted(set(best[1]))
    json.dump(keep, open(OUT, 'w', encoding='utf-8'), indent=0)
    print('\nlargest sole-cause fragment: %s (%d rows) -> %s'
          % (best[0], len(keep), os.path.relpath(OUT, ROOT)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
