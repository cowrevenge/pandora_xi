"""Pass 246: what are the 12 workers actually doing to the GCALL cohort?

The drain merged '+0 new' several times in a row while twelve workers ran, which means the rows it asks
are not becoming verdicts. Two candidate reasons, and they need different fixes: the rows land in a
MACHINERY class (so the merge refuses to overwrite the old record - 'machinery answers kept out'), or the
rows are being re-asked because they are still under the re-ask cap.

Reads the counted store and the pool, and reports the class histogram for exactly the rows the GCALL
release queued (build/ent245gcall.json), plus how many of them have been asked at all.
"""
import collections
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
POOL = os.path.join(ROOT, 'build', 'ent245gcall.json')


def main():
    sys.path.insert(0, os.path.join(ROOT, 'build'))
    import queue32 as Q                                      # noqa: E402
    have = json.load(open(STORE, encoding='utf-8'))
    pool = json.load(open(POOL, encoding='utf-8'))
    ins = [e for e in pool if e in have]
    missing = [e for e in pool if e not in have]
    print('GCALL cohort: %d rows queued, %d have a record, %d have never been booked'
          % (len(pool), len(ins), len(missing)))
    by = collections.Counter('%s/%s' % ((have[e] or {}).get('tier'), (have[e] or {}).get('why'))
                             for e in ins)
    print('class histogram for the cohort:')
    for k, n in by.most_common(18):
        print('   %-36s %5d' % (k, n))
    na = collections.Counter(int((have[e] or {}).get('na') or 0) for e in ins)
    print('re-ask counts (na): %s' % dict(sorted(na.items())))
    askable = sum(1 for e in ins if Q.unanswered(have, e))
    print('still askable under the drain predicate: %d of %d' % (askable, len(ins)))
    noans = sum(1 for e in ins if Q.is_noanswer_rec(have[e]))
    print('  of those, in a class the prover calls not-an-answer: %d' % noans)
    gold = [e for e in ins if (have[e] or {}).get('tier') == 'gold']
    print('cohort gold now: %d (%.1f%% of the %d booked) - the brief expects the cohort to approach '
          'the 36-42%% the other rows get' % (len(gold), 100.0 * len(gold) / max(1, len(ins)), len(ins)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
