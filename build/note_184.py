"""Write notes/last_pass.json for pass 184 (worklog_184.md is landed by build/land_pass_125.py)."""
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
 'class': ('pass 184: the jmp-thunk call redirect, +54 native plus 202 installed units RE-SHIPPED. The census '
           'blamed 43 rows on one callee and 7 on another; neither has a vendor lift, so the dependency lane '
           'could never release them - which is why the lane had measured dead. Reading the bytes answers it: '
           '0x1006adb0 is e9 0b 00 00 00 = jmp 0x1006adc0 and 0x100fc3b0 is e9 bb ff ff ff = jmp 0x100fc370, '
           'both targets already native, and the vendor ledger already marked them thunk=true/status=thunk/'
           'size=5. A tail call to a jump is transitive, so the call is answered at the target - what the guest '
           'actually reaches. Fail closed on BOTH sources: ledger thunk+status+size==5, bytes E9 rel32, target '
           'inside .text, target has a recorded signature. PNX_THUNK184=0 restores the old behaviour. The bytes '
           'had to come from the vendor generated/FFXiMain.unpacked.dll: the SHIPPED image is protected, its '
           '.text has SizeOfRawData 0, and reading code from it returns zeros - which would have "proved" '
           'lifted functions are made of zeros.'),
 'native_delta': 54, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 279, 'units_released': 54, 'withdrawn': 0, 'units_reshipped': 202,
 'measured': {
  'pass184_evidence_table': (
   'build/thunkscan_184.py reads the real bytes for every gating callee: 0x1006adb0 -> jmp 0x1006adc0 (43 rows, '
   'target native); 0x100fc3b0 -> jmp 0x100fc370 (7 rows, target native); 0x102bc88e is ff 25 9c 90 32 10 = '
   'jmp [0x1032909c] an import thunk, NOT claimed; 0x10080dc0 (1105 B), 0x1031f6a5 (193 B), 0x102abee0 (254 B) '
   'are real functions that refuse for their own reasons. 86 distinct proven thunks among 10,055 call targets.'),
  'pass184_control': (
   'build/control_thunk184.py seven arms PASS, OFF = git show HEAD:tools/nativeize.py as a second module. '
   'population 50/50 gained 0 worse; attributable OFF refuses naming 0x1006adb0 and ON renders; shape the '
   'emitted call names the TARGET own C function, hazard present, thunk address gone, 0 new tells; predicate 9 '
   'known-answer addresses (2 thunks, 7 must-refuse) PASS on and off; can-fail 120 outside rows 0 regressions '
   'and every change in scope; no-drift every mover still shippable; compile 16/16 gate-clean x64 AND x86.'),
  'pass184_full_price': (
   'build/price_thunk184.py renders all 279 not-installed rows both ways: +54 classify-clean, 0 regressions; '
   'and 202 of the 847 installed units that call a proven thunk change render.'),
  'pass184_two_arms_were_mine_not_the_rules': (
   'can-fail demanded rows OUTSIDE the sampled family be identical and so punished the rule for reaching a 51st '
   'row (10057fb0, which calls three further proven thunks) - the invariant is no regressions plus every change '
   'explained by a proven thunk in that row own vendor text. no-drift demanded byte-identity from installed '
   'units and found 202 movers that are simply BETTER renders: they had been shipped with pass 34 raw-call '
   'compromise ((uint32_t (*)(...))(uintptr_t)0x10257860u)(...)) and now emit a real typed call to the native '
   'target. The answer to a better render is to re-ship it, not to veto the rule.'),
  'pass184_reship_is_gated_before_it_touches_files': (
   'build/reship_184.py renders with the rule, classifies clean, compiles x64 AND x86 and checks the include '
   'BEFORE deleting anything, then replaces the unit and deletes any stale _<entry>.c/.h so a renamed function '
   'cannot orphan. 202 reshipped, 0 kept-old. HAZARDS.csv 16,132 fresh rows for them + 3,477 for the new units. '
   'Registry 21,280 == units on disk 21,280, no orphans.'),
  'pass184_choice_recorded': (
   'The indirect import thunk 0x102bc88e (jmp [0x1032909c]) is deliberately NOT claimed: its target is a word '
   'in .rdata, so proving it means asserting what the loader puts there - a different claim than these five '
   'bytes jump there, and bundling it would make the E9 case unprovable by association. It stays listed.'),
  'pass184_board_caught_what_the_gate_could_not': (
   'After the release + re-ship the board reported x64 errors 39 (started the pass at 0), every one shaped `too '
   'few arguments to function call, expected 18, have 14`. The per-unit gate had said ok for those exact files, '
   'so the break was cross-unit and it was mine: the re-ship wrote 202 units ONE AT A TIME and gated each against '
   'the callee headers that existed at that instant. A unit compiled while its callee still had the old shorter '
   'signature; when that callee was re-rendered later in the batch it declared more parameters and the earlier '
   'unit kept too few arguments. Fix build/fixloop184.py: re-render the failing entries through the same gate and '
   'recompile the whole tree each round until a round has no failures - it converged 39 -> 4 -> 1 -> 0 in three '
   'rounds and never claims success on a round that did not compile. STANDING LESSON: after a batch that changes '
   'callee signatures a per-unit gate is not enough; a full cross-unit compile must run AFTER the batch.'),
 },
 'board': board,
 'next': ('(1) the remaining callee-not-native rows are now REAL functions - 0x10080dc0 (7 rows), 0x1031f6a5 '
          '(4), 0x102abee0 (4) - fix one callee, release its rows; the thunk trick is spent on them. (2) g->esp '
          '44 needs the shim-frame model. (3) 101a1580 comment-marker lane (dest declared only inside a '
          'comment). (4) the five adapter-inline hand models (build/patch_handentry173.py). (5) the 11 '
          'vendor-only helper rows cow_call_ime_get_context_at / cow_call_net_clock_tick_at_top. (6) '
          'uncorroborated far offsets into UNKNOWN.csv; the 5-unit rename backlog; the XI_GLOBAL-always-uint32_t '
          'gap. (7) WHEN native hits 100%: build -m32 and judge every unit, copying build/judge/verdicts.json to '
          'notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('pass 184 noted; native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
