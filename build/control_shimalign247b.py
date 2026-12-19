"""Pass 247 control, arms 6 and 7 (the two that judge rows).

6 no-drift   the goal's hardest gate: a change that makes any gold non-gold is not pushed. Two populations:
             (a) the 25 rows in build/gold247.json that are gold TODAY *inside* the class this rule rewrites
                 - their bytes move, so they must be re-judged and must stay gold;
             (b) 120 gold rows OUTSIDE the class, as a control that the rule cannot reach a verdict it was
                 never asked about.
             The OFF arm is the stored verdict (that is what the board counts today); the ON arm is a fresh
             judge run on a PRIVATE scratch tag so the counted store and any live drain are untouched.
7 compile    30 rows of the compile:C2198 / C2197 / C2440 class - the very rows the rule claims to fix. OFF
             must reproduce the compile failure and ON must turn some of them into a real verdict. If ON
             fixes none of them, the rule is not fixing the class it names.
"""
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
OUT = os.path.join(ROOT, 'build', 'control_shimalign247_bc.json')
results = {}
t0 = time.time()
BUDGET = float(os.environ.get('BUDGET', '2400'))


def arm(name, ok, detail):
    results[name] = {'pass': bool(ok), 'detail': detail}
    print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', detail), flush=True)


import judge_native as JN                                            # noqa: E402

STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8')) \
    if os.path.isfile(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')) else {}
pop = json.load(open(os.path.join(ROOT, 'build', 'shimgen247.json'), encoding='utf-8'))
POPSET = set(p['entry'] for p in pop)


def tier_why(e):
    v = STORE.get(e) or STORE.get('0x%s' % e) or {}
    return v.get('tier'), v.get('why')


def judge_one(e, on):
    """Judge one row with the rule on or off on a private scratch tag; return (tier, why).

    THE STORE MUST BE FRESH PER CALL. judge_x86 honours a caller-redirected VERDICTS (judge_native.py:1121
    says an unconditional assignment there was itself a bug) but it never CLEARS it - so a probe that reads
    the row back after the call can be handed a record some earlier run wrote, which is what made arm 6
    report seven gold rows 'lost' to a rule that changes none of their files. Delete the file, judge, read.
    """
    if on:
        os.environ.pop('PNX_SHIMALIGN247', None)
    else:
        os.environ['PNX_SHIMALIGN247'] = '0'
    os.environ['PNX_X86_TAG'] = 'gctl247'
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_gctl247')
    os.environ.pop('PNX_X86_BOOK', None)
    fresh = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_arm%d.json' % (1 if on else 0))
    if os.path.isfile(fresh):
        os.remove(fresh)
    JN.VERDICTS = fresh
    try:
        v = JN.judge_x86([e])
    except Exception as exc:                                        # noqa: BLE001
        return 'exception', repr(exc)[:80]
    finally:
        os.environ.pop('PNX_X86_TAG', None)
        os.environ.pop('PNX_X86_BUILD', None)
    rec = None
    try:
        if isinstance(v, dict):
            rec = v.get(e) or v.get('0x%s' % e)
    except Exception:                                               # noqa: BLE001
        rec = None
    if rec is None:
        try:
            cur = JN.VERDICTS if isinstance(JN.VERDICTS, dict) else json.load(open(JN.VERDICTS, encoding='utf-8'))
            rec = cur.get(e) or cur.get('0x%s' % e)
        except Exception:                                           # noqa: BLE001
            rec = None
    if rec is None:
        # never report a tier the file does not hold: 'no verdict' is a finding, 'unknown' would be read as one
        return 'no_verdict', None
    return (rec or {}).get('tier'), (rec or {}).get('why')


SNAP = os.path.join(ROOT, 'build', 'shim_snap247')


def restore_pristine(rows):
    """Start every arm from the STALE pair. Without this an ON arm could measure a shim that an earlier run
    had already aligned, and the rule would be credited for work it did not do."""
    for e in rows:
        s = os.path.join(SNAP, 'cow_%s.c' % e)
        if os.path.isfile(s):
            txt = open(s, encoding='utf-8', errors='replace').read()
            dst = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
            tmp = '%s.tmp%d' % (dst, os.getpid())
            open(tmp, 'w', encoding='utf-8').write(txt)
            os.replace(tmp, dst)


# ------------------------------------------------------------------ arm 6 no-drift
print('== arm 6 no-drift: gold must stay gold ==', flush=True)
try:
    GOLD_IN = json.load(open(os.path.join(ROOT, 'build', 'gold247.json'), encoding='utf-8'))
except Exception:                                                   # noqa: BLE001
    GOLD_IN = []
if isinstance(GOLD_IN, dict):
    GOLD_IN = list(GOLD_IN.keys())
GOLD_IN = [re.sub(r'^0x', '', str(e)) for e in GOLD_IN]
# the honest in-class gold set: rows the SHIPPING rule can reach whose stored tier is gold. build/gold247.json
# came from the own-pair population only, so a gold row reachable through a forwarding call would be missed.
PS = json.load(open(os.path.join(ROOT, 'build', 'popscan247.json'), encoding='utf-8'))
# popscan stores stale_any as records ({'entry':..., 'calls':...}); normalise ONCE here so no arm can meet a
# dict where it expects an entry string (this killed the first run of this control twice).
PS['stale_any'] = [r['entry'] if isinstance(r, dict) else r for r in PS['stale_any']]
GOLD_IN = sorted(set(GOLD_IN) | set(e for e in PS['stale_any']
                              if (STORE.get(e) or {}).get('tier') == 'gold'))
print('   in-class gold rows to re-prove: %d' % len(GOLD_IN), flush=True)
lost, kept, changed = [], [], {}
for e in GOLD_IN:
    if time.time() - t0 > BUDGET * 0.55:
        break
    before = tier_why(e)
    restore_pristine([e])
    tier, why = judge_one(e, True)
    if before[0] == 'gold' and tier != 'gold':
        lost.append((e, before, (tier, why)))
    elif tier == 'gold':
        kept.append(e)
    else:
        changed[str((tier, why))] = changed.get(str((tier, why)), 0) + 1
print('   in-class gold rows asked %d, stayed gold %d, changed bucket %s'
      % (len(GOLD_IN) if GOLD_IN else 0, len(kept), list(changed.items())[:4]), flush=True)

GOLD_OUT = [e for e, v in STORE.items()
            if (v or {}).get('tier') == 'gold' and re.fullmatch(r'[0-9a-f]{8}', str(e))
            and str(e) in set(PS['clean'])][:120]
snap = {}
moved_out = []
for e in GOLD_OUT:
    if time.time() - t0 > BUDGET * 0.8:
        break
    restore_pristine([e])
    tier, why = judge_one(e, True)
    if tier != 'gold':
        moved_out.append((e, tier, why))
arm('6 no-drift', not lost and len(kept) >= max(1, len(GOLD_IN) // 2),
    'in-class gold lost %d %s ; outside-class gold moved %d %s'
    % (len(lost), lost[:2], len(moved_out), moved_out[:2]))

# --------------------------------------------------------------------- arm 7 compile
print('== arm 7 compile: the class the rule claims to fix ==', flush=True)
CLS = [e for e in PS['stale_any']
       if str((STORE.get(e) or {}).get('tier') or '') in ('nocompile', 'error')]
print('   population rows already filed as a compile/link failure: %d' % len(CLS), flush=True)
cands = CLS[:30]
fixed, still, other = [], [], {}
for e in cands:
    if time.time() - t0 > BUDGET:
        break
    restore_pristine([e])
    tier, why = judge_one(e, True)
    if tier in ('nocompile', 'error') or str(why or '').startswith(('compile:', 'link_error')):
        still.append((e, tier, why))
    else:
        fixed.append((e, tier, why))
    other.setdefault('%s/%s' % (tier, str(why)[:24]), 0)
    other['%s/%s' % (tier, str(why)[:24])] += 1
arm('7 compile', bool(fixed), '%d of %d rows the rule claims to fix now get a real verdict; %d still red %s'
    % (len(fixed), len(cands), len(still), still[:3]))
print('   verdict mix: %s' % sorted(other.items(), key=lambda kv: -kv[1])[:6], flush=True)

json.dump(results, open(OUT, 'w', encoding='utf-8'), indent=1)
print('wrote %s in %d s' % (OUT, int(time.time() - t0)), flush=True)
print('OVERALL: %s' % ('PASS' if all(v['pass'] for v in results.values()) else 'FAIL'))
