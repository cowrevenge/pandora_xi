"""Record pass 164 (compact, record_136..163 lineage)."""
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
 'class': ('pass 164: FCOM and FSCALE, the two pure x87 helpers the table was missing. Arm 1 adds '
           'fcom to X87_SUPPORTED and emits the three condition bits the vendor sets '
           '(runtime/guest.h:219-226) from the ALREADY SHIPPED xi_fsw comparison, in the guest '
           'spelling so the machine-write pass turns them into through-parameters (the shipped '
           'header now declares out_c0/out_c2/out_c3). Guarded to a complete statement and to a '
           'body that never mentions g->c0..c3, because a native unit reads a machine scalar at '
           'ENTRY. Arm 2 gives cow_fscale its twin xi_fscale in xi_native.h (transcribed from '
           'layout/cow_rise.h:153, pure: ldexp(x,(int)trunc(s))) and renames it where pass 90 '
           'renames cow_faddp. +3 native, x64 errors 0'),
 'native_delta': 3, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 6, 'units_released': 3, 'withdrawn': 0,
 'measured': {
  'pass164_how_the_class_was_chosen': (
   'build/choose_161.py (rows held by EXACTLY ONE mechanism) over the refreshed census: the big '
   'buckets left are measured-dead (44 symbolic esp, 43 callee 0x1006adb0 with no vendor lift, 22 '
   'literal-target bridge, 13 [sp0]), so the largest class mine to fix was the x87 table: 4 rows on '
   'fcom and 2 on cow_fscale. build/fcomclass_164.py then measured per row whether every fcom is a '
   'complete statement, whether the args are pure, and whether the body reads g->c0..c3 - the last '
   'question is what became the fail-closed guard.'),
  'pass164_authority': (
   'xi_fsw already exists (src/native/include/xi_native.h:273, transcribed line for line from '
   'layout/cow_rise.h:80), so fcom is not new arithmetic; and pass 90 set the precedent for admitting '
   'a pure vendor helper at the leftover-plumbing gate (cow_faddp -> xi_faddp, nativeize.py:7579-7584) '
   'with the test written into the file: PURE - no Guest, no memory - which cow_fscale satisfies.'),
  'pass164_the_guard_that_kept_two_rows_out': (
   '1031e7e6 and 1031ea9e both WRITE g->c0..c3 (from a loaded word) and READ them. A native unit '
   'reads a machine scalar as its value AT ENTRY (the hazard the file writes at :4848), so modelling '
   'their fcom would let them compare a value the block never produced. They keep refusing with their '
   'own sentence; those rows need the flags as unit locals, which is its own pass.'),
  'pass164_arms': (
   'population 6; attributable gained 3 (1031ad51, 1031b180, 1031de3a), free 0, held 3; every OFF '
   'refusal names the clause one arm removes. shape: x1 = xi_fr(pnx_fcw, xi_fscale(x1, x0)) and the '
   'emitted fcom block, with 0 surviving fcom( or cow_fscale( in a shipped row. predicate: YES '
   '1031de3a (2 fcom, all statement form, body never mentions the flags, block emitted, ships), NO '
   '1031e7e6 (statement form but the body mentions the flags, so the guard stops it and the row still '
   'refuses on fcom) - the guard is the difference; the fscale half asks that the vendor name is '
   'replaced and none survives. can-fail 40 sampled, 0 shipped clean OFF, 0 moved. no-drift 40 '
   'installed units, 0 text moved, 0 verdict-only. compile 3/3 x64 AND x86 through install_127 own '
   'gate.'),
  'pass164_control_bugs_fixed': (
   'three instrument bugs nearly mis-rated the rule, all the same lesson (an arm must measure the '
   'gate that holds the row and check the FIELD that carries the reason): the statement-form test '
   'read t[j:j+8] where t[j] is the CLOSING paren so every row looked like a non-statement; the '
   'fscale check searched the OFF TEXT for cow_fscale( when OFF REFUSES the row and has no text (the '
   'refusal sentence is what quotes the name); and bad_off tested only for fcom so the two fscale '
   'rows were mis-reported as refusals that name no clause.'),
  'pass164_fidelity_finding_listed_not_fixed': (
   'MEASURED and invisible to the census: the station spells EVERY image global as '
   'XI_GLOBAL(uint32_t, ...) regardless of the accessor width (documented at :6406, hardcoded at '
   ':5283), so the vendor rdf64(COW_IMG(0x1034a428u)) - eight bytes, as a double - becomes '
   '(XI_GLOBAL(uint32_t, 0x1034a428u)). grep over src/native/**/*.c finds 0 units reading a double, '
   'float or uint64_t global. My fcom arm copies the operand text so it agrees with the branch the '
   'lift emitted beside it (the unit is internally consistent), but the width is wrong for a float '
   'image read and those rows will not judge gold. It produces no refusal, so it is LISTED here for '
   'the accessor pass (pass-160 lineage) to price before the judging pass - not guessed at now.'),
 },
 'board': board,
 'next': ('(1) price the accessor width gap above (XI_GLOBAL always uint32_t) before judging starts; '
          'it is the reason float rows may come back not-gold. (2) the flags-as-unit-locals pass for '
          '1031e7e6 / 1031ea9e (they also need the machine-read rule to stop treating c0..c3 as '
          'entry-only). (3) the arg_0xN has no pushed word behind it family (4 rows surfaced by pass '
          '163, plus 1031b269 now), checked against bridge_surplus_ceiling (pass 142) first. (4) '
          'writes machine edx 5 rows - price sub-causes. (5) 101a1580 undeclared dest and 102d2840 '
          'array-as-value: one row each, so each must be a gap in an EXISTING rule. (6) the 5-unit '
          'rename backlog build/rename_pending_133.json. (7) WHEN native hits 100%: build -m32 and '
          'judge every unit; keep copying build/judge/verdicts.json to notes/judged.json each push. '
          'DO NOT re-take: the 44-row g->esp class without a SYMBOLIC esp, the dependency lane '
          '(0x1006adb0 has no vendor lift), the 22-row literal-target bridge, the 13-row [sp0] class.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 164: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
