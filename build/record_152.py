"""Record pass 152 in notes/last_pass.json (record_136/149/150/151 lineage)."""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

board = RP.board_from_readme()
ctl = json.load(open(os.path.join(HERE, 'control_floor152.json'), encoding='utf-8'))
data = {
 'class': ('pass 152: removed the FLOOR pass 150 added to the over-supply ceiling rule. It '
           'required the callee ceiling (a count of PUSHED WORDS) to reach _keep_n (a count '
           'of PARAMETERS) - two different quantities, and pass 112, the authority the '
           'ceiling came from, never had the floor. A callee may declare three parameters '
           'and read one pushed word because the other two arrive in registers, which '
           'conv_args names from the call site or refuses with its own reason. '
           '+9 native, x64 errors 0'),
 'native_delta': 9,
 'gold_delta': 0,
 'x64_before': 0,
 'x64_after': 0,
 'rows_asked': 396,
 'units_released': len(ctl.get('ship') or []),
 'withdrawn': 4,
 'measured': {
  'pass152_lane_priced': (
   'build/lane_152.py mapped the dependency lane against the CURRENT station: 168 rows '
   'across 80 gating targets. 64 rows (38%) sit on 9 targets with NO VENDOR LIFT (0x1006adb0 '
   'alone gates 43) - dead, recorded, not chased. 52 rows name an ALREADY INSTALLED callee and '
   'refuse on a second cause (machine registers / arity), so the census sentence was only half '
   'the story. Re-asking the gate itself installed 0 callees: each refuses for a named reason. '
   'build/lane_152b.py is the instrument.'),
  'pass152_arms': (
   'build/floor_152.py exec\'s a copy of the station with the floor removed and compares per '
   'row: 8 rows released, 0 rows LOST across the whole 396-row live census. '
   'build/control_floor152.py ran the 7 arms: population/attributable/shape/predicate/'
   'can-fail/no-drift/compile all PASS. predicate: with bridge_surplus_ceiling unable to '
   'answer, all 8 released rows refuse again - the header, not a widened cap, admits them. '
   'can-fail: 250 installed units render identical text both ways. no-drift: 120 installed '
   'GOLD renders, 0 differ. compile: 8/8 clean at x64 AND x86.'),
  'pass152_the_arm_that_mattered': (
   'shape is a correctness check, not a formality: removing the floor keeps FEWER pushed '
   'words than the counters call parameters, so the release is only defensible if the '
   'emitted call still carries exactly the callee\'s declared parameter list. Verified on the '
   'render AND on the installed files (build/verify_152.py): 0 arity mismatches across all 9 '
   'shipped units - sqVtxLoad 19/19, RecvStdChat 27/27, sqsnSceneDraw 24/24, sqmdIOWriteShaders '
   '20/20. The register-sourced parameters are named by conv_args, so nothing the callee '
   'declares was dropped.'),
  'pass152_two_arm_bugs_before_the_pass': (
   'attributable FAILED because it treated `free` rows (render with the rule OUT too) as a '
   'failure - they are honest bookkeeping and ship separately with no credit. shape FAILED '
   'because it read UNIT_HAZARDS after the population loop had rendered other rows; render() '
   'clears that list, so the hazards belonged to whichever row ran last. That is the SAME trap '
   'that cost a round in pass 150, now written into the arm comment.'),
  'pass152_shipped': (
   '9 units: 10136e60, 10136f00, 1028c560, 1028f8e0, 102acd60, 102ae6c0, 102b64e0, 102b7580 '
   '(the 8 the floor condemned) + 100e37a0 (freed by an installed callee - a free ship, not '
   'credited to the rule). 4 still LISTED at the release gate: 100cff40 + 100ef4c0 (arity), '
   '101a1580 (use of undeclared identifier dest), 102d2840 (array passed where uint32_t is '
   'wanted).'),
 },
 'board': board,
 'next': ('(1) the 4 rows held at the release gate, each a distinct defect: 101a1580 '
          '"use of undeclared identifier dest" (a rewrite drops a declaration it should keep '
          '- same family as the re-labelled 7-row register-scope class), 102d2840 '
          'array-as-value (uint8_t local_58[84] passed where the callee declares uint32_t; '
          'reuse xi_as_u32 / (uint32_t)(uintptr_t); _ptr_arith_to_int at nativeize.py:173 '
          'skips names containing [ ), 100cff40 + 100ef4c0 bridge emitted arity vs the callee '
          'header - NOTE pass 152 just proved the ceiling may sit BELOW the parameter count, '
          'so re-examine these two with the floor gone before writing a bridge rule; '
          '(2) the 4-row parentheses-do-not-balance station bug (10067cd0, 10233b00, '
          '102a9f50) - instrument the call rewrite that consumes a closing paren, do not guess '
          'the span; (3) writes machine edx 5; negative offset on self 7; x87 fcom 4 (needs '
          'docs/FLOAT_RULE.md); (4) the 25-row guest plumbing + 22 literal-target bridges = '
          'the rt_call_indirect/rt_cpuid CONTRACT, an ask not a rule; (5) the 44-row esp '
          'residue needs a SYMBOLIC esp - validate against the station\'s OWN rewritten text '
          'this time; (6) the 5-unit rename backlog build/rename_pending_133.json. DO NOT '
          're-take: the 9 no-vendor-lift callees (64 rows), the machine-registers label as one '
          'rule (22 causes; the GPR-only sub-rule moves 3), the [sp0] write guard (the '
          'station walk puts esp AT sp0 in 12/13 rows - refusal correct).'),
}
json.dump(data, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'),
          indent=1)
print('recorded pass 152: native', board.get('native'), 'judged_gold',
      board.get('judged_gold'), 'released', data['units_released'])
