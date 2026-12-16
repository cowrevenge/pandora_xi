"""PASS 220 - Phase 3's composition check, run for the first time with stubs actually ON.

WHAT THE GOAL ASKS (verbatim): 'Composition check, every 10 passes: take 200 gold callers whose callees are all
gold and rejudge them with the real callees linked in place of the stubs. Any that fail go in
notes/COMPOSITION.csv and are worked as a group.'

WHY IT IS A REAL TEST NOW: pass 219 made reference stubs the default, so the drain's gold is gold UNDER A STUB.
A row is only trustworthy if it is gold in both arms. build/comp_select220.py took the sample (21 rows today -
the whole population of gold rows on the counted 32-bit judge that call another installed unit whose callees are
ALL gold here; the sample is capped by the data, not by the 200 ceiling, and that is written on the board).

MECHANICS AND THE RULES IT RESPECTS
  * one row per judge_x86 call (a multi-row chunk overflows the COW_LIFT_EXTRA_SRCS environment cap and books
    link_error, which pass 219 mistook for a verdict);
  * its OWN prover scratch (PNX_X86_TAG / PNX_X86_BUILD, build/patch_tag220.py) and its own TREE / JUDGE_SRC, so
    the standing drain is NEVER stopped - the goal says it runs continuously;
  * it does not write the counted store: JN.VERDICTS points at build/judge/verdicts_comp220_<arm>.json and
    PNX_X86_BOOK is left unset;
  * resumable: results are appended to build/composition220_results.json after every row and a restart skips
    rows already done, because a killed run with buffered output teaches nothing.
"""
import csv
import importlib.util
import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

SAMPLE = os.path.join(ROOT, 'build', 'composition220.json')
RESULTS = os.path.join(ROOT, 'build', 'composition220_results.json')
OUT = os.path.join(ROOT, 'notes', 'COMPOSITION.csv')
VENDOR = os.environ.get('COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')

plan = json.load(open(SAMPLE, encoding='utf-8'))
rows = plan['rows']
entries = [e for e in plan['sample']]

os.environ['PNX_X86_TAG'] = 'pnx32comp220'
os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnx32_comp220')
os.environ.pop('PNX_X86_BOOK', None)

spec = importlib.util.spec_from_file_location('jn_comp220', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_comp220'] = J
spec.loader.exec_module(J)
J.TREE = os.path.join(ROOT, 'build', 'judge_tree_comp220')
J.JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src_comp220')
# An EMPTY scratch JUDGE_SRC makes assemble() print 'tree: 0 entries' and give up (the first smoke run of
# build/smoke220.py proved it): the shim is written there and read back from there. Seed it once.
import shutil
if not os.path.isdir(J.JUDGE_SRC) or not os.listdir(J.JUDGE_SRC):
    shutil.copytree(os.path.join(ROOT, 'build', 'judge_src'), J.JUDGE_SRC, dirs_exist_ok=True)
print('scratch JUDGE_SRC: %d files' % len(os.listdir(J.JUDGE_SRC)), flush=True)

res = {}
if os.path.exists(RESULTS):
    try:
        res = json.load(open(RESULTS, encoding='utf-8'))
    except Exception:
        res = {}


def brief(rec):
    if not rec:
        return {'tier': None, 'why': None, 'blocks': None, 'clean': None}
    return {'tier': rec.get('tier'), 'why': rec.get('why'), 'blocks': rec.get('blocks'),
            'clean': rec.get('clean')}


def run_arm(entry, stubs):
    J.REF_STUBS = bool(stubs)
    J.VERDICTS = os.path.join(ROOT, 'build', 'judge',
                              'verdicts_comp220_%s.json' % ('stub' if stubs else 'real'))
    t0 = time.time()
    try:
        r = J.judge_x86([entry]) or {}
    except Exception as exc:
        return {'tier': 'probe_exception', 'why': repr(exc)[:120], 'blocks': None, 'clean': None,
                'secs': round(time.time() - t0), 'stubbed': []}
    # EVIDENCE THAT THE ARM FIRED. tools/judge_stubs.py fails CLOSED (pass 187's original_needs guard refuses a
    # callee whose vendor lift reads g-><reg> or [esp+N] the signature cannot supply), so 'stubs on' does not
    # mean 'this row was judged under a stub'. LAST_STUBBED is what assemble actually replaced; intersect it with
    # this row's own callees, because an arm that quietly fell back to the real body is an arm that did not run.
    stubbed = []
    try:
        ls = set(getattr(J, 'LAST_STUBBED', set()) or ())
        stubbed = sorted(ls & set(rows[entry]['callees']))
    except Exception:                                          # noqa: BLE001 - evidence, not a gate
        stubbed = []
    return dict(brief(r.get(entry)), secs=round(time.time() - t0), stubbed=stubbed)


print('composition check: %d rows, both arms, one row per call' % len(entries), flush=True)
for e in entries:
    if e in res and res[e].get('stub') and res[e].get('real'):
        print('  %s already done' % e, flush=True)
        continue
    rec = res.get(e) or {}
    if not rec.get('stub'):
        rec['stub'] = run_arm(e, True)
    if not rec.get('real'):
        rec['real'] = run_arm(e, False)
    rec['callees'] = rows[e]['callees']
    rec['trusted'] = rows[e]['trusted']
    rec['stored'] = {'tier': 'gold', 'blocks': rows[e]['blocks'], 'clean': rows[e]['clean'],
                     'why': rows[e]['why']}
    res[e] = rec
    json.dump(res, open(RESULTS, 'w', encoding='utf-8'), indent=1)
    print('  %s callees=%d stub=%s/%s(stubbed %d) real=%s/%s' % (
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
            # the arm did not fire: the stub was REFUSED, so both arms linked the same body and this row proves
            # nothing about stub fidelity - say so in the row instead of quietly calling it ok.
            bad.append('stub arm did not fire (stub refused, real body linked)')
        w.writerow([e, ','.join(r.get('callees', [])), s.get('tier'), s.get('why'), s.get('blocks'),
                    s.get('clean'), rl.get('tier'), rl.get('why'), rl.get('blocks'), rl.get('clean'),
                    (r.get('stored') or {}).get('blocks'), (r.get('stored') or {}).get('clean'),
                    ','.join(got) or 'NONE', '; '.join(bad) or 'ok', r.get('trusted')])
        if bad:
            fails.append((e, bad, s, rl))

n = len(entries)
print('COMPOSITION: %d rows checked; %d gold in BOTH arms; %d flagged'
      % (n, sum(1 for e in entries if res.get(e, {}).get('stub', {}).get('tier') == 'gold'
                and res.get(e, {}).get('real', {}).get('tier') == 'gold'), len(fails)), flush=True)
print('  the stub arm actually replaced a callee in %d of %d rows (the rest had their stub REFUSED by'
      ' tools/judge_stubs.py, so those rows test nothing about stub fidelity)' % (stubbed_any, n), flush=True)
for e, bad, s, rl in fails[:20]:
    print('   %s  %s   stub=%s/%s real=%s/%s' % (e, '; '.join(bad), s.get('tier'), s.get('blocks'),
                                                 rl.get('tier'), rl.get('blocks')), flush=True)
print('wrote %s' % OUT, flush=True)
print('DONE', flush=True)
