"""Write notes/last_pass.json for pass 183 (worklog_183.md is landed by build/land_pass_125.py)."""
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
 'class': ('pass 183: the wrapped-cast assignment target, +2 native. 101d6850 rendered classify-clean and died '
           'in clang: (uint32_t)(uintptr_t)(self->field_0x5c) = (uint32_t)(0u); error expression is not '
           'assignable. fix_cast_lvalue already knew the answer (its kind=int branch DROPS the crossing, and '
           'fields.csv says menu_roomlist 0x5c/0x60 are int) - the line just never reached it, because the rule '
           'lives in TWO places and both had the same blind spot: the admission test at tools/nativeize.py:8866 '
           'matched a BARE target only, so a wrapped one was never offered to the function, and the pattern '
           'inside the function matched bare too. Widening only the inner pattern (what pass 182 prescribed) is '
           'a no-op - build/smoke183.py proved the cast still sat on the left. Both now allow an optional "(". '
           'Two guards fail closed: unbalanced parens are refused, and an INDEXED target is left alone and '
           'reported, because self->field_0x5c + i = v is not an lvalue and needs pointer arithmetic, not a rule '
           'that was written about parentheses.'),
 'native_delta': 2, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 3, 'units_released': 2, 'withdrawn': 1,
 'measured': {
  'pass183_control': (
   'build/control_casttarget183.py, seven arms PASS, OFF = git show HEAD:tools/nativeize.py imported as a second '
   'module. attributable: OFF shows the wrapped cast, ON does not, 2 lines move. shape: 2 lines changed, 0 new '
   'tells. predicate: build/probe_casttarget183.py 6 hand-built known-answer lines PASS on / FAIL off (int '
   'wrapped -> cast dropped; pointer 0x2c read from fields.csv -> (void *)(uintptr_t); unbalanced -> untouched + '
   'reported; indexed -> untouched + reported; unknown offset -> untouched + reported; BARE shape still works). '
   'can-fail: 120 census rows identical in clean flag AND refusal. no-drift: 80 installed units byte-identical. '
   'compile: 101d6850 ok at x64 AND x86, classify tells none.'),
  'pass183_population_is_one_row_and_the_census_cannot_see_it': (
   'build/pop_casttarget183.py renders every NOT-installed vendor unit through the HEAD station: of 281, only 3 '
   'render clean at all (1015a670, 101a1580, 101d6850), and exactly 1 carries the wrapped shape; 0 carry the '
   'bare form. The rows this rule is for are the GATE-WITHDRAWN set, which the census never records - they are '
   'classify-clean and fail in clang. My first population arm scanned census rows (refused rows, so no body) and '
   'reported 0, which looks exactly like an inert rule; and the census-entry regex required digits, so it saw 44 '
   'of 281 rows because entries carry hex letters. Both fixed before the number was quoted.'),
  'pass183_the_free_ship_is_recorded_as_a_free_ship': (
   '1015a670 ships through the gate but renders clean EITHER WAY and carries neither cast shape, so it is not '
   'credited to the rule. 101a1580 (FsHistory_setString) WITHDRAWS at the gate with error: use of undeclared '
   'identifier dest at lines 129/136 - that is the comment-marker lane, this rule did not fail.'),
  'pass183_choice_recorded': (
   'kind=int drops the crossing entirely rather than rendering (uint32_t): the evidence is fields.csv own kind '
   'column, an integer member assigned from an integer expression needs no crossing either way, and the station '
   'had already made that call for the bare shape, so the wrapped shape agrees with it instead of inventing a '
   'second answer. A group-index slip in the patch would NOT have been visible to py_compile (IndexError inside '
   'pat.sub at runtime), so the group layout is now a comment next to the pattern and the shipped function is '
   'asked directly by the predicate arm.'),
 },
 'board': board,
 'next': ('(1) comment-marker lane for 101a1580 (dest declared only inside a comment). (2) the other 278 '
          'not-installed rows are REFUSED, not withheld, so gains must come from refusal classes: g->esp '
          'shim-frame family 44, machine-registers prefix family 41, LITERAL-target bridge 21, runtime-helper '
          'plumbing 10, rt_cpuid 9. (3) the five adapter-inline hand models (build/patch_handentry173.py). '
          '(4) the 11 vendor-only helper rows cow_call_ime_get_context_at / cow_call_net_clock_tick_at_top - a '
          'crossing decision, since a native unit may not call a cow_call_* helper. (5) uncorroborated far '
          'offsets into UNKNOWN.csv; the 5-unit rename backlog; the XI_GLOBAL-always-uint32_t gap. (6) WHEN '
          'native hits 100%: build -m32 and judge every unit, copying build/judge/verdicts.json to '
          'notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('pass 183 noted; native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
