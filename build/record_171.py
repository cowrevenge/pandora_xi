"""Record pass 171 (compact, record_136..170 lineage)."""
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
 'class': ('pass 171: the callee says what its OBJECT is, so a caller with no object of its own can still hand '
           'one over. The refusal in fill_reg_tail (:2174) "the callee takes an object (self) and the caller '
           'names none" held nine rows. That arm asked the WRONG PARTY: whether a value is the object is a fact '
           'about the CALLEE, and the callee states it - a rise unit says `const uint32_t self = g->ecx;` '
           'inside cow_fn and a conveyor unit says it in the adapter (`cow_fn_101c68e0(g, g->ecx)`). Added the '
           'module-level shipping predicate callee_object_is_register_snapshot (asks both shapes, accepts only '
           'a fullmatch of g-><one of the seven GPRs>, reports why it said no) and wired two arms behind the '
           'callers own self/this lookup: the register arm takes the value from pass 57A _machine_reg_input '
           '(registers in_<reg> on THIS caller, refuses if the caller declares or assigns it), and a cdecl '
           'callee whose object is a pushed word is served by the pass-93 authority '
           'callee_param_frame_offset plus the word THIS site pushed (the pass-58 reading, last pushed is '
           'first argument). Then the type is the callees: every installed callee declares its object a '
           'POINTER, so an integer value crosses via XI_CAST(T, v) exactly as conv_args :5973 does. +8 native, '
           'x64 errors 0'),
 'native_delta': 8, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 9, 'units_released': 8, 'withdrawn': 0,
 'measured': {
  'pass171_how_the_class_was_chosen': (
   'build/selfsrc171.py read the callees own text for all nine, with TWO hand-verified known answers asserted '
   'before any number was quoted: 0x101c68e0 (adapter calls cow_fn(g, g->ecx)) must say the register ecx, and '
   '0x102bc4c0 (adapter does self = rd32(sp0 + 4u)) must say a pushed word at offset 4. Eight said ecx, one '
   'said the frame word, all nine were bridge sites. build/selftype171.py then answered the question that '
   'decides the emitted C: what does the callee DECLARE in the header the compiler checks. Every one is a '
   'pointer (unsigned char * eight times, struct XiTextInputManager * once), because that is how the station '
   'natives an object and the installed body uses it as a host address (xi_ld32(self + (112))).'),
  'pass171_control_caught_a_real_defect': (
   'THE FIRST RELEASE GAINED NOTHING: every row came back raised NameError(name _is_ptr_expr is not defined). '
   'The helper exists, at :4612 - but INSIDE the stations single giant def that starts near :3892, so it is '
   'invisible to the module-level fill_reg_tail where the arm lives. REACHABILITY IS PART OF A RULE: a helper '
   'you cannot call from where the rule sits is not a helper, and it exists in the file is not evidence. The '
   'replacement _obj171_plain_value is deliberately weaker and honest: yes only to a plain identifier or an '
   'integer literal (whose host type is settled by the declaration that produced them), and a value that is '
   'already a boundary macro (XI_CAST( / XI_PTR( / XI_GLOBAL() goes over UNCAST because re-casting a host '
   'pointer through XI_CAST adds the base twice - the failure that compiles. Anything else refuses with the '
   'cause rather than choosing between two wrong answers on a guess.'),
  'pass171_instrument_second_correction': (
   'the population arm filtered "is anything else holding this row" against the STALE census string, so a '
   'legitimate ship (0x10163400, whose LITERAL-target clause the station no longer reports) was condemned as '
   'EXTRA. Fixed: solo() now reads the LIVE OFF refusal, and EXTRA is defined by the one safety question that '
   'matters (did anything ship that no callees text supports), with stale-snapshot rows reported separately '
   'instead of failing the pass. Re-confirms the standing rule: a READY list and a census are candidate lists, '
   'never authorities.'),
  'pass171_arms': (
   'seven arms all PASS. population 8 gained, MISSED none, EXTRA none (no ship without a callee statement), '
   'one row still held. attributable: every gained row refused OFF by the clause itself (OFF = this patch own '
   'two hunks reversed in memory, build/nativeize_off171.py, every marker asserted in ON and absent in OFF). '
   'shape: each object re-proved by the SHIPPING helpers - object from in_ecx proved by callee 0x10151340 ... '
   'and object = pushed word at [esp+0x4] proved by callee 0x102bc4c0; a non-pointer crossing fails it. '
   'predicate: 8 YES on hand-read callees, NO on the pushed-word callee (REG answer None while the frame '
   'authority says 4), a missing lift, a malformed key and None. can-fail 70 rows outside the family identical. '
   'no-drift 48 units byte-identical. compile 8/8 ok at BOTH widths. The emitted lines were READ as well as '
   'compiled, because a double base is invisible to the compiler: '
   'CTkTrade_TradeCancel(XI_CAST(unsigned char *, in_ecx), 0u, &pnx_callee_eax); and the pushed-word row '
   'hands (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, in_esi)), 0u).'),
  'pass171_kept_refusing': (
   '0x102df604 still fails and not here: its bridge is an indirect one with a LITERAL target, raised before '
   'the arguments are ever converted, so the object arm is never reached (that family is separately '
   'measured-dead). notes/PASS171_LISTED.csv is empty: nothing from the rule was withdrawn. The registry '
   'invariant held after the release (21,190 files == 21,190 records, 0 orphans - the pass-170 lesson).'),
  'pass171_next': (
   'fresh census 315 live refused rows (was 323); the object clause and the pass-170 clause are both CLEARED to '
   'zero. 110 callee not native yet (re-measured dead), 44 g->esp, 41 still inside the reads/writes machine '
   'registers wrapper, 25 runtime helper, 20 literal-target bridge, 13 writes [sp0], 11 hand-written model, 9 '
   'vendor helper, 7 not typed, 6 x87, 4 arity, 3 no cow_fn, 22 other; READY holds only 0x101a1580. Next: (1) '
   'the both-uses kind / overlay-union policy in tools/gen_classes.py (10 typing rows behind one gate; price '
   'no-drift FIRST because it renames members installed units use), (2) the arg_0xN no-pushed-word/unaligned '
   'residue inside the machine-registers wrapper (the biggest un-tried thing there, a symbolic-esp question), '
   '(3) the modelled-vendor-call lane for the crossed hand models, (4) the non-register pass-162 hoist for '
   '0x101a1580, (5) flags-as-unit-locals for 1031e7e6 / 1031ea9e, (6) the 5-unit rename backlog, (7) the '
   'XI_GLOBAL-always-uint32_t fidelity gap before judging.'),
 },
 'board': board,
 'next': ('(1) the both-uses kind / overlay-union policy in tools/gen_classes.py. (2) the arg_0xN no-pushed-word '
          '/ unaligned residue in the machine-registers wrapper. (3) the modelled-vendor-call lane for the '
          'crossed hand models. (4) the non-register declaration hoist for 0x101a1580. (5) flags-as-unit-locals '
          'for 1031e7e6 / 1031ea9e. (6) the 5-unit rename backlog. (7) the XI_GLOBAL-always-uint32_t fidelity '
          'gap before judging. (8) WHEN native hits 100%: build -m32 and judge every unit, copying '
          'build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 171: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
