"""PASS 208 experiment: does Phase 1 (reference stubs) convert the by-name / narrow-adapter family?

The rows in build/narrowcallers208.json call a callee whose vendor ADAPTER narrows an incoming word, and our
unit calls that callee BY NAME, so side B skips the adapter side A runs. Two ways to fix that exist and they are
not the same change:

  A. PNX_REF_STUBS=1 - Phase 1. The judge build replaces the callee's native body with a reference stub that
     calls the vendor's proven version, which runs the adapter. If these rows turn gold, Phase 1 is carrying
     real fidelity and the 10-gold-to-9 regression that keeps it off needs fixing on its own merits.
  B. a station rule that masks the argument to the width the callee reads.

This measures A on a sample, with today's behaviour as the control, WITHOUT touching the counted store: the
judge's verdict file is pointed at build/judge/verdicts_x86_exp.json for both arms.

Run with the drain stopped (both arms use the same 32-bit build directory).
"""
import io
import json
import os
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

N = int(os.environ.get('SAMPLE', '12'))
pool = json.load(io.open(os.path.join(HERE, 'narrowcallers208.json'), encoding='utf-8'))
store = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))

# prefer rows that already have a shim (installed rows do) and skip rows judged gold today, so a stub
# regression cannot be mistaken for progress and an already-gold row cannot be lost by the experiment
have_shim = [e for e in pool
             if os.path.exists(os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e))]
cands = [e for e in have_shim if (store.get(e) or {}).get('tier') != 'gold']
entries = sorted(cands)[:N]
print('pool %d ; with a shim %d ; sampling %d: %s' % (len(pool), len(have_shim), len(entries), entries))

import judge_native as JN                                       # noqa: E402

results = {}
for arm in (False, True):
    JN.REF_STUBS = arm
    JN.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_exp.json')
    if os.path.exists(JN.VERDICTS):
        os.remove(JN.VERDICTS)
    for m in [k for k in list(sys.modules) if k.startswith('judge_stubs')]:
        del sys.modules[m]
    t0 = time.time()
    print('\n===== arm: PNX_REF_STUBS=%s =====' % ('1' if arm else '0'), flush=True)
    try:
        v = JN.judge_x86(entries)
    except Exception as exc:                                    # noqa: BLE001
        print('  arm raised %r' % exc)
        v = {}
    results[arm] = v
    print('  arm took %.0fs' % (time.time() - t0))

print('\n== verdicts per row (control = stubs off, test = stubs on) ==')
moves = {'gold->not': [], 'not->gold': [], 'same': 0, 'other': []}
for e in entries:
    a = results.get(False, {}).get(e) or {}
    b = results.get(True, {}).get(e) or {}
    ta, tb = a.get('tier'), b.get('tier')
    print('  %-10s off=%-6s %-14s on=%-6s %-14s  blocks %s -> %s  clean %s -> %s'
          % (e, ta, a.get('why') or '', tb, b.get('why') or '',
             a.get('blocks'), b.get('blocks'), a.get('clean'), b.get('clean')))
    if ta == 'gold' and tb != 'gold':
        moves['gold->not'].append(e)
    elif ta != 'gold' and tb == 'gold':
        moves['not->gold'].append(e)
    elif ta == tb:
        moves['same'] += 1
    else:
        moves['other'].append(e)
print('\nnewly gold with stubs: %d %s' % (len(moves['not->gold']), moves['not->gold']))
print('gold LOST under stubs:  %d %s' % (len(moves['gold->not']), moves['gold->not']))
print('unchanged: %d ; other tier moves: %s' % (moves['same'], moves['other']))
json.dump({'off': results.get(False), 'on': results.get(True), 'entries': entries},
          io.open(os.path.join(HERE, 'refstub_exp208.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/refstub_exp208.json')
