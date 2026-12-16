"""PASS 215 (Phase 1): can PNX_REF_STUBS default ON?

Two questions, both asked of the SHIPPING code (tools/judge_native.py loaded twice, OFF and ON, and
tools/judge_stubs.stub_for for the refusal policy - never my memory of it).

A. THE ACCEPTANCE GATE - gold stays gold. Reference stubs only change a row that calls an installed callee whose
   stub_for() actually builds; build/exposed215.py says that is 4 rows today (101cc4c0, the row that took 10 gold
   to 9 in pass 185, is now REFUSED a stub because pass 187 added the original_needs guard: its callee 0x1009ab20
   reads g->ecx which the signature does not supply, so the real body is linked). Every exposed row is re-judged
   both ways and any gold that becomes non-gold fails the pass.

B. THE PAYOFF - is there gold to be won? If a row makes calls and every callee is stubbable, then with stubs on
   none of its failures can come from another native unit's body. Sample such rows that are NOT gold today and
   re-judge them both ways; any fail -> gold is the reason to turn the mechanism on.

Nothing is booked: PNX_X86_BOOK is unset so judge_x86 writes build/judge/verdicts_x86_probe.json, and the counted
store is only read. Run with the standing drain STOPPED (both arms share the 32-bit prover scratch).
"""
import importlib.util
import io
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as STUBS                                              # noqa: E402

MAXN = int(os.environ.get('N', '8'))


def load_judge(tag):
    spec = importlib.util.spec_from_file_location('j_' + tag, os.path.join(ROOT, 'tools', 'judge_native.py'))
    mod = importlib.util.module_from_spec(spec)
    sys.modules['j_' + tag] = mod
    spec.loader.exec_module(mod)
    return mod


def main():
    x64 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
    x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    idx = STUBS.native_index()
    exposed, candidates, allstub = [], [], []
    for e in sorted(idx):
        p = idx[e].get('c')
        if not p:
            continue
        t64 = (x64.get(e) or {}).get('tier')
        t32 = (x86.get(e) or {}).get('tier')
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        callees = STUBS.caller_callees(txt, exclude=e)
        if not callees:
            continue
        yes = [c for c in callees if STUBS.stub_for(c)[0]]
        if not yes:
            continue
        rec = (e, len(callees), len(yes), t64, t32)
        if t64 == 'gold' or t32 == 'gold':
            exposed.append(rec)
        elif t32 not in ('gold', None):
            candidates.append(rec)
        if len(yes) == len(callees):
            allstub.append(rec)

    print('A. exposed GOLD rows that call a stubbable callee: %d' % len(exposed))
    for r in exposed:
        print('     %s callees=%d stubbable=%d x64=%s x86=%s' % r)
    print('B. not-gold rows with an ANSWER on the counted judge that call a stubbable callee: %d' % len(candidates))
    print('   of all stubbable-callee callers, every callee stubbable: %d' % len(allstub))

    gate = [r[0] for r in exposed]
    # the payoff sample: prefer rows whose callees are ALL stubbable (then no native body runs at all)
    order = [r[0] for r in allstub if r[3] != 'gold' and r[4] not in ('gold', None)]
    if len(order) < MAXN:
        order += [r[0] for r in candidates if r[0] not in order]
    sample = order[:MAXN]
    print('   payoff sample (%d): %s' % (len(sample), sample))
    rows = list(dict.fromkeys(gate + sample))
    if not rows:
        print('NOTHING TO MEASURE - widen the sample before quoting a verdict')
        return 1

    os.environ.pop('PNX_X86_BOOK', None)
    os.environ['PNX_REF_STUBS'] = '0'
    OFF = load_judge('off')
    OFF.REF_STUBS = False
    a = OFF.judge_x86(rows)
    os.environ['PNX_REF_STUBS'] = '1'
    ON = load_judge('on')
    ON.REF_STUBS = True
    b = ON.judge_x86(rows)

    lost, won, moved = [], [], []
    for e in rows:
        ra, rb = a.get(e) or {}, b.get(e) or {}
        ta, tb = ra.get('tier'), rb.get('tier')
        print('  %s OFF=%-8s %-18s %-8s | ON=%-8s %-18s %-8s'
              % (e, ta, ra.get('why'), ra.get('blocks'), tb, rb.get('why'), rb.get('blocks')))
        if ta == 'gold' and tb != 'gold':
            lost.append(e)
        if ta != 'gold' and tb == 'gold':
            won.append(e)
        if (ta, ra.get('blocks'), ra.get('clean')) != (tb, rb.get('blocks'), rb.get('clean')):
            moved.append(e)
    print('\nmoved %d of %d; gold lost %s; new gold %s' % (len(moved), len(rows), lost, won))
    verdict = 'SAFE TO TURN ON' if not lost else 'NOT SAFE - gold lost: %s' % lost
    if not lost and not won:
        verdict = 'SAFE but NO GAIN measured - do not turn it on for free (it must not be shipped unproven)'
    print('VERDICT: %s' % verdict)
    json.dump({'rows': rows, 'gate': gate, 'sample': sample,
               'off': {e: a.get(e) for e in rows}, 'on': {e: b.get(e) for e in rows},
               'lost': lost, 'won': won, 'exposed': [list(r) for r in exposed],
               'n_candidates': len(candidates), 'n_allstub': len(allstub)},
              io.open(os.path.join(HERE, 'stubgate215.json'), 'w', encoding='utf-8'), indent=1)
    return 0 if not lost else 1


if __name__ == '__main__':
    sys.exit(main())
