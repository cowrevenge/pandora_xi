r"""Pass 233: is the return-kind half of the x87 stub lane one rule or three?

judge_stubs refuses a callee whose registry `ret` is outside ('void','u32','u8','u16'), so 65 judged rows have that as
their only stub blocker. The kinds in that bucket are not one claim:

  f32 / f64   judge2.RET_KINDS compares st(0) always, and the stub calls the ORIGINAL through the vendor helper, so
              the original itself leaves the value in the guest FPU stack - nothing has to be invented.
  strict      all 32 bits of eax compared, no mask; the helper already returns g->eax.
  u64         the value is edx:eax. Our published header returns uint32_t, so the HIGH HALF cannot travel through a
              C return - that one is a different rule or a signature change.

Print the kinds actually present, and for each callee what its published header returns (the file the callers were
compiled against), because a stub whose return type disagrees with the header is a conflicting declaration in the
judge's own translation unit - the exact failure pass 230 had to fix by setting ret_kind as well as rtype.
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
import judge_native as J                                          # noqa: E402

split = json.load(open(os.path.join(HERE, 'x87split232.json'), encoding='utf-8'))
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = JS.registry()
idx = JS.native_index()
kinds = collections.Counter()
rows_by_kind = collections.defaultdict(list)
hdr_ret = collections.Counter()
for c in split['kind_callees']:
    rec = REG.get(c) or {}
    k = rec.get('ret')
    kinds[k] += 1
    hp = (idx.get(c) or {}).get('h')
    txt = open(hp, encoding='utf-8', errors='replace').read() if hp and os.path.isfile(hp) else ''
    m = re.search(r'^\s*([A-Za-z_][\w\s\*]*?)\s*\b\w+\s*\([^;]*\)\s*;', txt, re.M | re.S)
    rt = (m.group(1).strip().split()[-1] if m and m.group(1) else '?')
    hdr_ret[(k, rt)] += 1
print('callee return kinds in the lane:', dict(kinds))
print('record kind vs published header return type:', dict(hdr_ret))
for k in ('f32', 'f64', 'strict', 'u64'):
    callees = {c for c in split['kind_callees'] if (REG.get(c) or {}).get('ret') == k}
    rows = []
    for (e, _t, _w, blockers) in json.load(open(os.path.join(HERE, 'x87stub232.json'), encoding='utf-8'))['rows_x87_only']:
        if any(b[0] in callees for b in blockers):
            rows.append(e)
    rows_by_kind[k] = sorted(set(rows))
    print('  %-7s callees %3d  rows naming it a blocker %3d' % (k, len(callees), len(rows_by_kind[k])))
# and the rows that would be UNBLOCKED entirely (no other refusal left)
whole = []
for k in ('f32', 'f64', 'strict'):
    for e in rows_by_kind[k]:
        rec = st32.get(e) or {}
        p = (idx.get(e) or {}).get('c')
        if not p or not os.path.isfile(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        shim = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
        if os.path.isfile(shim):
            txt += open(shim, encoding='utf-8', errors='replace').read()
        INC = re.compile(r'#include\s+"([^"]+)_([0-9a-f]{8})\.h"')
        cal = sorted({m.group(2) for m in INC.finditer(txt) if m.group(2) != e and (idx.get(m.group(2)) or {}).get('c')})
        left = []
        for c in cal:
            JS.STUB_X87VIEW232 = True
            t, why = JS.stub_for(c)
            if t is None:
                left.append((c, (why or '')[:60]))
        if left and all((w.startswith('return kind') and w.split()[-1] in ('f32', 'f64', 'strict'))
                        for (_c, w) in left):
            whole.append(e)
whole = sorted(set(whole))
print('rows whose remaining refusals are ONLY an f32/f64/strict return kind: %d' % len(whole))
print('   e.g.', whole[:10])
gold_exposed = [e for e in whole if (st32.get(e) or {}).get('tier') == 'gold']
print('   of those already gold: %d' % len(gold_exposed))
json.dump({'rows_by_kind': {k: v for (k, v) in rows_by_kind.items()}, 'whole': whole},
          open(os.path.join(HERE, 'retkind233.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/retkind233.json')
