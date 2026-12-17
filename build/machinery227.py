r"""Pass 227: the machinery buckets - rows the judge never actually decided.

The goal's number is judged gold on the 32-bit judge. A row booked as `error / link_error`, `no_row_output`,
`no_adapter`, `nocompile`, `hang` or `timeout` is NOT a verdict about the unit - it is the machinery failing to
answer (tools/judge_native calls those eight reasons NO_ANSWER for exactly this reason). So the rows sitting in those
buckets are both a honesty problem (they are counted as 'judged failed') and a gold opportunity.

This counts them by tier x why and names the ones worth probing first, so the pass aims at a mechanism instead of
re-asking at random.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
sys.path.insert(0, os.path.join(ROOT, 'tools'))


def load(p):
    import time
    for _i in range(6):
        try:
            return json.load(open(p, encoding='utf-8'))
        except Exception:                                          # noqa: BLE001
            time.sleep(3)
    return {}


MACH = ('link_error', 'no_row_output', 'no_adapter', 'no_generated_body', 'awaiting_solo',
        'harness_timeout', 'build_exception', 'compile_blocked', 'no_lift', 'exception', 'no fname',
        'gate', 'refused')
store = load(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
mach = {e: v for (e, v) in store.items() if (v or {}).get('tier') in ('error', 'nocompile', 'hang', 'timeout')
        or str((v or {}).get('why') or '') in MACH}
print('rows that are a MACHINERY answer, not a verdict: %d of %d judged' % (len(mach), len(store)))
c = collections.Counter(((v or {}).get('tier'), str((v or {}).get('why') or '')[:40]) for v in mach.values())
for (k, n) in c.most_common(20):
    print('  %4d  tier=%-10s why=%s' % (n, k[0], k[1]))

# sizes, so the pass can take the SMALLEST unit of the biggest bucket (the goal's own recipe)
unit = {}
for dp, _d, fs in os.walk(NATIVE):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                unit[m.group(1)] = len(open(os.path.join(dp, f), encoding='utf-8', errors='replace').read())
bykey = collections.defaultdict(list)
for (e, v) in mach.items():
    bykey[((v or {}).get('tier'), str((v or {}).get('why') or '')[:40])].append(e)
print('\nbiggest machinery buckets, with their smallest unit:')
out = {}
for (k, rows) in sorted(bykey.items(), key=lambda kv: -len(kv[1]))[:8]:
    rows = sorted(rows, key=lambda e: unit.get(e, 10 ** 9))
    print('  %-10s %-42s %4d rows   smallest %s (%s bytes)'
          % (k[0], k[1], len(rows), rows[0], unit.get(rows[0], '?')))
    out['%s|%s' % k] = rows
json.dump(out, open(os.path.join(HERE, 'machinery227.json'), 'w'), indent=1)
print('\nwrote build/machinery227.json')
