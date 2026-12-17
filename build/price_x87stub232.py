r"""Pass 232: which judged rows are blocked ONLY because a reference stub refuses x87/frame parameters?

Phase 1 is "judge every unit on its own body". Pass 226 priced this lane and found the rows blocked only by
'x87/frame parameter pnx_st'; pass 229 then made the CALLER actually supply that state (it hands the callee its own
pnx_st / pnx_top instead of scratch), which is what makes a stub-side fix honest rather than a guess.

This asks the AUTHORITY - tools/judge_stubs.stub_for, the function the judge itself calls - for every callee that
installed rows call, groups the refusals by their own sentence, and then, per judged row, reports whether the x87 or
float reason is the ONLY thing standing between that row and judging on its own body. Reason labels are not evidence:
the numbers come from the shipping function over real callee text.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
idx = JS.native_index()
INC = re.compile(r'#include\s+"([^"]+)_([0-9a-f]{8})\.h"')

# callees that installed rows call, most-called first
calls = collections.Counter()
callers = collections.defaultdict(list)
for e, path in idx.items():
    p = path.get('c')
    if not p or not os.path.isfile(p):
        continue
    shim = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    txt = open(p, encoding='utf-8', errors='replace').read()
    if os.path.isfile(shim):
        txt += open(shim, encoding='utf-8', errors='replace').read()
    for m in INC.finditer(txt):
        c = m.group(2)
        if c != e and (idx.get(c) or {}).get('c'):
            calls[c] += 1
            if len(callers[c]) < 6:
                callers[c].append(e)
print('installed rows that call at least one installed unit: %d; distinct callees: %d'
      % (len({a for v in callers.values() for a in v}), len(calls)), flush=True)

X87ISH = re.compile(r'x87|pnx_st|pnx_top|pnx_fcw|f32|f64|return kind|u64|strict', re.I)
reasons = collections.Counter()
stubbable_now = []
x87_only_callees = []
sampled = 0
LIMIT = int(os.environ.get('CALS', '400'))
for c, n in calls.most_common(LIMIT):
    sampled += 1
    try:
        r = JS.stub_for(c)
    except Exception as ex:                                        # noqa: BLE001
        reasons['raised %s' % type(ex).__name__] += 1
        continue
    if r is None:
        reasons['refused (no reason recorded)'] += 1
        continue
    txt, why = (r if isinstance(r, tuple) and len(r) == 2 else (r, None))
    if txt is None:
        s = txt or ''
        reasons[s[:70]] += 1
        if X87ISH.search(s):
            x87_only_callees.append(c)
    else:
        stubbable_now.append(c)
print('sampled %d callees; built %d; refused %d' % (sampled, len(stubbable_now), sampled - len(stubbable_now)))
for (k, v) in reasons.most_common(12):
    print('   %-72s %d' % (k, v))

# now: which JUDGED rows have an x87/float refusal as their only stub blocker?
rows_x87_only = []
checked = 0
for e in sorted(st32, key=lambda x: (st32[x] or {}).get('tier') or ''):
    rec = st32.get(e) or {}
    if rec.get('tier') == 'gold':
        continue
    p = (idx.get(e) or {}).get('c')
    if not p or not os.path.isfile(p):
        continue
    shim = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    txt = open(p, encoding='utf-8', errors='replace').read()
    if os.path.isfile(shim):
        txt += open(shim, encoding='utf-8', errors='replace').read()
    callees = sorted({m.group(2) for m in INC.finditer(txt) if m.group(2) != e
                      and (idx.get(m.group(2)) or {}).get('c')})
    if not callees:
        continue
    checked += 1
    if checked > int(os.environ.get('ROWS', '600')):
        break
    blockers = []
    for c in callees:
        try:
            r = JS.stub_for(c)
        except Exception:                                          # noqa: BLE001
            blockers.append(('?', 'raised'))
            continue
        if r is None:
            blockers.append((c, 'refused (no reason)'))
            continue
        body, why = (r if isinstance(r, tuple) and len(r) == 2 else (r, None))
        if body is None:
            blockers.append((c, (why or '')[:80]))
    if not blockers:
        continue
    if all(X87ISH.search(b[1]) or b[1].startswith('raised') for b in blockers):
        rows_x87_only.append((e, rec.get('tier'), rec.get('why'), blockers[:2]))
print('judged non-gold rows whose ONLY stub blocker is x87/float/frame: %d (of %d rows with callees checked)'
      % (len(rows_x87_only), checked))
for r in rows_x87_only[:10]:
    print('   ', r[0], r[1], r[2], [b[1][:60] for b in r[3]])
json.dump({'callees_x87_only': x87_only_callees, 'rows_x87_only': [list(x) for x in rows_x87_only],
           'reasons': dict(reasons)},
          open(os.path.join(HERE, 'x87stub232.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/x87stub232.json')
