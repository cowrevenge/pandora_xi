"""Pass 220, step 1: pick the composition sample (Phase 3's every-10-passes check).

The goal says: take 200 gold CALLERS whose callees are all gold and rejudge them with the REAL callees linked
in place of the stubs. With PNX_REF_STUBS now ON by default (pass 219) that is a real A/B, not a property to
verify: a row is only trustworthy if it is gold BOTH ways.

This step is READ ONLY - it costs no judge time. It answers: how many gold rows on the counted 32-bit judge
call another installed native unit at all, and of those, how many have every callee also gold here? The sample
is written to build/composition220.json for build/composition220.py to judge.

WHICH EVIDENCE DECIDES 'CALLS ANOTHER UNIT': the station emits one `#include "<callee>_<entry>.h"` per callee
it calls by name, and tools/status.py's `makes calls` lens counts exactly that (CALL_INCLUDE185, minus the row
including its own header - the pass-208 lesson). My first draft matched call-shaped identifiers instead and
found 1 gold caller where the board says 73, so the include line is the authority and the arm below asserts my
count against the board's.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
OUT = os.path.join(ROOT, 'build', 'composition220.json')
NATIVE = os.path.join(ROOT, 'src', 'native')

reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
st = json.load(open(STORE, encoding='utf-8'))
gold = sorted(e for e, r in st.items() if (r or {}).get('tier') == 'gold')

# ONE walk of the native tree to map entry -> unit file (do not os.walk inside a loop).
path_of = {}
for _r, _d, _f in os.walk(NATIVE):
    for fn in _f:
        if fn.endswith('.c'):
            m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', fn)
            if m:
                path_of.setdefault(m.group(1), os.path.join(_r, fn))

INCLUDE = re.compile(r'#include\s+"[^"]*_[0-9a-f]{8}\.h"')
ENTRY_OF = re.compile(r'_([0-9a-f]{8})\.h"')

rows = []
for e in gold:
    p = path_of.get(e)
    if not p:
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    callees = set()
    for m in INCLUDE.finditer(t):
        em = ENTRY_OF.search(m.group(0))
        if em and em.group(1) != e:
            callees.add(em.group(1))
    callees = sorted(c for c in callees if c in reg)
    if not callees:
        continue
    allgold = all((st.get(ce) or {}).get('tier') == 'gold' for ce in callees)
    rows.append({'entry': e, 'callees': callees, 'all_callees_gold': allgold,
                 'trusted': bool((st.get(e) or {}).get('verified')),
                 'blocks': (st.get(e) or {}).get('blocks'),
                 'clean': (st.get(e) or {}).get('clean'),
                 'why': (st.get(e) or {}).get('why')})

with_callees = len(rows)
both = [r for r in rows if r['all_callees_gold']]
both.sort(key=lambda r: (-len(r['callees']), r['entry']))
sample = both[:200]

# KNOWN-ANSWER CONTROL against the board's own counter, so this selector cannot silently read 0.
board_calls_gold = None
try:
    import status as S
    _t = S.REPORTER if hasattr(S, 'REPORTER') else None
    fn = S.fresh_board_numbers
    units = []
    for _r, _d, _f in os.walk(NATIVE):
        for fn2 in _f:
            if fn2.endswith('.c'):
                p = os.path.join(_r, fn2)
                units.append((p, os.path.relpath(p, ROOT), open(p, encoding='utf-8', errors='replace').read()))
    nb = fn(units)
    board_calls_gold = (nb or {}).get('gold', {}).get('calls')
except Exception as exc:                                    # the control must not kill the step
    print('board control failed: %r' % (exc,))

json.dump({'gold_rows': len(gold), 'gold_with_callees': with_callees,
           'gold_all_callees_gold': len(both), 'board_calls_gold': board_calls_gold,
           'sample': [r['entry'] for r in sample],
           'rows': {r['entry']: r for r in sample}}, open(OUT, 'w', encoding='utf-8'), indent=1)

print('gold rows on the 32-bit judge            : %d' % len(gold))
print('  of those, call another installed unit  : %d   (board says %s)'
      % (with_callees, board_calls_gold))
if board_calls_gold is not None and with_callees != board_calls_gold:
    print('  MISMATCH with the board - do not trust the sample until this is explained')
print('  of those, EVERY callee is gold here too: %d' % len(both))
print('sample taken for the real-callee rejudge : %d  (rows with the most callees first)' % len(sample))
for r in sample[:6]:
    print('   %s callees=%d trusted=%s blocks=%s clean=%s'
          % (r['entry'], len(r['callees']), r['trusted'], r['blocks'], r['clean']))
print('wrote %s' % OUT)
