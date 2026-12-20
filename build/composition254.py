"""Pass 236: run the composition check with the pass-235 callee scan (both arms, resumable).

Same instrument as build/composition220.py, three changes and no others:
  * the sample comes from build/comp_select236.py, which uses judge_native.callees_of_235 - so a callee reached
    through the shim's pnx_tail_/pnx_call_ seam counts as a call (the pass-208 include-only selector missed those,
    which is exactly the blind spot pass 235 exposed);
  * its own scratch (PNX_X86_TAG / PNX_X86_BUILD, private TREE / JUDGE_SRC / VERDICTS), so the standing 32-bit
    drain is not stopped for it - the goal requires the drain to run continuously;
  * one row per judge_x86 call (a multi-row chunk overflows the COW_LIFT_EXTRA_SRCS environment cap and books
    link_error, which is a no-answer, not a verdict).

It NEVER writes the counted store. A row is flagged if it is not gold under a stub (drift), not gold with the real
callee (gold depends on the stub), or if the stub arm never fired (the stub was refused, so both arms linked the
same body and the row tests nothing about stub fidelity - recorded, not smoothed to ok).
"""
import csv
import importlib.util
import json
import os
import shutil
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

TAG = os.environ.get('TAG', '254')
SAMPLE = os.path.join(ROOT, 'build', 'composition%s.json' % TAG)
RESULTS = os.path.join(ROOT, 'build', 'composition%s_results.json' % TAG)
OUT = os.path.join(ROOT, 'notes', 'COMPOSITION.csv')

plan = json.load(open(SAMPLE, encoding='utf-8'))
rows = plan['rows']
entries = list(plan['sample'])

os.environ['PNX_X86_TAG'] = 'pnx32comp' + TAG
os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnx32_comp' + TAG)
os.environ.pop('PNX_X86_BOOK', None)

spec = importlib.util.spec_from_file_location('jn_comp' + TAG, os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_comp' + TAG] = J
spec.loader.exec_module(J)
J.TREE = os.path.join(ROOT, 'build', 'judge_tree_comp' + TAG)
J.JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src_comp' + TAG)
if not os.path.isdir(J.JUDGE_SRC) or not os.listdir(J.JUDGE_SRC):
    shutil.copytree(os.path.join(ROOT, 'build', 'judge_src'), J.JUDGE_SRC, dirs_exist_ok=True)
print('composition %s: %d rows; scratch JUDGE_SRC %d files; population %d, cap %d'
      % (TAG, len(entries), len(os.listdir(J.JUDGE_SRC)), plan.get('population'), plan.get('cap')), flush=True)

res = {}
if os.path.exists(RESULTS):
    try:
        res = json.load(open(RESULTS, encoding='utf-8'))
    except Exception:                                          # noqa: BLE001
        res = {}


def brief(rec):
    if not rec:
        return {'tier': None, 'why': None, 'blocks': None, 'clean': None}
    return {'tier': rec.get('tier'), 'why': rec.get('why'), 'blocks': rec.get('blocks'),
            'clean': rec.get('clean')}


def run_arm(entry, stubs):
    J.REF_STUBS = bool(stubs)
    J.VERDICTS = os.path.join(ROOT, 'build', 'judge',
                              'verdicts_comp%s_%s.json' % (TAG, 'stub' if stubs else 'real'))
    t0 = time.time()
    try:
        r = J.judge_x86([entry]) or {}
    except Exception as exc:                                   # noqa: BLE001
        return {'tier': 'probe_exception', 'why': repr(exc)[:120], 'blocks': None, 'clean': None,
                'secs': round(time.time() - t0), 'stubbed': []}
    stubbed = []
    try:
        ls = set(getattr(J, 'LAST_STUBBED', set()) or ())
        stubbed = sorted(ls & set(rows[entry]['callees']))
    except Exception:                                          # noqa: BLE001 - evidence, not a gate
        stubbed = []
    return dict(brief(r.get(entry)), secs=round(time.time() - t0), stubbed=stubbed)


for e in entries:
    if e in res and (res[e].get('stub') or {}).get('tier') and (res[e].get('real') or {}).get('tier'):
        continue
    rec = res.get(e) or {}
    if not (rec.get('stub') or {}).get('tier'):
        rec['stub'] = run_arm(e, True)
    if not (rec.get('real') or {}).get('tier'):
        rec['real'] = run_arm(e, False)
    rec['callees'] = rows[e]['callees']
    rec['trusted'] = rows[e].get('trusted')
    rec['stored'] = {'tier': 'gold', 'blocks': rows[e].get('blocks'), 'clean': rows[e].get('clean'),
                     'why': rows[e].get('why')}
    res[e] = rec
    json.dump(res, open(RESULTS, 'w', encoding='utf-8'), indent=1)
    print('  %s callees=%d stub=%s/%s(fired %d) real=%s/%s' % (
        e, len(rec['callees']), rec['stub']['tier'], rec['stub']['blocks'],
        len(rec['stub'].get('stubbed') or []), rec['real']['tier'], rec['real']['blocks']), flush=True)

fails = []
stubbed_any = 0
with open(OUT, 'w', encoding='utf-8', newline='') as f:
    w = csv.writer(f)
    w.writerow(['entry', 'callees', 'stub_tier', 'stub_why', 'stub_blocks', 'stub_clean',
                'real_tier', 'real_why', 'real_blocks', 'real_clean', 'stored_blocks', 'stored_clean',
                'stub_arm_replaced', 'verdict', 'trusted'])
    for e in entries:
        r = res.get(e) or {}
        s, rl = r.get('stub') or {}, r.get('real') or {}
        got = s.get('stubbed') or []
        if got:
            stubbed_any += 1
        bad = []
        if s.get('tier') != 'gold':
            bad.append('not gold under a stub (drift from the store)')
        if rl.get('tier') != 'gold':
            bad.append('not gold with the real callee (gold depends on the stub)')
        if not got and s.get('tier') == 'gold':
            bad.append('stub arm did not fire (stub refused, real body linked)')
        w.writerow([e, ','.join(r.get('callees', [])), s.get('tier'), s.get('why'), s.get('blocks'),
                    s.get('clean'), rl.get('tier'), rl.get('why'), rl.get('blocks'), rl.get('clean'),
                    (r.get('stored') or {}).get('blocks'), (r.get('stored') or {}).get('clean'),
                    ','.join(got) or 'NONE', '; '.join(bad) or 'ok', r.get('trusted')])
        if bad:
            fails.append((e, bad, s, rl))

n = len(entries)
both = sum(1 for e in entries if res.get(e, {}).get('stub', {}).get('tier') == 'gold'
           and res.get(e, {}).get('real', {}).get('tier') == 'gold')
print('COMPOSITION: %d rows checked; %d gold in BOTH arms; %d flagged' % (n, both, len(fails)), flush=True)
print('  the stub arm replaced a callee in %d of %d rows (the rest had their stub REFUSED by tools/judge_stubs.py, '
      'so those rows test nothing about stub fidelity)' % (stubbed_any, n), flush=True)
for e, bad, s, rl in fails[:25]:
    print('   %s  %s   stub=%s/%s real=%s/%s' % (e, '; '.join(bad), s.get('tier'), s.get('blocks'),
                                                 rl.get('tier'), rl.get('blocks')), flush=True)
print('wrote %s' % OUT, flush=True)
print('DONE', flush=True)

