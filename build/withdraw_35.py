"""Pass 35: withdraw the 15 gold rows this pass rewrote, so they must be re-earned.

The store records `src: "native"` as a label, not a hash of the unit (build/valid_gold_35.py found no validity
predicate to ask), so a verdict cannot tell you it is stale - and judge_loop only queues rows that have NO verdict,
so the priority list never re-judges a row that already holds gold. That means "gold stays gold" after a generator
change is an unverified claim unless the rows are taken back and re-run.

So: delete those rows from verdicts.json AND from verified.json (the durable set judge_loop.stamp() rebuilds the
flags from - if a row stayed there it would be re-flagged verified without being re-judged), then let judge_loop
re-queue them through the harness with the poison control. A row that comes back gold earned it again; a row that
does not was false gold, and the board should lose it.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
PRIORITY = os.path.join(ROOT, 'build', 'judge_priority.json')
REL = os.path.join(ROOT, 'build', 'released_35.json')


def main():
    targets = sys.argv[1:]
    if not targets:
        # default: the gold rows inside the regrown group
        store = json.load(open(VERDICTS, encoding='utf-8'))
        verified = set(json.load(open(VERIFIED, encoding='utf-8'))) if os.path.exists(VERIFIED) else set()
        regrown = set(json.load(open(REL, encoding='utf-8'))) if os.path.exists(REL) else set()

        def norm(k):
            return k.lstrip('0') or '0'
        targets = [k for k, v in store.items()
                   if isinstance(v, dict) and v.get('tier') == 'gold'
                   and (norm(k) in verified or v.get('verified')) and norm(k) in regrown]
    targets = sorted(set(targets))
    if not targets:
        print('nothing to withdraw')
        return 0
    have = json.load(open(VERDICTS, encoding='utf-8'))
    verified = set(json.load(open(VERIFIED, encoding='utf-8'))) if os.path.exists(VERIFIED) else set()
    gone = 0
    for k in targets:
        if k in have:
            del have[k]
            gone += 1
        verified.discard(k)
    json.dump(have, open(VERDICTS, 'w'), indent=1)
    json.dump(sorted(verified), open(VERIFIED, 'w'), indent=1)
    print('withdrew %d verdict row(s) and removed them from the durable verified set (%d left)'
          % (gone, len(verified)))
    # queue them at the front so judge_loop spends its budget on exactly these rows first
    prior = []
    if os.path.exists(PRIORITY):
        try:
            prior = json.load(open(PRIORITY, encoding='utf-8'))
        except (OSError, ValueError):
            prior = []
    json.dump(targets + [p for p in prior if p not in targets], open(PRIORITY, 'w'), indent=1)
    print('judge_priority.json front-loaded with %d rows' % len(targets))
    return 0


if __name__ == '__main__':
    sys.exit(main())
