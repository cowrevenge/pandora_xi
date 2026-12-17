r"""Pass 226 control: the reference stub now marshals scalar Guest state (in_fswx, in_df, in_af, ...).

OFF = tools/judge_stubs.py.bak226 imported as a SECOND module, so OFF is the pre-pass decision by construction and
the comparison asks the shipping code, not a re-implementation. The rule is JUDGE-side: no unit file moves, so the
fingerprint queue will not re-ask anything by itself - which is exactly why the arms measure the DECISION and the
acceptance gate has to re-judge the affected rows explicitly.

Arms: population, attributable, shape, predicate, can-fail, no-drift, judge.
"""
import collections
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

# --- OFF module: the pre-pass decision, loaded from the backup the patch script made
BAK = os.path.join(ROOT, 'tools', 'judge_stubs.py.bak226')
assert os.path.exists(BAK), 'no .bak226 - run build/patch_statein226.py --apply first'
_off_src = open(BAK, encoding='utf-8').read()
assert 'guest_scalar_fields' not in _off_src, 'the backup already contains the rule - OFF would be ON'
open(os.path.join(HERE, 'judge_stubs_off226.py'), 'w', encoding='utf-8').write(_off_src)
OFF = importlib.import_module('judge_stubs_off226')

price = json.load(open(os.path.join(HERE, 'price226.json'), encoding='utf-8'))
POP = sorted(set(price.get('onlyA') or []) | set(price.get('bothAB') or []))
VOCAB = re.compile(r'parameter in_(\w+) is outside the vocabulary')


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
                unit[m.group(1)] = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()


def decisions(mod, e):
    """{callee: (stubbable, why, stub_text)} for one row, asked of that module."""
    t = unit.get(e) or ''
    out = {}
    for c in list(mod.caller_callees(t, exclude=e)):
        (txt, why) = mod.stub_for(c)
        out[c] = (bool(txt), str(why), txt or '')
    return out


fails = []

# ---------------- POPULATION ----------------
print('POPULATION: %d rows the pricing said are blocked ONLY by an in_<Guest field> refusal' % len(POP), flush=True)
assert len(POP) >= 5, 'population too small to mean anything: %d' % len(POP)
gained, unchanged, worse = [], [], []
for e in POP:
    d_off, d_on = decisions(OFF, e), decisions(ON, e)
    if set(d_off) != set(d_on):
        worse.append((e, 'callee set differs'))
        continue
    refused_off = [c for (c, (ok, _w, _t)) in d_off.items() if not ok]
    refused_on = [c for (c, (ok, _w, _t)) in d_on.items() if not ok]
    if refused_off and not refused_on:
        gained.append(e)
    elif refused_off and refused_on:
        unchanged.append((e, [d_on[c][1][:48] for c in refused_on][:2]))
    elif not refused_off and refused_on:
        worse.append((e, 'ON refuses more than OFF'))
print('  gained (every callee stubbable with the rule): %d' % len(gained), flush=True)
print('  still refused for another reason: %d %s' % (len(unchanged), unchanged[:3]), flush=True)
print('  WORSE (must be 0): %d %s' % (len(worse), worse[:3]), flush=True)
if len(gained) < 3:
    fails.append('population-did-not-fire')
if worse:
    fails.append('population-worse')

# ---------------- ATTRIBUTABLE ----------------
print('\nATTRIBUTABLE: every callee that changed must have been refused for the reason this rule answers', flush=True)
unexplained = []
for e in gained:
    d_off = decisions(OFF, e)
    for (c, (ok, why, _t)) in d_off.items():
        if ok:
            continue
        m = VOCAB.search(why)
        if not (m and m.group(1) in ON.guest_scalar_fields()):
            unexplained.append((e, c, why[:60]))
print('  %d gained rows; unexplained refusal changes: %d %s' % (len(gained), len(unexplained), unexplained[:4]),
      flush=True)
if unexplained:
    fails.append('attributable')

# ---------------- SHAPE ----------------
print('\nSHAPE: for a callee that was ALREADY stubbable the text must be identical; a newly stubbable callee may '
      'only add g-><field> = (uint32_t)<param>; lines', flush=True)
bad = []
checked = 0
for e in POP[:40] + gained[:20]:
    for c in list(ON.caller_callees(unit.get(e) or '', exclude=e)):
        (t_off, _w1) = OFF.stub_for(c)
        (t_on, _w2) = ON.stub_for(c)
        checked += 1
        if t_off and t_on:
            if t_off != t_on:
                added = [l for l in t_on.splitlines() if l not in t_off.splitlines()]
                if not all(re.match(r'\s*g->\w+ = \(uint32_t\)\w+;\s*$', l or 'x') for l in added):
                    bad.append((c, added[:2]))
            continue
        if (t_off is None) != (t_on is None):
            if not t_on:
                bad.append((c, 'ON lost a stub'))
print('  %d callee decisions compared, violations %d %s' % (checked, len(bad), bad[:3]), flush=True)
if bad:
    fails.append('shape')

# ---------------- PREDICATE ----------------
print('\nPREDICTATE: ask the shipping classify; it must still be able to say NO', flush=True)
# in_esp is EXPECTED to refuse: the vendor helper owns the callee frame, so a stub that wrote g->esp would fight it
# (the rule's own comment says 'the bridge owns esp for the callee's frame'). My first arm asserted the opposite
# and blamed the rule for a design decision I had already made.
cases = [([('uint32_t', 'in_fswx'), ('uint32_t', 'in_df')], True),
         ([('uint32_t', 'in_st'), ('uint32_t', 'in_eip'), ('uint32_t', 'in_bogus')], False),
         ([('float', 'in_fswx')], False),
         ([('uint32_t', 'in_eax')], True),
         ([('uint32_t', 'in_esp')], False),
         ([('uint32_t', 'self'), ('uint32_t', 'arg1')], True)]
badp = []
for (params, want_ok) in cases:
    (cls, why) = ON.classify(params)
    got_ok = cls is not None
    if got_ok != want_ok:
        badp.append((params, want_ok, why))
    print('   %-58s ok=%-5s want=%-5s %s' % (params, got_ok, want_ok, '' if got_ok == want_ok else why), flush=True)
if badp:
    fails.append('predicate')

# ---------------- CAN-FAIL ----------------
print('\nCAN-FAIL: outside rows may move ONLY where this rule is the explanation', flush=True)
others = [e for e in sorted(unit) if e not in set(POP)][:80]
unexplained = []
moved = []
for e in others:
    d_off, d_on = decisions(OFF, e), decisions(ON, e)
    if d_off == d_on:
        continue
    moved.append(e)
    for c in set(d_off) | set(d_on):
        o = d_off.get(c, (None, 'gone', ''))
        n = d_on.get(c, (None, 'gone', ''))
        if o == n:
            continue
        m = VOCAB.search(o[1] or '')
        answered = bool(m and m.group(1) in ON.guest_scalar_fields())
        if o[0] and not n[0]:
            unexplained.append((e, c, 'LOST a stub: %s' % (n[1] or '')[:50]))
            continue
        if not o[0] and not answered:
            unexplained.append((e, c, 'changed without this rule: %s -> %s'
                                % ((o[1] or '')[:40], (n[1] or '')[:40])))
            continue
        # legitimate: the vocabulary refusal is gone, and the callee either became a stub or advanced to a later
        # refusal (e.g. 'callee pops 8 but only 1 word(s) are available'). Removing one gate must not be scored as
        # an unexplained change when the next gate is what the decision now reports.
print('  %d sampled outside, moved %d, of which UNEXPLAINED by this rule %d %s'
      % (len(others), len(moved), len(unexplained), unexplained[:4]), flush=True)
if unexplained:
    fails.append('can-fail')

# ---------------- NO-DRIFT (gold) ----------------
print('\nNO-DRIFT: gold rows must not gain a stub they did not have (that is what would change a verdict)', flush=True)
store = load(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
gold = sorted([e for (e, v) in store.items() if (v or {}).get('tier') == 'gold'])
LIMIT = int(os.environ.get('GOLDLIMIT', '700'))
gold = gold[:LIMIT]
risk = []
for e in gold:
    d_off, d_on = decisions(OFF, e), decisions(ON, e)
    if d_off != d_on:
        newly = [c for c in d_on if d_on[c][0] and not d_off.get(c, (False,))[0]]
        if newly:
            risk.append((e, newly[:2]))
print('  %d gold rows asked; rows whose decision CHANGED %d %s' % (len(gold), len(risk), risk[:6]), flush=True)
if risk:
    fails.append('gold-decisions-changed (re-judge these before the push)')

# ---------------- COMPILE / JUDGE readiness ----------------
print('\nJUDGE READINESS: the rule changes no file in the tree (judge-side), so the stale queue will NOT re-ask the '
      'gained rows by itself - the acceptance gate must re-judge them explicitly', flush=True)
dirty = os.popen('git status --porcelain src/native notes/native_registry.json types/HAZARDS.csv').read().strip()
print('  product files moved: %r (must be empty - this rule touches only the judge)' % dirty, flush=True)
if dirty:
    fails.append('product-moved')
print('\nARM RESULTS: %s' % sorted(fails))
print('VERDICT: %s' % ('PASS - re-judge the gained rows to claim gold' if not fails else 'HOLD %s' % sorted(fails)))
json.dump({'gained': gained, 'unchanged': unchanged, 'worse': worse, 'risk': risk, 'fails': fails},
          open(os.path.join(HERE, 'control_statein226.json'), 'w'), indent=1)
print('gained pool written for the drain: %d rows' % len(gained), flush=True)
json.dump(sorted(set(gained)), open(os.path.join(HERE, 'pool226.json'), 'w'))
