"""Warm the pass 26 why-cache so the forwarded-call control can be run inside one shell turn.

The control asks two generators about every row of the population; at a few hundred rows that is longer
than a shell call, and an interrupted control writes nothing. This is the same code path (it imports the
control and calls its own why(), which is where the cache lives), bounded by a time budget and resumable.
"""
import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import control_forward_direct as C                                 # noqa: E402
import fwd26_cache as FC                                           # noqa: E402

BUDGET = float(os.environ.get('FWDBUDGET', '220'))


def main():
    layout = C.NZ.load_layout()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    uns = C.unruled()
    rows = C.pop_rows()
    rows = rows + [e for e in C.neg_rows() if e not in set(rows)]
    todo = [e for e in rows
            if FC.get(C.WHY_CACHE, 'rule', C.RULE_STAMP, e) is None
            or FC.get(C.WHY_CACHE, 'plain', C.PLAIN_STAMP, e) is None]
    print('population %d, uncached %d' % (len(rows), len(todo)))
    t0 = time.time()
    done = rel = 0
    for e in todo:
        wn = C.why(C.NZ, e, layout, reg, 'rule')
        C.why(uns, e, layout, reg, 'plain')
        done += 1
        if not wn:
            rel += 1
        if time.time() - t0 > BUDGET:
            break
    FC.save(C.WHY_CACHE)
    left = [e for e in rows
            if FC.get(C.WHY_CACHE, 'rule', C.RULE_STAMP, e) is None
            or FC.get(C.WHY_CACHE, 'plain', C.PLAIN_STAMP, e) is None]
    print('warmed %d row(s) in %.0fs, %d release with the rule, %d still uncached'
          % (done, time.time() - t0, rel, len(left)))


if __name__ == '__main__':
    main()
