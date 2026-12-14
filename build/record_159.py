"""Record pass 159 (compact, record_136..158 lineage)."""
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
 'class': ('pass 159: the pass-69 cow_frame matcher (tools/nativeize.py:4500) was NARROWER than '
           'the rule that contains it. It demanded the literal word sp0 as the second argument and '
           'that the line END at the semicolon, while _ESP_FRAME (:2603) already accepts either '
           'base and _ESP_WRITE (:2595) already tolerates a trailing comment. Widened to both; the '
           'g->esp case takes its offset from the station OWN per-line esp table _esp_at (the '
           'source hunk 2 uses at :4485) because g->esp is the current esp and sp0 is the entry '
           'one. +4 native, x64 errors 0'),
 'native_delta': 4, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 377, 'units_released': 4, 'withdrawn': 0,
 'measured': {
  'pass159_method_that_found_it': (
   'build/cfspy_159.py copied the station, put a spy IMMEDIATELY BEFORE the loop, and printed '
   'every line containing cow_frame as that loop actually sees it, plus a flag for whether the '
   'loop own pattern matches. All five rows read matcher-matches=False with the line still in the '
   "vendor's own words (cow_frame(g, g->esp, 0x400u) / cow_frame(g, sp0, 4u); /* [ebp-4] ... */). "
   'My first reading - that the base had been rewritten early - was WRONG. When a rule obviously '
   'fails to match, do not theorise about the text: print it at the match site WITH the verdict '
   'of the rule own pattern.'),
  'pass159_authority': (
   '_ESP_FRAME :2603 takes sp0 OR g->esp and its comment says the lift writes them as the same '
   'move spelled either way; _ESP_WRITE :2595 already ends with (?:/\\*.*\\*/\\s*)?$. Both facts '
   'were already accepted a few lines away in the same file, which is what makes this a gap in an '
   'EXISTING rule rather than a new model.'),
  'pass159_fail_closed': (
   '1010e730 is NOT released: its below is count * 4u (non-constant) and it captures into a '
   'pre-declared local with no type, so it never reaches const_int. A dynamic reservation below a '
   'LOCAL array is not a constant displacement; inventing one indexes memory the compiler never '
   'gave us. Listed with its cause named rather than shipped half-modelled.'),
  'pass159_arms': (
   'population 5; attributable gained 4 (10067b70, 1011dfa0, 102afcb0, 102ef28c), free 0, held 1 '
   '- OFF is the shipped file with THIS patch own hunks reversed in memory, imported as a second '
   'module (build/nativeize_off159.py), so it is the pre-pass station by construction, and every '
   'OFF refusal verifies as the census sentence. shape: pnx_sp0 + (-1024) for the g->esp rows, '
   'pnx_sp0 - (4) / - (84) for the sp0 rows (unchanged text). predicate asked the SHIPPING '
   'pattern: sp0+comment matches, g->esp matches, a third base (ebp) says NO. can-fail 40 census '
   'rows, 2 clean OFF, 0 moved. no-drift 40 installed units byte-identical. compile 4/4 x64 AND '
   'x86, classify clean, include-ok.'),
  'pass158_holds': (
   'frnd / fist64 are modelled (runtime/guest.h:247, :267; xi_fist64 transcribed from guest.h:260-'
   '263); X87_USE untouched so a comment-only mention cannot lose a unit; 5 units released.'),
 },
 'board': board,
 'next': ('(1) the unconverted guest-call helpers in the station gap: cow_stdcall 23 sites / 3 '
          'rows, cow_cdecl 11 / 3, cow_tailcall 4 / 4, cow_thiscall 3 / 2 - but FIRST check '
          'whether each target resolves to an installed native unit or to a missing callee, '
          'because the 43-row 0x1006adb0 lane and the 9 no-vendor-lift callees are already '
          'measured dead. (2) COW_IMG on a NAMED global (WSA_FD_IS_SET, SQGX_LOG, SELECT, '
          'COW_TEXT_VTABLE) 4 rows: resolve the symbol through the names table or the PE import '
          'directory, never by guessing. (3) 101a1580 use of undeclared identifier dest; 102d2840 '
          'array-as-value. (4) cow_fscale / cow_fxam are docs/FLOAT_RULE.md items. (5) the '
          '25-row rt_call_indirect / rt_cpuid contract ask and the 22-row literal-target class '
          'stand as measured refusals; the 5-unit rename backlog. DO NOT re-take: the 9 '
          'no-vendor-lift callees (64 rows), machine-registers as one rule (22 causes, GPR-only '
          'moves 3), the [sp0] write guard, the literal-target bridge class.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 159: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
