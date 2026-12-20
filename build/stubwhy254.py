"""Pass 254: ask the AUTHORITY why the reference stub never fired for 39 of the 43 composition rows.

Standing rule, earned five times: never conclude a stub outcome from my own label - ask tools/judge_stubs.stub_for,
the function the judge itself calls, and group its reasons. `stubbed: []` in the composition results means only
that the stub arm linked the same body as the real arm, so those rows test NOTHING about stub fidelity; whether
that is a refusal, a switch, or my instrument is exactly the question.

For each composition row's callee it prints:
  * stub_for(callee) -> (text, reason); (None, reason) means REFUSED, with the station's own sentence;
  * whether the row is a tail-seam row (registry field tail_seam) - PNX_STUB_SEAM222 is still OFF, so a seam
    row has no reason to have been stubbed and must not be blamed on the rule;
  * whether the callee's own header/shim are readable (a stub is built from them).
No station writes; read-only plus its own result file.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
for _m in ('build', 'lift_proof'):
    sys.modules.pop(_m, None)

RES = os.path.join(ROOT, 'build', 'composition254_results.json')
OUT = os.path.join(ROOT, 'build', 'stubwhy254.json')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

import judge_stubs as JS                                             # noqa: E402
import judge_native as JN                                            # noqa: E402

d = json.load(open(RES, encoding='utf-8'))
print('REF_STUBS default: %r   STUB_SEAM222: %r' % (os.environ.get('PNX_REF_STUBS'),
                                                    os.environ.get('PNX_STUB_SEAM222')), flush=True)
reasons = {}
rows = {}
for e, v in d.items():
    callees = v.get('callees') or []
    stubbed = sorted(set((v.get('stub') or {}).get('stubbed') or []))
    per = []
    for c in callees:
        try:
            text, why = JS.stub_for(c)
        except Exception as exc:                                      # noqa: BLE001
            text, why = None, 'raised %r' % exc.__class__.__name__
        rec = REG.get(c) or {}
        per.append({'callee': c, 'built': text is not None, 'why': why,
                    'tail_seam_of_row': bool((REG.get(e) or {}).get('tail_seam')),
                    'callee_tail_seam': bool(rec.get('tail_seam')),
                    'header': rec.get('header'), 'name': rec.get('name')})
        reasons[('built' if text is not None else (why or 'None reason'))] = \
            reasons.get(('built' if text is not None else (why or 'None reason')), 0) + 1
    rows[e] = {'callees': callees, 'stubbed_in_arm': stubbed, 'per_callee': per,
               'stub_tier': (v.get('stub') or {}).get('tier'),
               'real_tier': (v.get('real') or {}).get('tier')}
print('\nstub_for reasons over all callee edges:', flush=True)
for k, n in sorted(reasons.items(), key=lambda kv: -kv[1]):
    print('   %4d  %s' % (n, str(k)[:150]), flush=True)
nofire = [e for e, r in rows.items() if not r['stubbed_in_arm']]
print('\nrows whose stub arm linked the same body as the real arm: %d of %d' % (len(nofire), len(rows)),
      flush=True)
tail = [e for e in nofire if rows[e]['per_callee'] and rows[e]['per_callee'][0]['tail_seam_of_row']]
print('  of those, rows that are TAIL-SEAM rows (PNX_STUB_SEAM222 is OFF, so this is expected, not a defect): '
      '%d' % len(tail), flush=True)
refused = [e for e in nofire if rows[e]['per_callee'] and not rows[e]['per_callee'][0]['built']]
print('  of those, rows whose callee stub was REFUSED by the shipping builder: %d' % len(refused), flush=True)
for e in refused[:8]:
    print('     %s callee %s -> %s' % (e, rows[e]['per_callee'][0]['callee'],
                                       str(rows[e]['per_callee'][0]['why'])[:130]), flush=True)
other = [e for e in nofire if e not in tail and e not in refused]
print('  UNEXPLAINED (stub was buildable, row is not a seam, yet the arm did not use it): %d %s'
      % (len(other), other[:8]), flush=True)
json.dump({'reasons': reasons, 'rows': rows, 'nofire': nofire, 'tail': tail, 'refused': refused,
           'other': other}, open(OUT, 'w', encoding='utf-8'), indent=1)
print('\nwrote %s' % os.path.relpath(OUT, ROOT), flush=True)
