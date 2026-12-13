'''Pass 55: the regenerated callers' verdicts are stale - drop them and put the rows back in the queue.

judge_loop.py skips any entry that already has a record, and a record carries no hash of the unit it was
produced from. So a unit whose bytes changed today would keep being reported with yesterday's verdict,
which is exactly the 'judged and compiled are two numbers' confusion the goal forbids. Remove their rows
from the store (and from the durable verified set), and add them to build/judge_priority.json so they go
first. Gold rows are asserted untouched: the producer skips judged-gold units, and if this finds one it
means that assumption broke and the run must stop rather than quietly re-judge a proven row.
'''
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VER = os.path.join(ROOT, 'build', 'judge', 'verified.json')
REL = os.path.join(ROOT, 'build', 'reinstalled_55.json')
PRI = os.path.join(ROOT, 'build', 'judge_priority.json')


def main():
    rel = [str(x).lower().lstrip('0').rjust(8, '0') for x in json.load(open(REL, encoding='utf-8'))]
    store = json.load(open(V, encoding='utf-8')) if os.path.exists(V) else {}
    ver = set()
    if os.path.exists(VER):
        d = json.load(open(VER, encoding='utf-8'))
        ver = set(d if isinstance(d, list) else d.keys())
    norm = {str(k).lower().lstrip('0').rjust(8, '0'): k for k in store}
    dropped = 0
    gold_hit = []
    tiers = {}
    for e in rel:
        k = norm.get(e)
        if not k:
            continue
        row = store[k]
        t = (row or {}).get('tier') if isinstance(row, dict) else None
        tiers[t] = tiers.get(t, 0) + 1
        if t == 'gold':
            gold_hit.append(e)
        del store[k]
        dropped += 1
        ver.discard(k)
        ver.discard(e)
    if gold_hit:
        print('STOP: %d reinstalled rows were GOLD (%s). The producer is supposed to skip gold; check '
              'before re-judging anything.' % (len(gold_hit), gold_hit[:6]))
        return 1
    json.dump(store, open(V, 'w', encoding='utf-8'), indent=1)
    json.dump(sorted(ver), open(VER, 'w', encoding='utf-8'), indent=1)
    pri = set()
    if os.path.exists(PRI):
        pri = set(json.load(open(PRI, encoding='utf-8')))
    pri |= set(rel)
    json.dump(sorted(pri), open(PRI, 'w', encoding='utf-8'), indent=1)
    print('dropped %d stale verdict(s) from %d reinstalled units; store now %d rows; %d rows queued '
          'first' % (dropped, len(rel), len(store), len(pri)))
    print('tiers that were dropped: %s' % tiers)
    return 0


if __name__ == '__main__':
    sys.exit(main())
