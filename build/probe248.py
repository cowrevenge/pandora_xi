"""Pass 248: does the shim-alignment rule turn a row that compiles into a compile failure?

100382a0 (the smallest row of raw x call args) came back nocompile / compile:C2197 while the store has it as
fail/call args, i.e. it compiled. Judge it twice from the SAME pristine shim bytes, rule OFF then rule ON, on a
private scratch tag:
  OFF compiles, ON gives C2197  -> the alignment is at fault; it must not rewrite a call whose declaration the
                                   compiler cannot see, and the row must be listed instead.
  both C2197                    -> not this rule (something else moved the header underneath it).
  both a real verdict           -> the earlier reading was a stale probe.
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

ENTS = (os.environ.get('ENTS') or '100382a0').split(',')
SNAP = os.path.join(ROOT, 'build', 'shim_snap247')
OUT = os.path.join(ROOT, 'build', 'probe248.json')
BUDGET = float(os.environ.get('BUDGET', '1500'))
t0 = time.time()


def restore(e):
    s = os.path.join(SNAP, 'cow_%s.c' % e)
    d = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
    if os.path.isfile(s):
        txt = open(s, encoding='utf-8', errors='replace').read()
        tmp = '%s.tmp%d' % (d, os.getpid())
        open(tmp, 'w', encoding='utf-8').write(txt)
        os.replace(tmp, d)


def judge1(e, on):
    if on:
        os.environ.pop('PNX_SHIMALIGN247', None)
    else:
        os.environ['PNX_SHIMALIGN247'] = '0'
    os.environ['PNX_X86_TAG'] = 'prb248'
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_prb248')
    os.environ.pop('PNX_X86_BOOK', None)
    fresh = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_prb%s.json' % ('on' if on else 'off'))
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
        os.environ.pop('PNX_SHIMALIGN247', None)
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
blamed = []
for e in ENTS:
    if time.time() - t0 > BUDGET:
        print('BUDGET at %s' % e, flush=True)
        break
    restore(e)
    off = judge1(e, False)
    restore(e)
    on = judge1(e, True)
    res[e] = {'off': off, 'on': on}
    broke = str(off[0]) not in ('nocompile', 'error') and str(on[0]) in ('nocompile', 'error')
    if broke:
        blamed.append(e)
    print('%s OFF=%s/%s ON=%s/%s%s' % (e, off[0], str(off[1])[:20], on[0], str(on[1])[:20],
                                       '   <== BROKEN BY THE RULE' if broke else ''), flush=True)
json.dump(res, open(OUT, 'w', encoding='utf-8'), indent=1)
print('rows whose compile the rule broke: %d %s' % (len(blamed), blamed))
print('wrote %s' % OUT)
