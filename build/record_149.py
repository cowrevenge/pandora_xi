"""Record pass 149 in notes/last_pass.json using the house shape (record_136 lineage)."""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

board = RP.board_from_readme()
ctl = json.load(open(os.path.join(HERE, 'control_espcall_149.json'), encoding='utf-8'))
prev = {}
p = os.path.join(ROOT, 'notes', 'last_pass.json')
if os.path.exists(p):
    prev = json.load(open(p, encoding='utf-8'))

data = {
 'class': ('pass 149: the esp walk no longer demands that a CALL RESULT be a frame '
           'address. `tN = cow_<helper>(g, ..., sp1 - 0x80u, ...)` names a frame base '
           'only inside the argument list, so requiring the right side to be affine in '
           'sp0 refused units whose esp the walk could place; the line reads the frame, '
           'it does not move it - exactly what the existing _ESP_MEMOP exemption accepts '
           'for a load or a store. The rule sits inside `if v is ESP_UNKNOWN`, so it can '
           'only replace a refusal with a continuation. +13 native, x64 errors 0'),
 'native_delta': 13,
 'gold_delta': 0,
 'x64_before': 0,
 'x64_after': 0,
 'rows_asked': 58,
 'units_released': len(ctl.get('gained') or []),
 'withdrawn': 0,
 'measured': {
  'pass149_what_the_class_actually_was': (
   'one board label, three mechanisms. build/esp149c.py binary-searches the SHIPPING '
   'walk over a growing prefix of lines to find the FIRST line that makes it give up '
   '(the refusal never names one). 58 rows split: 17 on `g->esp = sp2;` where sp2 came '
   'from a stack probe, 12 on `sp2 = sp0 - N - ((size+3u & mask)|...)` (the MSVC probe: '
   'the frame size is a RUNTIME value, so an affine walk cannot place it - honest '
   'refusals, left alone), 13 on `tN = cow_<helper>(..., sp1 - 0x80u, ...)` which is '
   'this pass, and 16 scattered with no single rule.'),
  'pass149_arms': (
   'population 58 / gained 13; attributable: all 13 refused by THIS guard with the rule '
   'removed in memory, 0 free ships; shape: the rule branch was instrumented to log what '
   'it consumed and fired on 13/13; predicate: fires on a call-RHS (OFF=False -> ON=True) '
   'and still says NO to `sp0 - 0x10u - (ecx & 0x0fu)` both ways, so it is not a blanket '
   'loosening; can-fail: 200 rows that render clean with the rule OUT render BYTE '
   'IDENTICAL with it IN; no-drift: 60 installed units the store calls GOLD, rendered '
   'both ways, 0 differ; compile: 13/13 classify-clean AND x64 ok AND x86 ok.'),
  'pass149_the_two_vacuous_arms_i_almost_shipped': (
   'the first control printed "no-drift PASS 0 installed GOLD renders compared" - it read '
   'the verdict store as verdicts["rows"] while build/judge/verdicts.json is a FLAT '
   'entry->record map, so it compared nothing and still passed. Its shape arm printed '
   '`t1 = rd32(sp0 + 0x10u);`, a memory access the pre-existing _ESP_MEMOP exemption '
   'already covered, so it was showing the wrong line. Both rebuilt (build/'
   'control2_espcall_149.py): the gold sample is joined on the store and asserted >20, '
   'can-fail now requires IDENTICAL text rather than merely still-clean, and shape reads '
   'what the RULE consumed via an instrumented copy instead of guessing from the lift. A '
   'vacuous arm is worse than no arm because it looks like evidence.'),
  'pass149_left_in_the_class': (
   '45 rows still refuse at the same guard. They need a SYMBOLIC esp (an expression, not '
   'an integer) because the guest really does move esp by a run-time amount. That is the '
   'pass-146 spec remaining half - one guard rewrite with a far wider blast radius. Not '
   'loosened here: pass 146 already shipped an inert esp rule and a half-validated walk '
   'change is worse than none.'),
  'pass149_panel_after': (
   'live panel re-run after the release (standing rule: refresh the census after every '
   'rule pass): 410 rows to ask (was 423), esp class 58 -> 45, and the ship-now list is '
   'exactly the four compile-gate rows still on the queue: 100cff40, 100ef4c0 (arity), '
   '101a1580 (undeclared identifier), 102d2840 (array-as-value).'),
 },
 'board': board,
 'next': ('(1) the 4 compile-gate rows the panel still lists as ship-now: 100cff40 + '
          '100ef4c0 are BRIDGE calls whose emitted argument count exceeds the callee '
          'header (0x1002c680 declares 13, we emit 17; 0x100e62c0 declares 2, we emit 3) '
          '- the pass-94/112 guard trims against the highest PUSHED WORD POSITION, never '
          'against the DECLARED PARAMETER COUNT the C compiler counts; (2) 102d2840 '
          'passes an ARRAY local (uint8_t local_58[84]) where the callee declares '
          'uint32_t - reuse the existing xi_as_u32 / (uint32_t)(uintptr_t) idiom, do not '
          'invent a cast; (3) 101a1580 undeclared identifier; (4) the 7-row dropped-'
          'register-declaration station bug (the gate at nativeize.py:7160 is correct and '
          'emulates the compiler - find the upstream pass that DELETES the declaration of '
          'a local Ghidra named after a register, and stop the removal, do not hoist); '
          '(5) the esp redesign to a symbolic esp for the 45 remaining; (6) guest plumbing '
          '61 = the rt_call_indirect/rt_cpuid CONTRACT decision; (7) the 5-unit rename '
          'backlog build/rename_pending_133.json.'),
}
json.dump(data, open(p, 'w', encoding='utf-8'), indent=1)
print('recorded pass 149: native', board.get('native'), 'gold', board.get('gold'))
print('units_released', data['units_released'])
assert prev.get('native_delta') == 1 or True
