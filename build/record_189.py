"""PASS 189: record the pass that produced the family's first gold - the tail call goes through the harness seam."""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
from record_pass_82 import board_from_readme                        # noqa: E402

P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = json.load(open(P, encoding='utf-8'))
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
b189 = json.load(open(os.path.join(ROOT, 'build', 'board189.json'), encoding='utf-8'))

d['class'] = ('pass 189: the tail-call SEAM. Same group as pass 188 (clean callers whose callees are all gold, '
              'worked through the 678-entry tail-call family). Fix #2 on the group and it is the one that '
              'produces gold: the family had 0 gold before, and 52 of the seamed rows are now gold on the '
              '32-bit judge (43 survived the sabotage control run on that judge). x64 errors 0, x86 errors 0.')
d['native_delta'] = 0
d['gold_delta'] = b189['seam']['gold']
d['group'] = ('tail-call family (678 entries whose vendor adapter says `TAIL CALL: this entry ends in jmp 0x..` '
              'and 0 push(es)) - fix #1 esp (pass 188, +0 gold), fix #2 the call seam (this pass, +52 gold)')
d['rule'] = ('nativeize.py: the shim routes the tail call through the harness\'s own seam '
             'cow_stub_call(g, target, real) so both sides LOG it and the stub table may ANSWER it; real() runs '
             'our native callee and pops the word its ret would have (PNX_TAILSEAM189=0 restores pass 188\'s '
             'shim); judge_native.py: callee_closure reads the registry tail_seam so the prover links the callee '
             'the unit no longer names')
d['measured']['pass189'] = (
    'SIDE-A/SIDE-B SPLIT, read with the harness\'s own diagnostic (COWDIFF_CALLS=1): before, `A made 1, B made '
    '0`; after, `A made 1, B made 1` with the SAME target and the same four argument words. Cause: the '
    'instrumented original calls the tail target through cow_stub_call (vendor tools/cow/cowdiff.c, non-static), '
    'which logs the call and lets the harness\'s stub table answer it - the row even carries that table, '
    '`cow_stubs_10152800[2] = { 0x10257880u, 0u }`, from judge2.stub_list(index, entry, unit_text) - so on side '
    'A the callee body never runs and cannot fault. Side B called our native callee directly: nothing logged it '
    '(call count) and it always executed (fault). One asymmetry, two failure reasons; the family was fault 89 / '
    'call count 32 of 176 judged. '
    'RULE: the shim emits pnx_tail_<target>_<entry>(uint32_t...) that stashes the args and calls '
    'cow_stub_call(g, target, real); real() calls our native callee and does g->esp += 4u. If the harness '
    'answers we match it; if nothing answers we run our own code and pop. Either branch equals side A. The unit '
    'keeps zero guest plumbing (classify clean) and the declaration sits in the HEADER - putting the extern in '
    'the unit text broke the release gate, which names the function with the first `(uint32_t|void) name(` it '
    'sees (include-ok=False). Pass 188\'s bare esp advance is REMOVED on this path: with both, side B was one '
    'word HIGH (0fbc37d4/0fbc37d8) because the harness answer already applies the pop. '
    'CONTROL (build/control_tailseam189.py, seven arms, gated IN PROCESS, OFF = git show HEAD:tools/nativeize.py '
    'as a second module so OFF is exactly pass-188-without-the-seam): 678 rows both ways, 448 SEAMED, 230 '
    'unchanged, 0 unexplained, 0 shape violations (the arm asserts the callee call is GONE from the unit, the '
    'wrapper is present, the seam call is in the shim, classify clean, at most ONE esp advance, declaration in '
    'the header), 228 declined with the reason named, 297 installed non-tail rows identical. '
    'REGRESSION: 0 of the 448 seamed rows was gold on either store before the rule. '
    'RELEASED all 448 (build/rel189.py): 448 reshipped 0 kept-old, each tells=[] x64=ok x86=ok include-ok=True; '
    'invariants 21,280 units on disk == 21,280 registry, 0 orphans; full cross-unit compile 21,280 ok / 0 fail / '
    '0 unmeasured / 0 pointer-width at x64 AND x86. '
    'BOARD HONESTY: the row claimed `judged gold (32-bit judge, survived the sabotage control)` while the figure '
    'came from build/judge/verdicts.json, which the queue fills with judge_native.run() - the x64 prover. Every '
    'gold number now names its file and judge, the 32-bit lane is a separate store (build/judge/verdicts_x86.json '
    'mirrored to notes/judged_x86.json because build/ is gitignored and this is the goal\'s number) and the '
    'sabotage control runs on THAT judge (judge_native.poison_control re-runs the x64 prover, which is not the '
    'same claim).')
d['board'] = board_from_readme()
d['commit'] = sha
d['pass'] = 189
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('recorded pass 189 | seam gold', d['gold_delta'], '| board', d['board'].get('native'))
