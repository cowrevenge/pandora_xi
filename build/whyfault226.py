r"""Pass 226: what holds the 717 `why=fault, clean=0` rows, asked of the shipping stub decision.

notes/WALL.md says the fault family is three different mechanisms and forbids another call-shape rule until I name
the sub-population. The biggest is `clean = 0` (717 rows): no state is clean on both sides, so side B faults on
every one. With reference stubs ON since pass 219 (and the pass-221 write rule), a fault like that usually means one
of two things, and they need different work:

  A. a callee is NOT stubbed - the stub decision refused it (x87, a flag input, an unknown parameter spelling, a
     float return, ...) so side B runs that callee's real body and faults inside it;
  B. every callee IS stubbable, so the fault is inside OUR OWN unit - a generator rule, not a stub rule.

This asks the shipping decision (tools/judge_stubs.stub_for) per callee and counts. It deliberately does not
re-implement the guard: an instrument that re-derives a decision has lied to me five times this grind.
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
sys.path.insert(0, HERE)
import judge_stubs as STUBS                                       # noqa: E402
import judge_native as JN                                          # noqa: E402


def load(p):
    import time
    for _i in range(6):
        try:
            return json.load(open(p, encoding='utf-8'))
        except Exception:                                          # noqa: BLE001
            time.sleep(3)
    return {}


store = load(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
split = json.load(open(os.path.join(HERE, 'faultsplit226.json'), encoding='utf-8'))
TARGET = '(2) clean=0 (side B faults on every state)'
rows = [r[0] for r in split['rows'].get(TARGET, [])]
LIMIT = int(os.environ.get('LIMIT', '150'))
rows = rows[:LIMIT]
print('%d rows in the cell; asking the stub decision for the first %d' % (len(split['rows'].get(TARGET, [])),
                                                                          len(rows)), flush=True)

unit = {}
for dp, _d, fs in os.walk(NATIVE):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                unit[m.group(1)] = open(p := os.path.join(dp, f), encoding='utf-8', errors='replace').read()

reasons = collections.Counter()
allstub = []
nostub = []
partial = []
for i, e in enumerate(rows, 1):
    t = unit.get(e) or ''
    callees = [c for c in STUBS.caller_callees(t, exclude=e)]
    if not callees:
        nostub.append(e)
        reasons['no callee named (leaf, but still faults)'] += 1
        continue
    dec = {}
    for c in callees:
        (txt, why) = STUBS.stub_for(c)
        # KNOWN-ANSWER LESSON, re-earned: stub_for returns (text, reason) and the SUCCESS reason is the string
        # 'stubbed <name> via <helper>', not 'stub'. My first version tested w in (None, 'stub'), so EVERY stubbable
        # callee counted as a refusal and 'rows where every callee is stubbable' printed 0 - the arm that cannot fire.
        dec[c] = (True, why) if txt else (False, why)
    if all(ok for (ok, _w) in dec.values()):
        allstub.append(e)
        reasons['ALL callees stubbable -> the fault is inside our own unit'] += 1
    else:
        partial.append(e)
        for (c, (ok, w)) in dec.items():
            if not ok:
                reasons[str(w)[:60]] += 1
    if i % 25 == 0:
        print('  %d/%d ...' % (i, len(rows)), flush=True)

print('\nrows where every callee is stubbable (so our own unit faults): %d' % len(allstub))
for e in allstub[:10]:
    print('   ', e)
print('rows naming no callee at all: %d' % len(nostub))
for e in nostub[:10]:
    print('   ', e)
print('rows with at least one REFUSED callee: %d' % len(partial))
print('\nrefusal reasons (callee-level counts):')
for (k, n) in reasons.most_common(14):
    print('  %4d  %s' % (n, k))
json.dump({'allstub': allstub, 'nostub': nostub, 'partial': partial,
           'reasons': dict(reasons)},
          open(os.path.join(HERE, 'whyfault226.json'), 'w'), indent=1)
print('\nwrote build/whyfault226.json')
