r"""Pass 226: which GOLD rows must be re-judged before this judge-side rule can be pushed.

The 7-arm control compared the stub DECISION per gold row (unchanged). It did not compare the stub TEXT. A callee
that was already stubbable now emits an extra `g->fswx = (uint32_t)in_fswx;`, so side B's behaviour changes for any
row that was already using that stub - including proven gold. 'A change that turns any gold unit non-gold is not
pushed' means those rows get re-judged first, and this script names them and writes the pool for the drain.

Pool = the rows the rule newly unblocks (the gain) + the gold rows whose stub text moved (the risk) + a control
sample of gold rows whose stubs did not move (they must stay gold; if one does not, the harness moved under me).
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import importlib                                                  # noqa: E402
import judge_stubs as ON                                          # noqa: E402
OFF = importlib.import_module('judge_stubs_off226')


def load(p):
    import time
    for _i in range(6):
        try:
            return json.load(open(p, encoding='utf-8'))
        except Exception:                                          # noqa: BLE001
            time.sleep(3)
    return {}


unit = {}
for dp, _d, fs in os.walk(NATIVE):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                unit[m.group(1)] = os.path.join(dp, f)

store = load(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
gold = sorted([e for (e, v) in store.items() if (v or {}).get('tier') == 'gold'])
gained = json.load(open(os.path.join(HERE, 'control_statein226.json'), encoding='utf-8')).get('gained') or []

_text_cache = {}


def texts(mod, c):
    k = (mod.__name__, c)
    if k not in _text_cache:
        (t, _w) = mod.stub_for(c)
        _text_cache[k] = t or ''
    return _text_cache[k]


risk, clean_gold = [], []
for e in gold:
    t = open(unit[e], encoding='utf-8', errors='replace').read() if e in unit else ''
    moved = []
    for c in list(ON.caller_callees(t, exclude=e)):
        if texts(OFF, c) != texts(ON, c):
            moved.append(c)
    if moved:
        risk.append((e, moved))
    else:
        clean_gold.append(e)
print('%d gold rows; %d have a stub whose TEXT this rule changes' % (len(gold), len(risk)), flush=True)
for (e, ms) in risk[:12]:
    print('   %s  callees %s' % (e, ms[:3]), flush=True)

control = clean_gold[:12]
pool = sorted(set(gained) | {e for (e, _m) in risk} | set(control))
json.dump(pool, open(os.path.join(HERE, 'pool226g.json'), 'w'))
print('\npool for the acceptance run: %d rows (%d newly unblocked, %d gold at risk, %d gold control)'
      % (len(pool), len(gained), len(risk), len(control)), flush=True)
print('wrote build/pool226g.json', flush=True)
