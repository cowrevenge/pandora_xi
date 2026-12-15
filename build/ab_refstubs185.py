"""Pass 185 A/B: do reference stubs actually turn failing callers gold?

Judge the same units twice - with the real callee bodies linked (PNX_REF_STUBS=0, today's behaviour) and with
reference stubs (on) - through judge_x86 directly, so no verdict is written to the store by an unverified run.

Rows are chosen from units that CALL another native unit by name and are currently judged not-gold, which is the
population the rule is for (calls-by-name pass 0.5%). If the stubs do nothing here, the rule is inert and must not
be shipped; if a row that was gold gets worse, the stub is wrong.
"""
import importlib.util
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

N = int(os.environ.get('N', '8'))


def load_judge(tag):
    spec = importlib.util.spec_from_file_location('jn_' + tag, os.path.join(ROOT, 'tools', 'judge_native.py'))
    mod = importlib.util.module_from_spec(spec)
    sys.modules['jn_' + tag] = mod
    spec.loader.exec_module(mod)
    return mod


def caller_units(verdicts, want=40):
    """installed units that call another installed unit by name, smallest first, not gold."""
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    by_name = {}
    for e, x in reg.items():
        nm = (x or {}).get('name')
        if nm:
            by_name.setdefault(nm, e)
    out = []
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import judge_stubs as STUBS                                    # noqa: E402
    idx = STUBS.native_index()
    for e in idx:
        p = idx[e].get('c')
        if not p:
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        callees = STUBS.caller_callees(t, exclude=e)
        if not callees:
            continue
        v = verdicts.get(e) or {}
        if v.get('tier') == 'gold':
            continue
        out.append((len(t), e, len(callees)))
    out.sort()
    return [e for (_s, e, _c) in out[:want]]


def main():
    store = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
    verdicts = json.load(open(store, encoding='utf-8')) if os.path.isfile(store) else {}
    rows = caller_units(verdicts)
    print('candidate caller units (not gold, calls by name): %d' % len(rows))
    rows = rows[:N]
    print('judging %d: %s\n' % (len(rows), rows))

    os.environ['PNX_REF_STUBS'] = '0'
    OFF = load_judge('off')
    OFF.REF_STUBS = False
    a = OFF.judge_x86(rows)
    os.environ['PNX_REF_STUBS'] = '1'
    ON = load_judge('on')
    ON.REF_STUBS = True
    b = ON.judge_x86(rows)

    def brief(v):
        if not isinstance(v, dict):
            return str(v)[:60]
        return 'tier=%s why=%s blocks=%s clean=%s mismatch=%s' % (
            v.get('tier'), v.get('why') or v.get('first'), v.get('blocks'), v.get('clean'),
            str(v.get('mismatch') or v.get('diff'))[:40])

    gold_off = sum(1 for e in rows if (a.get(e) or {}).get('tier') == 'gold')
    gold_on = sum(1 for e in rows if (b.get(e) or {}).get('tier') == 'gold')
    print('\n%-10s %-46s %-46s' % ('entry', 'OFF (real bodies)', 'ON (reference stubs)'))
    for e in rows:
        print('%-10s %-46s %-46s' % (e, brief(a.get(e)), brief(b.get(e))))
    print('\ngold: OFF %d -> ON %d of %d   (stubs covered entries: %d)'
          % (gold_off, gold_on, len(rows), len(getattr(ON, 'LAST_STUBBED', ()) or ())))
    return 0


if __name__ == '__main__':
    sys.exit(main())
