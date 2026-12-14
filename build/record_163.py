"""Record pass 163 (compact, record_136..162 lineage)."""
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
 'class': ('pass 163: a callee that declares the x87 control word BY VALUE and reads it gets its '
           'own caller pnx_fcw. The file already answers this question for the in_fcw spelling '
           '(:2115 passes the literal pnx_fcw, gated on the declared type, "a constant would be a '
           'guess") but the pnx_fcw spelling (:2262) offered only 0u and refused when the callee '
           'read the word. build/fcwclass_163.py: all 15 live rows call the same callee 0x10311c6c '
           '(released by pass 158, it reads pnx_fcw) and all 15 callers are already on the x87 '
           'path, so they own a shim-seeded pnx_fcw to hand down. Added the missing arm below the '
           'proved-unused arm, only for a value-declared slot, only when caller_fcw. +4 native, '
           'x64 errors 0'),
 'native_delta': 4, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 15, 'units_released': 4, 'withdrawn': 0,
 'measured': {
  'pass163_how_the_class_was_chosen': (
   'build/fcwclass_163.py asked, before writing: which callee do these rows call, what does it '
   'declare, does its own unit read pnx_fcw (callee_param_proved_unused), and would the caller have '
   'been on the x87 path anyway. 15 rows, one callee, 15/15 callers already on the x87 path. That '
   'last fact is what made it a call-argument rule and not a signature change.'),
  'pass163_arms': (
   'population 15; attributable gained 4 (10188e00, 10189120 XiZone; 102750b0, 102f2c9b free), free '
   '0, held 11, and every OFF refusal names the clause the arm removes. shape: the emitted call is '
   'free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx). predicate: on a '
   'row with both shapes in one body, 10311c6c (not proved unused) is arm-admissible while 10017100 '
   '(proved unused) is still served by the 0u arm above, so the arm can say NO; the caller header is '
   'checked to name pnx_fcw. can-fail 40 sampled, 0 shipped clean OFF, 0 moved. no-drift 40 '
   'installed units, 0 text moved (2 reported-differ are rows today refuses that the rule re-enables '
   '- build/drift163.py splits the kinds; install_127 skips installed rows so nothing is rewritten). '
   'compile 4/4 x64 AND x86 through install_127 own gate.'),
  'pass163_the_eleven_held_rows_next_cause': (
   'build/held163.py: with the fcw clause gone the eleven report their NEXT blocker, and they are '
   'different mechanisms, not eleven jobs - arg_0xa/arg_0xc has no pushed word behind it (4: '
   '1004a980 1027ddb0 102beba8 102dd629), not native yet (2: 10057fb0 100cbde0), offset 0x34139/'
   '0x3413a not typed on KO (2: 10169b40 1016a990), eax_in/arg2 neither a register slot nor a call '
   'argument (2: 1004e8d0 1011c080), and cow_fmul_m not modelled (1: 1016e930).'),
  'pass163_families_to_price_next': (
   'the arg_0xN-with-no-pushed-word family (4 rows here, plus the ones censused elsewhere) and '
   'cow_fmul_m (the x87 table, pass 158 lineage: frnd/fist64 shipped there, fmul_m has a vendor '
   'definition to read). fcom is still 4 rows against the xi_fsw that exists. DO NOT re-take the '
   'dependency lane (43 rows wait on 0x1006adb0, no vendor lift), the 44-row g->esp class without a '
   'symbolic esp, the 22-row literal-target bridge class or the 13-row [sp0] class.'),
 },
 'board': board,
 'next': ('(1) price the arg_0xN has no pushed word behind it family off the live census and check '
          'it against bridge_surplus_ceiling (pass 142) before writing. (2) cow_fmul_m: read the '
          'vendor definition in runtime/guest.h and add the arm to the x87 table the way pass 158 '
          'did frnd/fist64. (3) fcom (4 rows) against xi_fsw per docs/FLOAT_RULE.md. (4) 101a1580 '
          'use of undeclared identifier dest and 102d2840 array-as-value: one row each, so each must '
          'be a gap in an EXISTING rule. (5) the 5-unit rename backlog '
          'build/rename_pending_133.json. (6) WHEN native hits 100%: build -m32 and judge every '
          'unit; keep copying build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 163: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
