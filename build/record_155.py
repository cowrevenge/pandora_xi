"""Record pass 155 (compact, record_136..153 lineage)."""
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
 'class': ('pass 155: a BRIDGE call\'s emitted arity is bounded by the callee\'s declared '
           'parameter list. The bridge emitter built the call from whatever conv_args '
           'returned; passes 150/152 gave the positional HELPER family the right to be '
           'bounded by the callee\'s own header and the bridge never got the matching check. '
           'Compiler said "expected 13, have 17" and "expected 2, have 3". +2 native, '
           'x64 errors 0'),
 'native_delta': 2, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 383, 'units_released': 2, 'withdrawn': 0,
 'measured': {
  'pass155_why_154_looked_inert': (
   'pass 154 shipped THIS patch and its control reported gained 0, so it was reverted rather '
   'than shipped as dead code. The control measured the wrong quantity: these rows have '
   'always rendered classify-clean - they are held by the COMPILE gate. build/where155.py '
   'settled it by instrumenting the station and logging the numbers the guard sees: right '
   'emitter, header readable, would trim (_conv=17, header=13). LESSON: the arm must measure '
   'the gate that actually holds the row - render-cleanliness sometimes, compile sometimes.'),
  'pass155_arms': (
   'population/attributable: 2 rows fail to compile OFF with the arity error SPECIFICALLY and '
   'pass ON. shape: 100cff40 emitted 17 -> 13 (header 13), 100ef4c0 3 -> 2 (header 2), each '
   'carrying the hazard naming the callee and the dropped words. predicate: with the header '
   'forced to None both rows fail to compile again - the declaration admits them, not a '
   'widened cap. can-fail/no-drift: 250 installed units and 120 installed GOLD renders '
   'identical both ways (inert for everything already shipped). compile 2/2 at x64 AND x86.'),
  'pass155_arm_bug_worth_remembering': (
   'attributable first asserted on the compiler message while the error string was truncated '
   "to 90 chars - and clang's message begins with the file path, so the phrase 'too many "
   "arguments' fell outside the slice. The arm was wrong, not the rule. Do not truncate the ' "
   "text an arm asserts on."),
  'pass155_alignment_precedent': (
   'build/align_150.py printed the emitted arguments against the callee header position by '
   'position BEFORE shipping: the leading 13 of 17 are self, the stack words, the register '
   'slots, the x87 plumbing, then &pnx_callee_eax/&pnx_callee_edx at the header out_ '
   'positions, and [13..16] have no parameter at all.'),
 },
 'board': board,
 'next': ('(1) the LAST two gate-held rows, one each: 101a1580 "use of undeclared identifier '
          'dest" and 102d2840 array-as-value (uint8_t local_58[84] where the callee declares '
          'uint32_t; reuse xi_as_u32 / (uint32_t)(uintptr_t), _ptr_arith_to_int at '
          'nativeize.py:173 skips names containing [) - CHECK THE POPULATION against the '
          'census first; a 1-row class needs to be a gap in an EXISTING rule, not a new one. '
          '(2) writes machine edx 5; negative offset on self 7; x87 fcom 4. (3) guest plumbing '
          '25 + 22 literal-target bridges = the rt_call_indirect/rt_cpuid CONTRACT (an ask). '
          '(4) the 44-row esp residue needs a SYMBOLIC esp validated against the station OWN '
          'rewritten text. (5) the 5-unit rename backlog build/rename_pending_133.json. DO NOT '
          're-take: 9 no-vendor-lift callees (64 rows), machine-registers as one rule (22 '
          'causes; GPR-only sub-rule moves 3), the [sp0] write guard (esp is AT sp0 in 12/13).'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 155: native', board.get('native'), 'gold', board.get('judged_gold'))
