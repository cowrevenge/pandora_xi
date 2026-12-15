"""Pass 188: callers whose callees are ALL gold, but which still fail.

The brief states 8 gold of 706 in this population. That is the cleanest Phase 3 target in the repo: the callee is
provably correct, so if the caller still disagrees with the original, the defect is in HOW WE EMIT THE CALL - the
registers, stack words or return handling the station passes - not in the callee and not in the caller's own body.

Pick them by: not gold, calls at least one other installed unit by name, and EVERY such callee is judged gold with
the sabotage control. Smallest first, because the smallest unit is the fastest place to see the first divergence.
"""
import json
import os
import re
import sys
from collections import Counter

try:
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')
except Exception:                                          # noqa: BLE001
    import io
    sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding='utf-8', errors='replace')

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as STUBS                                 # noqa: E402

RAWCALL = re.compile(r'\(\(\s*[A-Za-z_][\w\s\*]*\(\s*\*\s*\w*\s*\)\s*(?:\([^)]*\))?\)\s*'
                     r'\(\s*uintptr_t\s*\)\s*(0x[0-9a-fA-F]+)u?\s*\)\s*\(')


def main():
    judged = json.load(open(os.path.join(ROOT, 'notes', 'judged.json'), encoding='utf-8'))
    idx = STUBS.native_index()

    def tier(e):
        v = judged.get(e) or judged.get('0x' + e) or {}
        return (v.get('tier'), bool(v.get('verified'))) if isinstance(v, dict) else (None, False)

    gold_only, mixed = [], []
    tally = Counter()
    for e, files in idx.items():
        t, _v = tier(e)
        if t == 'gold':
            continue
        p = files.get('c')
        if not p:
            continue
        body = re.sub(r'/\*.*?\*/', '', open(p, encoding='utf-8', errors='replace').read(), flags=re.S)
        body = re.sub(r'//.*', '', body)
        callees = STUBS.caller_callees(body, exclude=e)
        if not callees:
            continue
        # a raw call in the same unit confounds the experiment (its callee is not ours), so keep named-only units
        if RAWCALL.findall(body):
            tally['has raw call too'] += 1
            continue
        tiers = [tier(c)[0] for c in callees]
        if tiers and all(x == 'gold' for x in tiers):
            v = judged.get(e) or {}
            gold_only.append((len(body), e, len(callees), v.get('why') or v.get('tier')))
            tally['all callees gold'] += 1
        else:
            mixed.append((len(body), e))
            tally['at least one callee not gold'] += 1

    gold_only.sort()
    print('population:')
    for (k, n) in tally.most_common():
        print('  %-32s %d' % (k, n))
    print('\nCALLERS WHOSE CALLEES ARE ALL GOLD, smallest first (the target):')
    for (n, e, nc, why) in gold_only[:25]:
        print('  %6d B  %s  calls %d gold callee(s)  fails: %s' % (n, e, nc, why))
    if not gold_only:
        print('  (none - the population is empty, which is itself the finding)')
    json.dump({'all_gold_callees': [[n, e, nc, w] for (n, e, nc, w) in gold_only],
               'mixed_count': len(mixed)},
              open(os.path.join(HERE, 'clean_callers188.json'), 'w'), indent=1)
    print('\nwrote build/clean_callers188.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
