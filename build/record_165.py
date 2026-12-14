"""Record pass 165 (compact, record_136..164 lineage)."""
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
 'class': ('pass 165: the brief step 1, typing. Four offsets that no row in types/fields.csv ever '
           'recorded were the ONLY thing holding four rows (KO 0x34139/0x3413a, 1-byte reads the '
           'miner never saw, VCalibrate2 0x39498, YmResourceFile 0x40008). Appended the four '
           'fields.csv rows with the access the asking function provides as evidence and no invented '
           'name, regenerated classes.h/check32.c/layout_index.json with tools/gen_classes.py (462 '
           'classes typed, 0 rejected, both check32 gates GREEN). Also re-measured the dependency '
           'lane per callee: 20 gating callees have NO vendor lift, 0 render clean, 0 rows winnable '
           'today. +4 native, x64 errors 0'),
 'native_delta': 4, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 4, 'units_released': 4, 'withdrawn': 2,
 'measured': {
  'pass165_the_five_place_chain': (
   'build/typing_165.py + build/typechain_165.py put each missing offset at the place the chain '
   'actually breaks: access in the lift -> a fields.csv row -> gen_classes keeps it -> '
   'layout_index.json has it -> nativeize.member() stops refusing. Three different fixes live there. '
   'YmScheduler 0x38 and YmTask 0x22 already HAVE rows but gen_classes drops them as offset behind a '
   'previous member (a uint32 at 0x36 covers 0x38; a pointer at 0x20 covers 0x22) - a real OVERLAY '
   'that wants a union/split policy, which would rename members installed units use, so they stay in '
   'types/UNKNOWN.csv. YmTask 0x40008 is beyond the typed extent (0xeb0) and would claim a size we do '
   'not have. Listed, not guessed - that is why this pass shipped 4 and not 6.'),
  'pass165_dependency_lane_closed': (
   'build/calleelane_165.py asks the lane one question per callee instead of in aggregate: 20 gating '
   'callees have no vendor lift at all (out of reach while vendor is read only), 0 gating callees '
   'render clean and uninstalled, 0 rows winnable today. Shared refusals among the gating callees: '
   'guest plumbing left after rewrite 4, callee 0x1031b137 machine registers 3, g->esp 2.'),
  'pass165_arms': (
   'For a typing pass OFF cannot be a reversed hunk - the rule IS the table - so OFF is the shipping '
   'station with LAYOUT pointed at git show HEAD:types/layout_index.json: same code, two table '
   'states. population 4 (each held by that offset and nothing else); attributable gained 4 and OFF '
   'refusals name the typed offset 4/4; shape shows the emitted member access (if '
   '((self->field_0x34139) == 0u)) and verifies the member exists in the classes.h gen_classes wrote; '
   'predicate asks nativeize.member() itself for each typed offset (YES, off_refused True) and for '
   'three neighbours deliberately not typed (KO 0x3413b, VCalibrate2 0x3949c, YmResourceFile 0x40009) '
   'which still refuse (NO); can-fail 40 sampled 0 moved; no-drift 51 units byte-identical including '
   'every installed unit naming KO (4 of 6), VCalibrate2 (4) and YmResourceFile (2), pulled in '
   'deliberately because a random sample would prove nothing about a widened class; compile 4/4 x64 '
   'AND x86.'),
  'pass165_control_bugs': (
   'three arm bugs, none in the rule, each of which made a working pass look broken: install_127 loads '
   'ONE layout at import and the control passed the same dict to both stations so OFF rendered like '
   'ON; member() keys its dict by norm(class) (lowercase + lstrip(c_), nativeize.py:3092) so every '
   'predicate ask answered class KO not typed; and the off_ok arm appended None to its own success '
   'list then filtered it out, reporting 0/4 while all four sentences were right. An arm that throws '
   'away its own evidence is worse than no arm.'),
  'pass165_next': (
   'typing is a renewable lane: build/classes_132.py ranks classes by gated rows (KO 14, VCalibrate2 '
   '7, YmScheduler 5, CTkMsgWinData 4) and build/typechain_165.py says which place in the chain to '
   'fix. The overlay policy in gen_classes (YmScheduler 0x36/0x38, YmTask 0x20/0x22) is a policy pass '
   'that would rename members installed units already use - price it with the no-drift arm first. DO '
   'NOT re-take: the dependency lane (measured closed above), the 44-row g->esp class without a '
   'SYMBOLIC esp, the 22-row literal-target bridge, the 13-row [sp0] class.'),
 },
 'board': board,
 'next': ('(1) keep typing: the next offsets are the ones whose fields.csv row exists but is dropped '
          '(overlay policy) or whose class is untyped entirely - build/typechain_165.py names the '
          'place. (2) price the XI_GLOBAL-always-uint32_t fidelity gap (pass 164) before judging '
          'starts. (3) the flags-as-unit-locals pass for the 2 remaining fcom rows. (4) arg_0xN has '
          'no pushed word behind it (check against bridge_surplus_ceiling, pass 142, first). (5) '
          'writes machine edx 5 rows - price sub-causes. (6) 101a1580 / 102d2840 one-row compile '
          'holds. (7) the 5-unit rename backlog build/rename_pending_133.json. (8) WHEN native hits '
          '100%: build -m32 and judge every unit; keep copying build/judge/verdicts.json to '
          'notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 165: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
