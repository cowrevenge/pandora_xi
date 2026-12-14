"""Record pass 158 (compact, record_136..155 lineage)."""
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
 'class': ('pass 158: model the two x87 helpers that are pure functions of the CONTROL WORD. '
           'The station x87_rewrite table modelled fr, fist32, fpush and left frnd and fist64, '
           'which runtime/guest.h:247 and :267 define as frnd_cw(g->fcw,x) / fist64_cw(g->fcw,x) '
           '- a function of the control word and the value, with the Guest used only to reach '
           'g->fcw, which a native unit owns as pnx_fcw. xi_frnd_cw was already transcribed in '
           'xi_native.h; its int64 twin xi_fist64 is copied line for line from guest.h:260-263, '
           'integer-INDEFINITE case included. +5 native, x64 errors 0'),
 'native_delta': 5, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 381, 'units_released': 5, 'withdrawn': 0,
 'measured': {
  'pass158_class_came_from_the_split_pass157_made': (
   'the 61 guest-plumbing rows split (build/plumb_157.py) into 25 whose blocker is '
   'rt_call_indirect / rt_cpuid (THE CONTRACT, an ask) and 20 with a bare Guest*/g-> and no '
   'rt_* helper at all (a STATION GAP, mine). Grouping the 20 by the tell the station reports '
   '(build/gap_158.py) gave cow_frame 5, unconverted guest-call helpers 8, COW_IMG on a named '
   'global 4, and the x87 family 6 - the one mechanism big enough to be a rule.'),
  'pass158_authority': (
   'runtime/guest.h:247 RT_INLINE double frnd(Guest* g, double x) { return frnd_cw(g->fcw, x); } '
   'and :267 RT_INLINE int64_t fist64(Guest* g, double x) { return fist64_cw(g->fcw, x); }. '
   'xi_frnd_cw was ALREADY in src/native/include/xi_native.h:215 (xi_fist32 calls it); only the '
   'int64 twin was missing. The out-of-range / NaN case stores the INDEFINITE value - past the '
   'range a plain C cast is undefined, so it is copied, not paraphrased. Top boundary is >= not '
   '> because 2^63 is not representable as int64.'),
  'pass158_scope_kept_narrow': (
   'X87_USE (:2960) and the leftover report (:2943) were NOT touched. X87_USE sets x87_state AND '
   'is a hard refusal at :5202 over text whose comments are still in it, so folding a new name '
   'in would let a lift that only QUOTES frnd( in a comment lose its unit - the reason the file '
   'keeps X87_COW_NAMES separate (:2949-2959). All 6 rows are already in the x87 path (each also '
   'uses fr, fpush or ST(0)), so nothing needed it, and an unmatched frnd is still refused '
   'because the g it carries is a tell.'),
  'pass158_arms': (
   'population 6 live-census rows (and the whole vendor universe: 5 files with frnd(g, 1 with '
   'fist64(g, 0 with fist16(g,). attributable: gained 5, free 0, held 1 (1031b180, by cow_fscale, '
   'a DIFFERENT helper, listed not forced); OFF is this rule removed from its own function in '
   'memory and all 6 OFF refusals verify as the pre-pass guest-plumbing sentence. shape: only the '
   'helper calls changed. predicate: asked the shipping x87_rewrite - YES rewrites, NO (frnd(cw, '
   'x)) stays so the gate can still refuse. can-fail: 40 census rows, 1 clean OFF, 0 moved. '
   'no-drift: 40 installed units byte-identical. compile 5/5 x64 AND x86.'),
  'pass158_arm_bug_worth_remembering': (
   'the compile arm first wrote a bare .c with an invented #include "xi_native.h" and NO sibling '
   'header and reported all five rows x64=fail for a reason the release gate never sees - and '
   'then crashed printing a LIST of error lines as a string. Fixed by routing the arm through '
   'install_127 own path (write <stem>.h and <stem>.c into build/t127w/<e>/ and compile THAT TU). '
   'Second time this session: an arm must measure the GATE that actually holds the row (pass 154 '
   'taught it first).'),
  'pass157_free_ships': (
   '3 units the station already rendered (10065f00, 10066160, 100677a0), booked free; 101a1580 '
   '(use of undeclared identifier dest) and 102d2840 (array-as-value) stay listed at the compile '
   'gate, one row each, so they only get taken as a gap in an EXISTING rule.'),
  'pass156_holds': (
   'the 22-row literal-target bridge class is CORRECT refusal (pushed words 17-134 against a '
   'header ceiling of 1-8); the dependency lane has 18 installed targets whose 25 rows refuse on '
   'a second cause and 9 no-vendor-lift targets gating 64 rows.'),
 },
 'board': board,
 'next': ('(1) the two one-row compile holds: 101a1580 use of undeclared identifier dest; '
          '102d2840 array-as-value (uint8_t local_58[84] where the callee declares uint32_t; '
          '_ptr_arith_to_int at nativeize.py:173 skips names containing [). (2) inside the '
          'station gap: cow_frame 5 rows and the unconverted guest-call helpers 8 rows - price '
          'each against the census before writing a rule. (3) cow_fscale / cow_fxam (3 rows) are '
          'docs/FLOAT_RULE.md items. (4) writes machine edx 5; negative offset on self 7. (5) the '
          '25-row contract ask (rt_call_indirect / rt_cpuid) and the 22-row literal-target class '
          'stand as measured refusals; the 5-unit rename backlog '
          'build/rename_pending_133.json. DO NOT re-take: 9 no-vendor-lift callees (64 rows), '
          'machine-registers as one rule (22 causes, GPR-only moves 3), the [sp0] write guard '
          '(esp is AT sp0 in 12/13), the literal-target bridge class.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 158: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
