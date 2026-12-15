"""PASS 188: record the pass that closed the esp dispute for the tail-call family, and named the next one."""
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

d['class'] = ('pass 188: the tail-call esp rule. Group taken = clean callers whose callees are ALL gold '
              '(1,286 units; the head of the smallest-first list is the 0x101528xx family, 245 B each, all '
              'failing esp against one gold callee). Rule changed = tools/nativeize.py emits, into OUR shim, '
              'g->esp += 4u for an entry whose vendor adapter declares the tail call, records 0 push(es) and '
              'does not itself write g->esp. x64 errors 0 (whole tree 21,280 ok at both widths).')
d['native_delta'] = 0
d['gold_delta'] = 0
d['group'] = 'clean callers whose callees are all gold -> tail-call entries (678: 306 fail, 372 never judged, 0 gold)'
d['rule'] = ('nativeize.py shim assembly: a TAIL-CALL entry must leave esp where the target\'s own `ret` left '
             'it (PNX_TAILESP188=0 restores the old shim)')
d['measured']['pass188'] = (
    'MEASURED CAUSE (10152800, 32-bit harness, unmasked raw line): 10 mismatches, first at state 0 (esp), '
    'reg=esp 0fbc37d4/0fbc37d0, afault=0, asym=0, fault 0/0, blocks=0/3 - esp is the ONLY mismatch and side B '
    'is exactly one word low. The vendor adapter explains it: "TAIL CALL: this entry ends in `jmp 0x10257880`, '
    'not `call`+`ret`, so the frame has no epilogue ... the target\'s own `ret` returned for this entry, popping '
    'OUR CALLER\'s return-address slot". In the lift that is true because the jump goes through the vendor tail '
    'helper; our native body turns the same jump into a plain C call and returns, so nobody pops. '
    'CONTROL (build/control_tailesp188.py, seven arms, gated IN PROCESS, OFF = git show HEAD:tools/nativeize.py '
    'as a second module): 678 rows both ways, 664 gain EXACTLY the one esp line, 14 unchanged (all of them the '
    'refused shape: pushes != 0 AND the adapter writes g->esp), 0 unexplained, 0 shape violations, 297 installed '
    'non-tail rows render IDENTICALLY. Two guards earned by being wrong: the esp test must be a WRITE not a '
    'mention (every adapter opens `uint32_t sp0 = g->esp;` - a mention test left the rule INERT on all 678 and '
    'only the smoke test printing added lines exposed it), and the 0-push condition is live (14 rows). '
    'REGRESSION GATE before shipping (build/tail_esp188.py): 678 entries have the shape, 306 fail / 372 '
    'unjudged / 0 gold - nothing to lose. RELEASED: build/rel188.py re-rendered all 678 through the gate '
    '(678 reshipped, 0 kept-old, each tells=[] x64=ok x86=ok include-ok=True); invariants 21,280 units on disk '
    '== 21,280 registry, 0 orphans, 664 shims with exactly one esp advance, 0 with two. '
    'AFTER: esp dispute gone (0fbc37d4/0fbc37d0 -> equal) and coverage 0/3 -> 3/3; the row is not gold because '
    'the next mismatch is `call count` - COWDIFF CALLS says A made 1, B made 0 (side A routes the tail call '
    'through the harness seam cow_stub_call(g,target,real), which LOGS target + the four words above esp; side '
    'B\'s named C call logs nothing, and cow_bridge_ is itself a classify tell so the unit cannot carry it). '
    'I tried the seam by hand once (build/seam_exp188.py, both files restored) and it traded call count for '
    'fault/blocks 0/3, so it is not sufficient alone - recorded, not half-shipped. The group gets one more '
    'attempt before notes/WALL.md. '
    'INSTRUMENT CORRECTION worth keeping: my post-batch whole-tree check reported 0 failures because it read '
    'res["per_arch"], a key tools/status.py full_build does not return (it returns {arch: {ok,fail,unmeasured,'
    'ptrw,failures}}). The board disagreed (x64 errors 2); re-measured with the right key there really were 2 '
    'failures at both widths, both from EARLIER callee drift, not this batch (App_InitScene_10010d20 too few '
    'arguments expected 7 have 3; JkJobChangeKind_dtor_1024c980 includes a header its renamed callee no longer '
    'writes). Re-rendered through the same gate; tree now 21,280 ok / 0 fail / 0 unmeasured / 0 pointer-width '
    'at x64 and x86. LESSON: a counter whose key I did not read in the source is not a measurement. '
    'ALSO STARTED: build/x86lane188.py judges the family on the 32-bit judge into its own store with the '
    'sabotage control run on THAT judge (judge_native.poison_control re-runs the x64 prover, and this goal '
    'counts the 32-bit one), and re-asks a row singly whenever the prover gave a no-answer reason (19 of 25 '
    'early errors were no_adapter, and the same rows judged alone return real verdicts).')
d['board'] = board_from_readme()
d['commit'] = sha
d['pass'] = 188
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('recorded pass 188:', d.get('class')[:60], '| board', d.get('board'))
