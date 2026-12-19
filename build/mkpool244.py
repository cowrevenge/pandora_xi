"""Pass 244: the pool of rows that were never actually judged.

WHY THIS POOL EXISTS.  1,246 of the 8,698 rows the board counts as JUDGED hold a reason the prover
itself lists as 'did not answer' (build/noanswer244.py): link_error, compile_blocked, queue_missing,
no_adapter, no_row_output, build_exception, and the `compile:<diag>` family lift_proof.py:1451 books
when the compiler names the row.  For all of them side A and side B never ran, so they are neither
gold nor a claim about the unit.

build/why244b.py re-ran 15 of them ONE ROW PER CHUNK with the real messages, and 8 came back as real
verdicts (101130c0 GOLD, four fail/fault, two fail/memory, three still no-answer) - so the population
is stale bookings from before passes 219/221/222/237/242 changed what the judge compiles, not a set of
unjudgeable units.

The order is the goal's own tie-break: SMALLEST generated unit first, because that is where a
mechanism is legible and it maximises verdicts per core-minute.  The rows are handed out as a plan
file so drain230 shards it across workers; with the pass-244 predicate they are askable again.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
OUT = os.path.join(ROOT, 'build', 'pool244.json')
NAT = os.path.join(ROOT, 'src', 'native')

BASE = ('link_error', 'compile_blocked', 'harness_timeout', 'build_exception', 'no_row_output',
        'no_adapter', 'no_generated_body', 'awaiting_solo', 'queue_missing')
HEX8 = re.compile(r'([0-9a-f]{8})\.c$')


def unit_sizes():
    sizes = {}
    for base, _dirs, files in os.walk(NAT):
        for f in files:
            if not f.endswith('.c'):
                continue
            m = HEX8.search(f)
            if m and m.group(1) not in sizes:
                sizes[m.group(1)] = os.path.getsize(os.path.join(base, f))
    return sizes


def main():
    sys.path.insert(0, os.path.join(ROOT, 'build'))
    import queue32 as Q                                     # noqa: E402  the shipping predicate
    have = json.load(open(STORE, encoding='utf-8'))
    rows = [e for e, v in have.items() if Q.is_noanswer_rec(v)]
    sizes = unit_sizes()
    no_size = [e for e in rows if e not in sizes]
    rows.sort(key=lambda e: (sizes.get(e, 10 ** 9), e))
    json.dump(rows, open(OUT, 'w', encoding='utf-8'), indent=0)
    print('pool244: %d rows (%d of them have no unit on disk - those will be listed by the prover, '
          'not judged)' % (len(rows), len(no_size)))
    print('smallest 8: %s' % ', '.join('%s(%dB)' % (e, sizes.get(e, 0)) for e in rows[:8]))
    print('largest 3: %s' % ', '.join('%s(%dB)' % (e, sizes.get(e, 0)) for e in rows[-3:]))
    by = {}
    for e in rows:
        k = '%s/%s' % (have[e].get('tier'), (have[e].get('why') or '').split(':')[0])
        by[k] = by.get(k, 0) + 1
    for k, n in sorted(by.items(), key=lambda kv: -kv[1]):
        print('   %-28s %5d' % (k, n))
    print('wrote %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
