"""Pass 185 acceptance gate: does turning reference stubs on cost us any gold?

The rule is absolute - gold stays gold. 4,863 of the 4,880 gold units make no call at all, so the exposed set is
the small number of GOLD units that do call another installed unit by name: with stubs on, their calls are answered
by the vendor's proven version instead of the real native body, and if any of those stops being gold the stub is
unfaithful and the mechanism must not be shipped on by default.

Reports per row and a single verdict: SAFE (no gold lost) or NOT SAFE (list the losses).
"""
import importlib.util
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))


def load_judge(tag):
    spec = importlib.util.spec_from_file_location('jg_' + tag, os.path.join(ROOT, 'tools', 'judge_native.py'))
    mod = importlib.util.module_from_spec(spec)
    sys.modules['jg_' + tag] = mod
    spec.loader.exec_module(mod)
    return mod


def main():
    store = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
    verdicts = json.load(open(store, encoding='utf-8')) if os.path.isfile(store) else {}
    import judge_stubs as STUBS
    reg = STUBS.registry()
    idx = STUBS.native_index()
    gold_callers = []
    for e in sorted(idx):
        v = verdicts.get(e) or {}
        if v.get('tier') != 'gold':
            continue
        p = idx[e].get('c')
        if not p:
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        callees = STUBS.caller_callees(t, exclude=e)
        if callees:
            stubbable = [c for c in callees if STUBS.stub_for(c)[0]]
            gold_callers.append((e, len(callees), len(stubbable)))
    print('gold units that call another installed unit: %d' % len(gold_callers))
    limit = int(os.environ.get('N', '24'))
    rows = [e for (e, _c, s) in gold_callers if s > 0][:limit]
    print('of those, with at least one stubbable callee: %d; testing %d: %s'
          % (sum(1 for r in gold_callers if r[2] > 0), len(rows), rows))
    if not rows:
        print('nothing exposed - the mechanism cannot move gold in this sample')
        return 0

    os.environ['PNX_REF_STUBS'] = '0'
    OFF = load_judge('goff')
    OFF.REF_STUBS = False
    a = OFF.judge_x86(rows)
    os.environ['PNX_REF_STUBS'] = '1'
    ON = load_judge('gon')
    ON.REF_STUBS = True
    b = ON.judge_x86(rows)

    lost = []
    for e in rows:
        ta = (a.get(e) or {}).get('tier')
        tb = (b.get(e) or {}).get('tier')
        flag = '' if ta == tb else ('  <== CHANGED' if tb != 'gold' else '')
        print('  %s OFF=%-6s ON=%-6s%s' % (e, ta, tb, flag))
        if ta == 'gold' and tb != 'gold':
            lost.append(e)
    print('\ngold OFF %d -> ON %d of %d' % (sum(1 for e in rows if (a.get(e) or {}).get('tier') == 'gold'),
                                            sum(1 for e in rows if (b.get(e) or {}).get('tier') == 'gold'),
                                            len(rows)))
    print('VERDICT: %s' % ('SAFE (no gold lost)' if not lost else 'NOT SAFE - lost %s' % lost))
    return 0 if not lost else 1


if __name__ == '__main__':
    sys.exit(main())
