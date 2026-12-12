"""Pass 35: which GOLD rows had their bytes moved by the regrow, and re-earn them.

The board says gold rose to 4,734 because 15 units that were already judged gold are now classifier-clean. But
this pass rewrote their .c files, so their store records point at bytes that no longer exist - a gold that is not
re-earned is a gold that is simply stale. Print the intersection of the regrown group and the trusted gold set,
then hand exactly those rows to the judge with the poison control (they go to the FRONT of the queue).
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)

REL = os.path.join(ROOT, 'build', 'released_35.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
PRIORITY = os.path.join(ROOT, 'build', 'judge_priority.json')


def main():
    regrown = set(json.load(open(REL, encoding='utf-8')))
    store = json.load(open(STORE, encoding='utf-8'))
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()

    def norm(k):
        return k.lstrip('0') or '0'

    gold = set(norm(k) for k, v in store.items()
               if (v or {}).get('tier') == 'gold' and (norm(k) in verified or v.get('verified')))
    hit = sorted(regrown & gold)
    print('regrown units the judge calls GOLD: %d' % len(hit))
    print('   %s' % hit[:20])
    # every row whose file bytes changed must be re-earned, gold or not, so the queue is the whole group;
    # the gold ones go first
    json.dump(hit + sorted(regrown - gold), open(PRIORITY, 'w'), indent=1)
    print('judge_priority.json: %d rows (%d gold first, %d the rest of the group)'
          % (len(hit) + len(regrown - gold), len(hit), len(regrown - gold)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
