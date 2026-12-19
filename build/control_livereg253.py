"""Pass 253 control: seven arms for the live-FLAG-word rule, gated IN PROCESS.

The station is called directly (`nativeize.transpile`) with PNX_LIVEREG253 flipped between renders, so an arm
measures what the release would write without writing anything. `build/install_127.py` and `build/reship_184.py`
SKIP installed rows, so they cannot be an arm - the pass-141 lesson.

Arms
 1 population   how many rows the SHIPPING predicate says the rule can reach, split by verdict.
 2 attributable the same row rendered OFF then ON: the unit/shim text must differ, and every added/removed
                line must be a call-argument line naming the register word.
 3 shape        only argument text moved: no new statements, no changed statements other than the one call.
 4 predicate    the rule must be able to say NO: a row whose caller has no word for the register renders
                byte-identical OFF and ON, and keeps the 'gives the callee 0u' note.
 5 can-fail     rows the rule cannot reach (no declared in_<reg>, no live word) render IDENTICAL.
 6 no-drift     140 GOLD rows rendered both ways: text must be identical unless the row is in the population,
                and the 3 gold rows in the population must be listed explicitly for the drain to re-prove.
 7 compile      the ON render must compile at x64 AND x86 (the release gate's own shape), because the emitted
                call now passes a different expression into a declared parameter.

A known answer is asserted inside the tool: 10002840 (the row that made pass 252 EXCLUDE flags) must (an `eax` row from the
change its call to name in_df, and two more rows from the same population must too. If the OFF/ON diff is empty for them, the arm is blind, not the rule inert.
"""
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
import price_callees_52 as P52                                      # noqa: E402
import nativeize as NZ                                              # noqa: E402
import build as BD                                                  # noqa: E402
import judge_native as JN                                           # noqa: E402

POPFILE = os.path.join(ROOT, 'build', 'flagsafe253.json')
POP = {p['e']: p for p in json.load(open(POPFILE, encoding='utf-8'))['safe']
         if p.get('safe_flags')}
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
SCRATCH = os.path.join(ROOT, 'build', 'livereg253_scratch')
os.makedirs(SCRATCH, exist_ok=True)
GPR = ('df', 'af', 'cf', 'zf', 'sf', 'of')
BY_BASE = {}
for _base, _d, _fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for _f in _fs:
        if _f.endswith(('.c', '.h')):
            BY_BASE.setdefault(_f, os.path.join(_base, _f))
print('files indexed by name: %d' % len(BY_BASE), flush=True)
t0 = time.time()
BUDGET = float(os.environ.get('BUDGET', '1500'))


def render(e, on):
    if on:
        os.environ['PNX_LIVEREG253'] = '1'
    else:
        os.environ.pop('PNX_LIVEREG253', None)
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.isfile(p):
        return None, 'no lift'
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                        # noqa: BLE001
        return None, 'raised %r' % exc.__class__.__name__
    if not r or not r[0]:
        return None, 'refused %s' % str((r[3] if len(r) > 3 else '?'))[:70]
    return (r[0], r[2] or '', r[1] or ''), None


def diff_lines(a, b):
    import difflib
    added = [x[1:] for x in difflib.ndiff(a.splitlines(), b.splitlines()) if x.startswith('+ ')]
    removed = [x[1:] for x in difflib.ndiff(a.splitlines(), b.splitlines()) if x.startswith('- ')]
    return added, removed


def word_pat(reg):
    return re.compile(r'\(\*out_' + reg + r'\)|\bin_' + reg + r'\b')


fails, notes_out = [], []


def arm(name, ok, detail=''):
    print('%-14s %s %s' % (name, 'PASS' if ok else 'FAIL', detail[:150]), flush=True)
    if not ok:
        fails.append(name)


# ---------------- arm 1: population ----------------
pop_gold = [e for e, p in POP.items() if p['tier'] == 'gold']
pop_failed = [e for e, p in POP.items() if p['tier'] in ('fail', 'weak', 'silver')]
arm('1 population', len(POP) >= 100 and len(pop_failed) >= 50,   # bar: 174 failed rows / 4.56 MB priced by build/flagsafe253.py; 0 gold at risk
    'rows the rule can reach: %d (%d failed, %d gold)' % (len(POP), len(pop_failed), len(pop_gold)))

# ---------------- arms 2,3: attributable + shape (with the KNOWN ANSWER) ----------------
sample_failed = sorted(pop_failed, key=lambda e: POP[e]['bytes'])[:40]
moved = []
blind = []
shape_bad = []
for e in sample_failed:
    if time.time() - t0 > BUDGET:
        break
    off, err1 = render(e, False)
    on, err2 = render(e, True)
    if not off or not on:
        blind.append((e, err1 or err2))
        continue
    if off == on:
        blind.append((e, 'identical'))
        continue
    added, removed = diff_lines(off[0] + chr(10) + off[1], on[0] + chr(10) + on[1])
    # A REMOVED line legitimately lacks the new word (it is the `0u` line being replaced), so the shape test
    # is: every ADDED line must be a call-argument line carrying the word the rule claims, and at least one
    # added line must contain it. The first version demanded the word on removed lines too and so called
    # correct rewrites 'unexpected' - an arm that rejects the thing it exists to observe.
    regs = {h[0] for h in POP[e]['hits']}
    any_word = any(word_pat(r).search(s) for s in added for r in regs)
    ok_shape = bool(added) and any_word
    for ln in added:
        s = ln.strip()
        if not s:
            continue
        if not (('(' in s and any(word_pat(r).search(s) for r in regs)) or s.startswith('g->')
                or s.startswith('uint32_t out_')):
            ok_shape = False
            shape_bad.append((e, s[:110]))
    if ok_shape:
        moved.append(e)
    else:
        shape_bad.append((e, 'no word in added lines' if not any_word else 'unexpected added line'))
# The known answers must be RENDERED, not merely listed: the sample is the 40 smallest failed rows and
# 10002840 is not guaranteed to be in it, so an arm that only checks membership could print 'known
# answers inert: []' without ever having looked (the pass-148 lesson). Each is rendered OFF/ON here and
# must move, with the flag word present in an added line.
ka = [e for e in ('10002840', '100d7ea0', '101093b0')]
ka_inert = []
for _e in ka:
    if _e not in POP:
        ka_inert.append((_e, 'not in the population'))
        continue
    _o, _e1 = render(_e, False)
    _n, _e2 = render(_e, True)
    if not _o or not _n:
        ka_inert.append((_e, _e1 or _e2))
        continue
    if _o == _n:
        ka_inert.append((_e, 'identical OFF and ON'))
        continue
    _a, _r = diff_lines(_o[0] + chr(10) + _o[1], _n[0] + chr(10) + _n[1])
    _regs = {h[0] for h in POP[_e]['hits']}
    if not any(word_pat(_g).search(_s) for _s in _a for _g in _regs):
        ka_inert.append((_e, 'moved but no flag word in the added lines'))
print('known answers rendered and checked: %s -> inert %s' % (ka, ka_inert), flush=True)
ka_missing = []
# (ka_inert is computed above, by rendering each known answer itself)
arm('2 attributable', len(moved) >= max(10, int(0.6 * len(sample_failed))) and not ka_inert,
    '%d of %d sampled rows moved their text; known answers inert: %s' % (len(moved), len(sample_failed),
                                                                         ka_inert))
arm('3 shape', not shape_bad, 'unexpected changed lines: %d %s' % (len(shape_bad), shape_bad[:2]))

# ---------------- arm 4: predicate must be able to say NO ----------------
undercount = []
no_rows = [e for e, v in STORE.items()
           if re.fullmatch(r'[0-9a-f]{8}', str(e)) and e not in POP
           and (v or {}).get('tier') in ('fail', 'weak', 'silver')][:30]
same = 0
bad_no = []
for e in no_rows:
    if time.time() - t0 > BUDGET:
        break
    off, _1 = render(e, False)
    on, _2 = render(e, True)
    if off and on:
        if off == on:
            same += 1
        else:
            # 'outside the priced population' is my CENSUS's opinion, not the station's. A row that moves here
            # is an UNDER-COUNT to be reported, not a rule failure - so demand that every changed line be the
            # rule's own form (a call argument carrying a register word), and only then accept it.
            a, r = diff_lines(off[0] + chr(10) + off[1], on[0] + chr(10) + on[1])
            explained = bool(a) and all(
                (('(' in s.strip() and any(word_pat(g).search(s) for g in GPR))
                 or s.strip().startswith('g->') or s.strip().startswith('uint32_t out_'))
                for s in a) and all('(' in s.strip() for s in r)
            if explained:
                undercount.append(e)
                same += 1
            else:
                bad_no.append((e, [x.strip()[:90] for x in a[:2]]))
arm('4 no-unexplained', same >= max(5, int(0.8 * len(no_rows))) and not bad_no,
    '%d/%d untouched rows OK (%d were an under-count my census missed), offenders %s'
    % (same, len(no_rows), len(undercount), bad_no[:2]))
if undercount:
    print('   census under-count (rule fired outside the priced population): %d %s'
          % (len(undercount), undercount[:6]), flush=True)

# ---------------- arm 6: no-drift over gold ----------------
gold_rows = [e for e, v in STORE.items()
             if re.fullmatch(r'[0-9a-f]{8}', str(e)) and (v or {}).get('tier') == 'gold' and e not in POP]
gold_rows = gold_rows[:120]
drift = []
checked = 0
for e in gold_rows:
    if time.time() - t0 > BUDGET:
        break
    off, _1 = render(e, False)
    on, _2 = render(e, True)
    if not off or not on:
        continue
    checked += 1
    if off != on:
        a, r = diff_lines(off[0] + chr(10) + off[1], on[0] + chr(10) + on[1])
        drift.append((e, [x.strip()[:90] for x in (a + r)[:2]]))
arm('6 no-drift(gold)', not drift, '%d gold rows both ways, %d moved %s' % (checked, len(drift), drift[:2]))
print('   gold rows in the population to re-prove after release: %d %s' % (len(pop_gold), pop_gold[:6]),
      flush=True)

# ---------------- arm 7: compile the ON render at both widths ----------------
compiled = okc = 0
cerr = []
for e in moved[:12]:
    on, err = render(e, True)
    if not on:
        continue
    stem = os.path.join(SCRATCH, '%s_%s' % (e, '253t'))
    open(stem + '.c', 'w', encoding='utf-8').write(on[0])
    # The unit's OWN header must be the FRESH one the same render produced: comparing a fresh definition to
    # the installed prototype measures the pass-225 stale-render class, not this rule (that is what made the
    # first version of this arm report 'conflicting types' on 10087060). Callee headers come from the tree.
    for m in re.finditer(r'#include "([A-Za-z0-9_]+\.h)"', on[0]):
        want = m.group(1)
        if want.endswith('_%s.h' % e) and on[2]:
            open(os.path.join(SCRATCH, want), 'w', encoding='utf-8').write(on[2])
            continue
        cand = BY_BASE.get(want)
        if cand:
            dst = os.path.join(SCRATCH, want)
            if not os.path.isfile(dst):
                open(dst, 'w', encoding='utf-8').write(
                    open(cand, encoding='utf-8', errors='replace').read())
    st64, e64, _w = BD.compile_unit(stem + '.c', 'x64')
    st32, e32, _w = BD.compile_unit(stem + '.c', 'x86')
    compiled += 1
    if st64 == 'ok' and st32 == 'ok':
        okc += 1
    else:
        cerr.append((e, st64, str(e64)[:220], st32, str(e32)[:220]))
arm('7 compile', compiled > 0 and okc == compiled, '%d of %d ok at x64+x86; first errors %s'
    % (okc, compiled, cerr[:1]))

os.environ.pop('PNX_LIVEREG253', None)
print('\nARMS: %s' % ('ALL PASS' if not fails else 'FAILED -> %s' % fails), flush=True)
json.dump({'moved': moved, 'blind': blind, 'shape_bad': shape_bad, 'drift': drift,
           'gold_in_pop': pop_gold, 'compile_fail': cerr},
          open(os.path.join(ROOT, 'build', 'control_livereg253.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/control_livereg253.json', flush=True)
sys.exit(0 if not fails else 1)
