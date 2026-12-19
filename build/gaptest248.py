"""Pass 248: two-sided test for the gap change - does removing PNX_GCALL_GAP turn call-args failures into verdicts?

Same discipline as build/probe248.py but toggling PNX_GCALL_TIGHT248, the switch on the door we own. OFF
restores the 0x100 gap (today's behaviour); ON puts the words where the guest's pushes left them.

Reported per row: the stored verdict, then OFF and ON on a private scratch tag. A row whose why CHANGES is
evidence about the mechanism; a row that goes gold is the point. A row that was gold and stops being gold under
ON is a veto on the change (the goal: never push a change that makes any gold non-gold).
"""
import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                           # noqa: E402

ENTS = (os.environ.get('ENTS') or '100382a0,10157c60,10018140').split(',')
OUT = os.path.join(ROOT, 'build', 'gaptest248.json')
BUDGET = float(os.environ.get('BUDGET', '2400'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
t0 = time.time()


def judge1(e, tight):
    if tight:
        os.environ.pop('PNX_GCALL_TIGHT248', None)
    else:
        os.environ['PNX_GCALL_TIGHT248'] = '0'
    os.environ['PNX_X86_TAG'] = 'gap248'
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_gap248')
    os.environ.pop('PNX_X86_BOOK', None)
    fresh = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_gap%s.json' % ('on' if tight else 'off'))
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
        os.environ.pop('PNX_GCALL_TIGHT248', None)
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


res = {}
fixed, lost_gold = [], []
for e in ENTS:
    if time.time() - t0 > BUDGET:
        print('BUDGET at %s' % e, flush=True)
        break
    off = judge1(e, False)
    on = judge1(e, True)
    stored = (STORE.get(e) or {}).get('tier'), (STORE.get(e) or {}).get('why')
    res[e] = {'stored': stored, 'gap_off': off, 'tight_on': on}
    if str(off[1]) == 'call args' and str(on[1]) != 'call args':
        fixed.append((e, off, on))
    if stored[0] == 'gold' and on[0] != 'gold':
        lost_gold.append((e, stored, on))
    print('%s stored=%s/%s  gap=%s/%s  tight=%s/%s'
          % (e, stored[0], str(stored[1])[:16], off[0], str(off[1])[:16], on[0], str(on[1])[:16]), flush=True)
json.dump(res, open(OUT, 'w', encoding='utf-8'), indent=1)
print('\nrows whose call-args failure the tight door removed: %d %s' % (len(fixed), fixed[:3]))
print('gold rows LOST by the tight door (a veto): %d %s' % (len(lost_gold), lost_gold))
print('wrote %s' % OUT)
