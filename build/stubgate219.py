"""PASS 219 acceptance gate, run per row: does turning reference stubs on cost a single gold row?

build/stubconvert215.py (after the stub-TU fix) showed the 4 rows exposed to a stub come out GOLD with stubs on and
that 16 rows previously filed link_error now produce verdicts. Gold is only safe if those rows are ALSO gold with the
real callee bodies - otherwise the stub is manufacturing a verdict by hiding a broken callee, which is exactly the
thing the goal forbids ('never weaken a check'). So judge the exposed rows both ways, ONE ROW PER judge_x86 CALL (a
16-row chunk hits the COW_LIFT_EXTRA_SRCS environment cap and loses a source, which is how the earlier run booked
link_error for every row).

Also samples rows that are gold on the counted judge and call a stubbable callee, to catch any gold the exposure
analysis missed.
"""
import importlib.util
import io
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import judge_stubs as STUBS                                              # noqa: E402

GATE = ['10132180', '1015def0', '10225680', '10316dab']
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
idx = STUBS.native_index()
extra = []
for e in sorted(idx):
    if (x86.get(e) or {}).get('tier') != 'gold':
        continue
    p = idx[e].get('c')
    if not p:
        continue
    t = io.open(p, encoding='utf-8', errors='replace').read()
    callees = STUBS.caller_callees(t, exclude=e)
    if callees and any(STUBS.stub_for(c)[0] for c in callees):
        extra.append(e)
rows = list(dict.fromkeys(GATE + extra[:4]))
print('rows to judge both ways, one per call: %d %s' % (len(rows), rows))


def load_judge(tag, on):
    spec = importlib.util.spec_from_file_location('jj_' + tag, os.path.join(ROOT, 'tools', 'judge_native.py'))
    mod = importlib.util.module_from_spec(spec)
    sys.modules['jj_' + tag] = mod
    os.environ.pop('PNX_X86_BOOK', None)
    os.environ['PNX_REF_STUBS'] = '1' if on else '0'
    spec.loader.exec_module(mod)
    mod.REF_STUBS = bool(on)
    return mod


res = {}
for on in (False, True):
    J = load_judge('on' if on else 'off', on)
    for e in rows:
        v = (J.judge_x86([e]) or {}).get(e) or {}
        res.setdefault(e, {})[on] = v
        print('  %-8s stubs=%-3s %-8s %-18s %s' % (e, 'on' if on else 'off', v.get('tier'), v.get('why'),
                                                   v.get('blocks')), flush=True)

lost = []
for e in rows:
    a = res[e][False].get('tier')
    b = res[e][True].get('tier')
    if a == 'gold' and b != 'gold':
        lost.append(e)
    if a == 'gold' and b == 'gold' and str(res[e][False].get('blocks')) != str(res[e][True].get('blocks')):
        lost.append(e + ' (blocks moved)')
print('\ngold OFF %d, gold ON %d of %d; lost %s'
      % (sum(1 for e in rows if res[e][False].get('tier') == 'gold'),
         sum(1 for e in rows if res[e][True].get('tier') == 'gold'), len(rows), lost))
print('VERDICT: %s' % ('SAFE TO TURN THE DEFAULT ON' if not lost else 'NOT SAFE - %s' % lost))
json.dump({'rows': rows, 'res': {e: {'off': res[e][False], 'on': res[e][True]} for e in rows}, 'lost': lost},
          io.open(os.path.join(HERE, 'stubgate219.json'), 'w', encoding='utf-8'), indent=1)
sys.exit(1 if lost else 0)
