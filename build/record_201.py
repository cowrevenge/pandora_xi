"""Record pass 201 in notes/last_pass.json (the reverted ordinary-call seam + the release-path caller closure)."""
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
st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold = sum(1 for r in st.values() if (r or {}).get('tier') == 'gold')

d['class'] = ('pass 201: the ordinary-call seam TRIED AND REVERTED, plus the release fix it exposed. Group '
              'makes_calls x fault (354 rows). Side A routes a stubbed call through the vendor cow_stub_call '
              '(vendor/tools/cow/cowdiff.c:717); side B called the real unit. Routed side B the same way and '
              'it worked - but bought 1 gold against 9 link errors, so per never ship a rule that gains 0 the '
              'station rule came out and the two strictly-correct judge fixes stayed in.')
d['native_delta'] = 0
d['gold_delta'] = gold - int(d.get('board', {}).get('judged_gold') or gold)
d['group'] = ('makes_calls x fault, 354 rows. Smallest unit 10015290 (YmDB_SetProjection). Evidence: '
              'COWDIFF CALLS went from "A made 1, B made 0" to "A made 1, B made 1", esp became equal, and the '
              'first mismatch moved fault -> eax. Control: 193/354 moved, 0 unexplained, predicate 8/8, compile '
              '40/40 both widths, no-drift 3/120 gold moved. Released 216, re-judged: +1 gold (10002c00), 9 '
              'error/link_error, 1 gold lost (10003640, a double pop on a TAIL entry - side B 4 bytes above '
              'side A, reg=esp 0fbc37d4/0fbc37d8), fixed by ordinary_call_seam_ok_201 and restored.')
d['rule'] = ('no station rule shipped. KEPT: tools/judge_native.py link_files_for compiles the shim when the '
             'unit names either wrapper (pnx_tail_ or pnx_call_) and callee_closure follows the registry '
             'call_seams - both data-gated and inert while no row carries call_seams (verified 0). REVERTED: '
             'PNX_CALLSEAM201 and the ordinary-only guard, newest-first, and the 216 rows re-rendered back '
             '(0 pnx_call_ left in src/native, units on disk 21,280 == registry 21,280). The reopening '
             'condition is the link-closure DEPTH: a seamed callee still has unresolved externals of its own '
             '(_CApp_CApp_start_main_loop_flag, _nt_game_shutdown_if_running, _operator_delete, '
             '_Acter_ShutdownGlobals -> LNK1120).')
measured = {}
measured['pass201_arity_break'] = (
    'Reverting left three installed callers disagreeing with two callees whose headers had grown in_* '
    'machine-register inputs: free/Frame_Render_10011a00.c (expected 8, have 4), '
    'MainFlow/MainFlow_fn_100149b0_100149b0.c and MainFlow_MainFlow_pol_message_update_10014a30.c (expected 10, '
    'have 5), against callees 10014120 and 10014c90. installed_callers_197 reports 3 and 1 callers, so the '
    'index is right and the pass-199 guard simply does not cover the in_* route.')
measured['pass201_choice'] = (
    'Did NOT extend the guard to in_*: that would refuse a signature the vendor lift proves the callee reads, '
    'trading fidelity for staleness. Instead build/reship_184.py gained a CALLER CLOSURE - a release that '
    'changes a header re-renders the installed rows that call it, bounded to 6 rounds, re-reading the tree '
    'between rounds - and build/caller_sync.py is the same check standalone. Its known-answer control: '
    '--from-git names exactly the three rows the compiler flagged, plus three already synced.')
measured['pass201_tree'] = (
    'The three callers re-rendered (TAG=201callers, all tells=[] x64=ok x86=ok include-ok=True; typed zeros '
    'where the caller cannot name a register, the pass-91 authority). Full cross-unit build: x64 21,280 ok / 0 '
    'fail, x86 21,280 ok / 0 fail, pointer-width 0. Store 1,293 rows judged on the counted judge, 371 gold, '
    '360 control-trusted.')
measured['pass201_instrument_bugs'] = (
    'build/post188.py reads res["per_arch"], a key full_build does not return, so it prints "x64 failures: 0" '
    'unconditionally - retired in favour of build/whole188.py. build/patch_calleralias201.py was written on a '
    'theory the measurement disproved (the index already saw the callers); HELD, not applied. Two defects in '
    'the new reship closure were caught by reading it back before its first run: an uninitialised CHANGED set '
    'and a stray conditional left from an edit.')
d['measured'] = measured
d['pass'] = 201
d['next'] = ('(1) PHASE 3 next group: pnx_frame x fault, 304 rows (195 at zero coverage) - head 101201c0, a '
             'tail unit that writes [ecx+0x24..] then pops esi and tail-bridges to the installed '
             'CTkObList_RemoveAll (101265d0); its record is fail/fault blocks=0/16 clean=0. (2) keep the '
             'standing drain running (build/queue32.py, XPOOL=pool195.json, ~20,000 rows left). (3) Phase 1 '
             'stub fidelity: 101cc4c0 minimal case, re-run build/goldcallers185.py, flip PNX_REF_STUBS default '
             'on only when 10 gold stays 10. (4) PHASE 2: convert the not-native targets 20+ sites wait on, '
             'most first (0x10152ef0 1,129).')
d['board'] = board_from_readme()
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 201; gold_delta %s (store gold %d)' % (d['gold_delta'], gold))
print('board:', json.dumps(d['board'])[:220])
