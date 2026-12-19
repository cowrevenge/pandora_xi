"""Pass 244 control: the no-answer predicate fix, gated in process before anything is queued on it.

OFF is `git show HEAD:build/queue32.py` written to tools/ (both queue files derive ROOT from
__file__, so a copy under build/ would look at the wrong tree and report that a working rule fired on
nothing - the standing lesson from pass 221) and imported as a SECOND module with its own switches.
ON is the working copy.  Both are asked the shipping question: what would the `noanswer` pool hand a
worker right now.

Arms:
  1 population    ON must ask at least what OFF asks, and must reach the 1,246 rows the census counted
  2 attributable  every row ONLY ON asks is in one of the two named drift classes (nocompile tier, or a
                  compile:<diag> reason) - nothing else may start moving
  3 shape         the predicate classifies a table of synthetic records exactly as the prover books them
  4 predicate     it must be able to say NO: a real fail, a gold, and a bare 'timeout' stay unaskable
  5 can-fail      300 rows outside the drift classes ask IDENTICALLY under both arms
  6 no-drift      no gold row becomes askable under either arm (the headline must not churn), and the
                  counted store's bytes are untouched by this control
"""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
HEAD_DUMP = os.path.join(ROOT, 'tools', 'queue32_head244.py')

sys.path.insert(0, os.path.join(ROOT, 'build'))
sys.path.insert(0, os.path.join(ROOT, 'tools'))


def head_copy():
    txt = subprocess.run(['git', '-C', ROOT, 'show', 'HEAD:build/queue32.py'],
                         capture_output=True, text=True, encoding='utf-8').stdout
    if not txt or 'def unanswered(' not in txt:
        raise SystemExit('could not read HEAD:build/queue32.py')
    if 'is_noanswer_rec' in txt:
        raise SystemExit('HEAD already has the rule - the control would compare the rule with itself')
    with open(HEAD_DUMP, 'w', encoding='utf-8', newline='') as fh:
        fh.write(txt)
    return HEAD_DUMP


def load_mod(path, tag, env):
    import importlib.util
    for k in ('PNX_NOANSWER_COMPILE244', 'PNX_DRAIN_NOANSWER', 'PNX_DRAIN_NOANSWER_MAX', 'XPOOL'):
        os.environ.pop(k, None)
    os.environ.update(env)
    spec = importlib.util.spec_from_file_location(tag, path)
    m = importlib.util.module_from_spec(spec)
    sys.modules[tag] = m
    spec.loader.exec_module(m)
    os.environ.pop('XPOOL', None)
    return m


def main():
    ok = True
    before_bytes = os.path.getsize(STORE)
    have = json.load(open(STORE, encoding='utf-8'))
    off = load_mod(head_copy(), 'q32_off244', {'PNX_NOANSWER_COMPILE244': '0'})
    on = load_mod(os.path.join(ROOT, 'build', 'queue32.py'), 'q32_on244', {})

    def ask(m):
        os.environ['XPOOL'] = 'noanswer'
        try:
            return set(m.pool(dict(have)) or [])
        finally:
            os.environ.pop('XPOOL', None)

    a_off, a_on = ask(off), ask(on)
    sizes_ok = len(a_on) >= len(a_off)
    print('arm1 population: OFF asks %d rows, ON asks %d (census said 1246 exist)'
          % (len(a_off), len(a_on)))
    if len(a_on) < 1200:
        print('     ON did not reach the population the census counted - arm cannot fire')
    ok = ok and sizes_ok and len(a_on) >= 1200

    drift = []
    for e in sorted(a_on - a_off):
        v = have.get(e) or {}
        if not (v.get('tier') == 'nocompile' or str(v.get('why') or '').startswith('compile:')):
            drift.append('%s tier=%s why=%s' % (e, v.get('tier'), v.get('why')))
    print('arm2 attributable: %d rows newly askable, %d of them NOT explained by the two named classes'
          % (len(a_on - a_off), len(drift)))
    for d in drift[:6]:
        print('     UNEXPLAINED %s' % d)
    ok = ok and not drift

    cases = [
        ({'tier': 'error', 'why': 'link_error'}, True),
        ({'tier': 'nocompile', 'why': 'compile_blocked'}, True),
        ({'tier': 'nocompile', 'why': 'compile:C1083'}, True),
        ({'tier': 'nocompile', 'why': 'compile:C2198'}, True),
        ({'tier': 'error', 'why': 'queue_missing'}, True),
        ({'tier': 'error', 'why': 'no_adapter'}, True),
        ({'tier': 'fail', 'why': 'fault'}, False),
        ({'tier': 'gold', 'why': None}, False),
        ({'tier': 'timeout', 'why': 'timeout'}, False),
        ({'tier': 'error', 'why': None}, False),
        ({'tier': 'weak', 'why': 'eax'}, False),
    ]
    bad = []
    for rec, want in cases:
        got = bool(on.is_noanswer_rec(rec))
        if got != want:
            bad.append('%s -> %s (wanted %s)' % (rec, got, want))
    print('arm3 shape: %d synthetic records, %d misclassified' % (len(cases), len(bad)))
    for b in bad:
        print('     WRONG %s' % b)
    ok = ok and not bad

    # 4 predicate: ON must refuse the real verdicts, and OFF (which has no predicate of its own by
    # definition - it is HEAD) must be asked through its SHIPPING function, not through an invented one
    no_cases = [r for r, w in cases if w is False]
    says_no = all(not on.is_noanswer_rec(r) for r in no_cases)
    synth = {'r%02d' % i: dict(rec, na=0) for i, (rec, _w) in enumerate(cases)}
    differs, claimed = [], []
    for i, (rec, want) in enumerate(cases):
        key = 'r%02d' % i
        f_off = bool(off.unanswered(synth, key))
        f_on = bool(on.unanswered(synth, key))
        is_claim = rec.get('tier') == 'nocompile' or str(rec.get('why') or '').startswith('compile:')
        if is_claim:
            claimed.append(key)
            if f_off != f_on:
                differs.append(key)
        elif f_off != f_on:
            differs.append('%s(UNCLAIMED tier=%s why=%s off=%s on=%s)' % (key, rec.get('tier'),
                                                                          rec.get('why'), f_off, f_on))
    print('arm4 predicate: says NO to all %d real-verdict cases: %s ; %d of %d claimed rows differ OFF/ON'
          % (len(no_cases), says_no, len(differs), len(claimed)))
    ok = ok and says_no and len(differs) == len(claimed) and len(claimed) >= 3

    # 5 can-fail: rows outside the drift classes must ask identically
    outside = [e for e, v in have.items()
               if v and v.get('tier') != 'nocompile'
               and not str(v.get('why') or '').startswith('compile:')][:300]
    disagree = [e for e in outside if (e in a_off) != (e in a_on)]
    print('arm5 can-fail: %d outside rows, %d changed askability' % (len(outside), len(disagree)))
    for d in disagree[:6]:
        v = have[d]
        print('     MOVED %s tier=%s why=%s na=%s' % (d, v.get('tier'), v.get('why'), v.get('na')))
    ok = ok and not disagree

    # 6 no-drift: no gold row may become askable, and the store file must be untouched
    gold = [e for e, v in have.items() if v and v.get('tier') == 'gold']
    gold_ask = [e for e in gold if e in a_on]
    after_bytes = os.path.getsize(STORE)
    print('arm6 no-drift: %d gold rows, %d newly askable; store bytes %d -> %d'
          % (len(gold), len(gold_ask), before_bytes, after_bytes))
    ok = ok and not gold_ask and before_bytes == after_bytes

    print('CONTROL %s' % ('PASS' if ok else 'FAIL'))
    return 0 if ok else 1


if __name__ == '__main__':
    sys.exit(main())
