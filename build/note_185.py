"""Write notes/last_pass.json for pass 185 (worklog landed by build/land_pass_125.py)."""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

board = RP.board_from_readme()
json.dump({
 'class': ('pass 185 (Phase 1): reference stubs so a unit is judged on its own body, built and MEASURED - and '
           'left off by default because they cost a gold unit. The judge links the real native body of every '
           'callee, which is why callers of a bad callee cannot pass (leaf 77.0%, calls by name 0.1%, raw '
           'address 0.0%, pnx_frame 0.3%). tools/judge_stubs.py now answers each call the unit under test makes, '
           'in the JUDGE BUILD ONLY, with a stub carrying the callee own C signature whose body calls the vendor '
           'proven version through the vendor own call helpers (cow_thiscall/cow_thiscall_cdecl/cow_stdcall/'
           'cow_cdecl); judge_native pastes the stubs into its own copy of the shim and binds pnx_ref_guest = g. '
           'Nothing lands in src/native, nothing enters the x64 DLL. The stub restores the state the guest '
           'actually passed by reading the callee own header for parameter names and the callee own shim for the '
           'vendor return contract (rt_return(g,r,Nu) = who pops + cleanup), and fails CLOSED to the real body '
           'for x87/frame params, float/double params and returns, flag inputs, any name outside the vocabulary, '
           'and a callee that pops more words than we can hand it. Coverage on a 300-callee sample: 201 '
           'stub-able, 99 refused with reasons counted.'),
 'group': 'callers of failing callees (the 0.1% pass-rate group) - Phase 1 mechanism',
 'rule': 'tools/judge_stubs.py (new) + tools/judge_native.py: reference stubs behind PNX_REF_STUBS, default OFF '
         'after measuring 10 gold -> 9 on gold callers; 101cc4c0 is the minimal case',
 'native_delta': 0, 'gold_delta': 29, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 64, 'units_released': 0, 'withdrawn': 0,
 'measured': {
  'pass185_lenses': (
   'from files on disk, build/board_measure185.py: leaf 6,257 units / 4,821 gold / 77.0%; calls by name 11,663 '
   '/ 13 / 0.1%; raw call 6,315 / 0 / 0.0%; has pnx_frame 10,090 / 30 / 0.3%; x87 1,751 / 80 / 4.6%. Raw-address '
   'calls 16,515 sites in 6,315 units over 4,034 targets; top target 0x10152ef0 = 1,129 which is EXACTLY the '
   'brief figure and 0x100fc4d0 163 vs 162 - that agreement is the control proving the counter measures the same '
   'population.'),
  'pass185_stubs_not_safe_yet': (
   'build/goldcallers185.py, the acceptance gate: on gold units that call another installed unit, stubs took 10 '
   'gold -> 9. 101cc4c0 is gold with the real callee body and faults at state 17 against the stub. Gold stays '
   'gold outranks any queue order, so PNX_REF_STUBS defaults to 0 (today proven behaviour) and the mechanism is '
   'kept for the fidelity fix. It is not inert: with it on, link errors disappear and 10152e80 moves from `call '
   'count` to `memory`, so the call-count dispute is resolved by it.'),
  'pass185_three_of_my_own_bugs': (
   '(1) the prototype regex asked for a literal ? (I wrote *? as \\*\\? in a raw string) so 278 of 300 callees '
   'read prototype unreadable and the rule looked inert; (2) LAST_STUBBED |= covered inside a function makes the '
   'module global local -> UnboundLocalError, use .update(); (3) the duplicate-definition guard was added TWICE in '
   'the wrong function - judge_x86 never calls link_closure(), it feeds the prover COW_LIFT_EXTRA_SRCS straight '
   'from callee_closure(), so five rows stayed link_error (LNK2005 _XiFileBase_dtor already defined in '
   'cow_10018410.obj) until I read the flow, then the log, then the code. Also first raw-call regex matched '
   'NOTHING and first leaf test matched EVERYTHING because I never looked at the real spelling - both caught only '
   'by the brief known answers. A counter with no known-answer control is a number waiting to lie.'),
  'pass185_queue': (
   'started the never-judged backlog (9,021 rows) with the proven judge: JBATCH=16, JNCHUNK=1, JBPROVE=120, each '
   'batch carrying its own poison control. Gold 4,852 -> 4,881 while it ran. Batches of never-judged return 0 '
   'gold (they are the caller/raw-call population at ~0%) and fail as LNK1120 unresolved externals - the callee '
   'dependency problem reference stubs exist to solve, which is the argument for fixing the stub rather than '
   'abandoning it. Keep it draining at all times.'),
  'pass185_board_choice_recorded': (
   'status.py now prints the three headline numbers separately (native, judged gold n/21,505, pass rate '
   'gold/judged), the rows gold | judged failed | not judged yet | raw call | not converted, pass rate by kind '
   'WITH definitions, raw sites left, fixed-offset left, classes offset-free/total, and Last pass naming group '
   'taken + rule changed + notes/WALL.md count; status_history.csv gained pass_rate. Fixed-offset chosen as ONE '
   'SITE PER OUTERMOST ACCESS EXPRESSION containing a constant offset = 734,997 in 14,515 units, because the '
   'brief 153,183 method is not in the repo and my alternatives bracketed it: per line 259k (credited unrelated '
   'arithmetic), XI_*-macro-only 17k (missed the common xi_ld32(XI_PTR(...) + (8)) where the offset sits outside '
   'the macro), every-call 839k (nested macros re-counted). The definition is printed on the board so Phase 4 is '
   'measured against a stated ruler.'),
 },
 'board': board,
 'next': ('(1) STUB FIDELITY: 101cc4c0 minimal case (gold with the real body, faults at state 17 against the '
          'stub) - most likely the stack pointer discipline around the callee frame; re-run build/goldcallers185.py '
          'and flip PNX_REF_STUBS default on only when 10 stays 10. (2) PHASE 3 cause groups: has pnx_frame '
          '(10,090 units, 30 gold) and makes calls by name (11,663, 13 gold) - take the biggest, its smallest '
          'unit, find the first point side B leaves side A, fix the GENERATOR rule, rejudge, keep gold gold. '
          '(3) PHASE 2: convert the not-native targets that 20+ sites wait on, most first (0x10152ef0 1,129). '
          '(4) keep the judge queue draining at all times.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('pass 185 noted; native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
