"""Pass 247: the two-sided test on the in-class gold rows that arm 6 says stopped being gold.

build/goldwhy247.py showed the rule does not change ANY of the 25 in-class gold shims, so a loss cannot be
attributed to it. The goal still demands proof rather than argument: judge each row twice, switch OFF and
switch ON, on a private scratch tag, from the same pristine bytes. A row that is non-gold in BOTH arms was
not lost to this rule - it is a stale claim (or judge variance), and the board's 'gold rows re-proved' row is
exactly the instrument that says so.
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
GOLD = json.load(open(os.path.join(ROOT, 'build', 'gold247.json'), encoding='utf-8'))
SNAP = os.path.join(ROOT, 'build', 'shim_snap247')
OUT = os.path.join(ROOT, 'build', 'twosided247.json')
BUDGET = float(os.environ.get('BUDGET', '2400'))
t0 = time.time()


def pristine(e):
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
    os.environ['PNX_X86_TAG'] = 'tsd247'
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_tsd247')
    os.environ.pop('PNX_X86_BOOK', None)
    try:
        v = JN.judge_x86([e])
    except Exception as exc:                                        # noqa: BLE001
        return 'exception', repr(exc)[:60]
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
rows = [re.sub(r'^0x', '', str(e)) for e in GOLD]
for e in rows:
    if time.time() - t0 > BUDGET:
        print('BUDGET at %s' % e, flush=True)
        break
    pristine(e)
    off = judge1(e, False)
    pristine(e)
    on = judge1(e, True)
    res[e] = {'stored': [(STORE.get(e) or {}).get('tier'), (STORE.get(e) or {}).get('why')],
              'off': off, 'on': on}
    tag = ''
    if off[0] != 'gold' and on[0] != 'gold':
        tag = '  <- non-gold in BOTH arms: not this rule (stale claim or variance)'
    elif off[0] == 'gold' and on[0] != 'gold':
        tag = '  <- LOST BY THE RULE'
    print('%s stored=%s off=%s on=%s%s' % (e, res[e]['stored'][0], off, on, tag), flush=True)
json.dump(res, open(OUT, 'w', encoding='utf-8'), indent=1)
both = sum(1 for v in res.values() if v['off'][0] != 'gold' and v['on'][0] != 'gold')
byrule = sum(1 for v in res.values() if v['off'][0] == 'gold' and v['on'][0] != 'gold')
print('rows non-gold in BOTH arms: %d ; rows LOST BY THE RULE (off gold, on not): %d' % (both, byrule))
print('wrote %s' % OUT)
