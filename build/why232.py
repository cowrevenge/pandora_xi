"""Pass 232: did the x87-view stub cause the C2198, or was the callee's header already at odds with its callers?

The rule only changes WHICH translation unit provides the callee (a stub built from the callee's own header, instead
of the callee's installed .c). So a 'too few arguments' that appears with the stub and not without it can only mean
one thing: the callee's published header and its installed definition disagree, and every caller that was linking the
definition was being carried by the disagreement. Print both arity facts from the files the compiler reads.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

row = sys.argv[1] if len(sys.argv) > 1 else '101815b0'
callee_name = 'map_collision_segment_test_step_SegmentHitWithObjects'
REG = JS.registry()
idx = JS.native_index()
by_name = {r.get('name'): e for (e, r) in REG.items() if r.get('name')}
ce = by_name.get(callee_name)
print('row %s; callee %s = %s' % (row, callee_name, ce))
if not ce:
    raise SystemExit('no installed unit with that name')
hp = (idx.get(ce) or {}).get('h')
up = (idx.get(ce) or {}).get('c')
hdr = open(hp, encoding='utf-8', errors='replace').read() if hp else ''
body = open(up, encoding='utf-8', errors='replace').read() if up else ''
m = re.search(r'\b%s\s*\(([^)]*)\)\s*;' % re.escape(callee_name), hdr)
hp_params = [p.strip() for p in (m.group(1).split(',') if m else []) if p.strip()]
m2 = re.search(r'\b%s\s*\(([^)]*)\)\s*\{' % re.escape(callee_name), body)
dp_params = [p.strip() for p in (m2.group(1).split(',') if m2 else []) if p.strip()]
print('  header declares  %d: %s' % (len(hp_params), [p.split()[-1] for p in hp_params]))
print('  definition has   %d: %s' % (len(dp_params), [p.split()[-1] for p in dp_params]))
print('  record: ret=%s n_plain=%s n_stack=%s n_in=%s n_outs=%s self=%s'
      % ((REG.get(ce) or {}).get('ret'), (REG.get(ce) or {}).get('n_plain'),
         (REG.get(ce) or {}).get('n_stack'), (REG.get(ce) or {}).get('n_in'),
         (REG.get(ce) or {}).get('n_outs'), (REG.get(ce) or {}).get('self')))
p = (idx.get(row) or {}).get('c')
txt = open(p, encoding='utf-8', errors='replace').read() if p else ''
for mm in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(callee_name), txt):
    i = txt.index('(', mm.start())
    d = 0
    for j in range(i, len(txt)):
        if txt[j] == '(':
            d += 1
        elif txt[j] == ')':
            d -= 1
            if d == 0:
                args = JS._split_args(txt[i + 1:j]) if hasattr(JS, '_split_args') else txt[i + 1:j].split(',')
                print('  caller %s passes %d args' % (row, len(args)))
                break
# and what does each configuration link?
for (tag, on) in (('OFF', False), ('ON ', True)):
    JS.STUB_X87VIEW232 = on
    t, why = JS.stub_for(ce)
    print('  stub %s: %s' % (tag, (why or '')[:110]))
