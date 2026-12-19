"""Pass 248: separate a unit defect from the harness disagreeing with itself, in the out-of-region-write cell.

209 not-gold rows have first mismatch `out-of-region write` - the largest cell that is not behind a wall in
notes/WALL.md. The guard is recorded PER SIDE in the vendor harness (g_oorv[2][...]), and cowdiff.c:4477 makes
the substitution's contract explicit: with side B set to side A, any FAIL is harness noise. So one extra run
per row attributes the failure:

    fails normally, PASSES under --self    -> side B is what differs: a real defect in OUR generated unit,
                                              which is the kind of thing a generator rule can fix
    fails under --self as well             -> the harness disagrees with itself: the row's verdict says nothing
                                              about the unit; re-ask, do not write a rule
    passes normally                        -> the stored fail is stale; the drain will re-book it

Private scratch tag, one row per call, so the standing drain is untouched when it restarts.
"""
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                           # noqa: E402

STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
CEN = json.load(open(os.path.join(ROOT, 'build', 'census248.json'), encoding='utf-8'))
N = int(os.environ.get('N', '8'))
BUDGET = float(os.environ.get('BUDGET', '1800'))
t0 = time.time()

cell = CEN['cells'].get('leaf|out-of-region write') or []
rows = [e for e, _b in sorted(cell, key=lambda t: t[1] or 10 ** 9)][:N]
print('cell leaf x out-of-region write: %d rows; probing the %d smallest' % (len(cell), len(rows)), flush=True)


def judge1(e, selfmode):
    if selfmode:
        os.environ['PNX_X86_SELF'] = '1'
    else:
        os.environ.pop('PNX_X86_SELF', None)
    os.environ['PNX_X86_TAG'] = 'oorv248'
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_oorv248')
    os.environ.pop('PNX_X86_BOOK', None)
    fresh = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_oorv%s.json' % ('self' if selfmode else 'norm'))
    if os.path.isfile(fresh):
        os.remove(fresh)
    JN.VERDICTS = fresh
    try:
        v = JN.judge_x86([e])
    except Exception as exc:                                        # noqa: BLE001
        return 'exception', repr(exc)[:70]
    finally:
        os.environ.pop('PNX_X86_TAG', None)
        os.environ.pop('PNX_X86_BUILD', None)
        os.environ.pop('PNX_X86_SELF', None)
    rec = None
    try:
        if isinstance(v, dict):
            rec = v.get(e) or v.get('0x%s' % e)
    except Exception:                                               # noqa: BLE001
        pass
    if rec is None:
        try:
            cur = JN.VERDICTS if isinstance(JN.VERDICTS, dict) else json.load(
                open(JN.VERDICTS, encoding='utf-8'))
            rec = cur.get(e) or cur.get('0x%s' % e)
        except Exception:                                           # noqa: BLE001
            pass
    return (rec or {}).get('tier'), (rec or {}).get('why')


out = {}
real, noise, stale, unanswering = [], [], [], []
for e in rows:
    if time.time() - t0 > BUDGET:
        print('BUDGET at %s' % e, flush=True)
        break
    norm = judge1(e, False)
    slf = judge1(e, True)
    out[e] = {'stored': [(STORE.get(e) or {}).get('tier'), (STORE.get(e) or {}).get('why')],
              'normal': norm, 'self': slf}
    NOANS = ('no_adapter', 'link_error', 'compile_blocked', 'no_row_output', 'harness_timeout',
             'awaiting_solo', 'build_exception', 'no_generated_body')
    if str(norm[0]) == 'error' or str(norm[1] or '') in NOANS:
        unanswering.append((e, norm, slf))
    elif norm[0] == 'gold' and slf[0] == 'gold':
        stale.append((e, norm, slf))
    elif norm[0] != 'gold' and slf[0] == 'gold':
        real.append((e, norm, slf))
    elif norm[0] != 'gold' and slf[0] != 'gold':
        noise.append((e, norm, slf))
    print('  %s stored=%s/%s normal=%s/%s self=%s/%s'
          % (e, out[e]['stored'][0], str(out[e]['stored'][1])[:18], norm[0], str(norm[1])[:18],
             slf[0], str(slf[1])[:18]), flush=True)
json.dump(out, open(os.path.join(ROOT, 'build', 'oorvself248.json'), 'w', encoding='utf-8'), indent=1)
print('\nREAL UNIT DEFECT (fails normally, passes under --self): %d %s' % (len(real), [r[0] for r in real]))
print('HARNESS NOISE (fails under --self too, no rule to write): %d %s' % (len(noise), [r[0] for r in noise]))
print('STALE CLAIM (passes normally): %d %s' % (len(stale), [r[0] for r in stale]))
print('COULD NOT ANSWER (re-ask, not a finding): %d %s' % (len(unanswering), [r[0] for r in unanswering]))
print('wrote build/oorvself248.json')
