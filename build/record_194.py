"""PASS 194: record the pass - one judge fix kept, one station rule measured and taken out (0 gold, -1 gold)."""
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

d['class'] = ('pass 194: two things, only one kept. KEPT: the standing drain exposed LNK2005 - a seamed callee '
              'was compiled from its shim AND its unit .c, because the shim #includes the unit - so the 32-bit '
              'lane now keeps the shim and drops the unit .c for that entry (build/patch_double194.py, '
              'tools/judge_native.py). REVERTED: the theory that the tail family faults because the station '
              'passes 0u where the vendor\'s own bridge passes the caller\'s live eax/edx. The rule was '
              'controlled and released over 393 rows and measured +0 gold / -1 gold, so it came out.')
d['native_delta'] = 0
d['gold_delta'] = 1          # the drain's own yield (1011d970 was already gold; net gold moved 62 -> 63)
d['group'] = ('tail-call family inside "clean callers whose callees are all gold" (notes/WALL.md). Its '
              'dominant cell is fail x fault with ZERO coverage: 203 rows in the 32-bit store, 161 of them in '
              'this family. That cell is now known NOT to be caused by the zeroed register arguments, so the '
              'next group is taken from the store\'s kind table (build/groups194.py): pnx_frame x fault 150 '
              'rows (95 zero-coverage) and leaf x fault 117 (85 zero-coverage).')
d['rule'] = ('tools/judge_native.py (build/patch_double194.py) shipped. tools/nativeize.py: '
             'build/patch_tailreg194.py REVERTED (PNX_TAILREG194 no longer exists in the station); the patch '
             'script, its control and the price are kept so nobody re-derives the theory.')
measured = {}
measured['pass194_kept_link'] = (
    'Found by draining, not probing: YmDB_SetCamera_PA4_f_10015120.obj : error LNK2005: '
    '_YmDB_SetCamera_PA4_f already defined in cow_10015120.obj; fatal LNK1169. Cause: pass 193 hands the '
    'prover the SHIM for a seamed unit and the shim #includes the unit .c, so when the unit .c also arrives '
    'by another route the definition appears twice. Fix keeps the shim (it is the file that defines '
    'pnx_tail_) and drops the unit .c for that entry; siblings are other entries and stay. Measured: '
    '10015120 now returns tier=fail why=fault blocks=0/34 - a verdict instead of our link.')
measured['pass194_evidence'] = (
    'build/smallest194.py: 203 rows are fail x fault with blocks=0/N, 161 of them in the tail family; the '
    'smallest is 15 lines (100875c0). The vendor\'s own tail bridge (read-only '
    'vendor/cow_ffxi_disassembly/layout/lifted_bridges.c) is cow_bridge_tail_101590a0(g, ecx_in, edx_in, '
    'eax_in) { g->ecx = ecx_in; (void)edx_in; (void)eax_in; f_101590a0(g); } - a jmp leaves the registers '
    'alone, so the callee must see the caller\'s eax/edx, while our emitted call was (global, 0u, 0u) '
    'against a callee header of CTkInputCtrl_ClearTarget(uint32_t param_1, uint32_t in_eax, uint32_t in_edx). '
    'build/zeroprice194.py: 117 rows hand a g-><reg> to the callee and receive 0u; in 117 of 117 the unit '
    'already declares that machine input (0 unserved).')
measured['pass194_control'] = (
    'build/control_tailreg194.py (OFF = git show HEAD:tools/nativeize.py imported as a second module, all arms '
    'IN PROCESS): 678 tail rows both ways, moved 393 / unchanged 285; attributable unexplained 0; shape '
    'violations 0; predicate PASS (caller_holds_reg_194 answers known questions and can say NO); can-fail 0 of '
    '150 installed non-tail rows moved; no-drift reported 21 committed-gold rows whose text the rule moved; '
    'compile 30 ok / 0 bad at x64 AND x86. FOUR versions of my explain() arm were wrong before one was right '
    '(an argument must not be required to END with the name; (in_eax) is not a cast; (unsigned char *) is a '
    'type; token alignment calls correct rows unexplained) - the final arm is arithmetic: fold 0u and '
    'in_/machine_<reg> to one placeholder, require the renderings IDENTICAL, and require the zeros lost to '
    'equal the register inputs gained.')
measured['pass194_measurement'] = (
    'Release: 393 of 393 re-rendered through the gate, 0 listed, 21,280 units == 21,280 registry. Measurement '
    'into a SCRATCH store so the counted store was never at risk (build/measure194.py, 90 rows = the 21 '
    'committed-gold rows the rule moved + 69 reward rows): verdicts {gold 20, fail 70}, GAINED 0, LOST 1 '
    '(1011d970 gold 4/4 clean=100 -> fail/fault clean=14). Decision: rule REVERTED, 393 rows re-rendered back '
    'through the gate (393 of 393, 0 listed), git status src/native clean afterwards. Store repaired against '
    'the committed mirror and re-certified per row: 419 rows judged on the 32-bit judge, 63 gold, 55 '
    'control-trusted, 8 gold rows listed gold-without-certification, 0 committed gold lost. x64 errors 0, '
    'pointer-width 0, x86 errors 0, DLL LINKED (23,921 objects).')
measured['pass194_next'] = (
    'The zeroed registers are a real infidelity but not the fault cause, so the cell must be attacked '
    'elsewhere: side B faults at @00000000 with esp one word below side A either way. Take the next group from '
    'build/groups194.py (pnx_frame x fault 150 rows / leaf x fault 117) and keep the 32-bit drain running '
    '(419 of 21,280 installed rows judged on the judge the goal counts; leaf units pass ~87% on the other '
    'harness, so the drain is the biggest lever on the headline).')
d['measured'] = measured
d['board'] = board_from_readme()
d['pass'] = 194
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 194: native_delta %s gold_delta %s' % (d['native_delta'], d['gold_delta']))
print('board:', json.dumps(d['board'])[:200])
