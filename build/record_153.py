"""Record pass 153 in notes/last_pass.json (record_136/149/150/151/152 lineage)."""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

board = RP.board_from_readme()
arms = json.load(open(os.path.join(HERE, 'arms153.json'), encoding='utf-8'))
ctl = json.load(open(os.path.join(HERE, 'control_narrow153.json'), encoding='utf-8'))
data = {
 'class': ('pass 153: _int_casts could match ACROSS LINES. re.M makes ^ match at each line '
           'start (what the rule wants) but \\s also matches newlines and [^;]+ crosses them '
           'freely, so a match began on one line and ended at a ; on a later one; the '
           'replacement emits a SINGLE line built from the two captured groups, so the rest '
           'of that span vanished and _fix_assign then wrapped the surviving rhs in '
           '(uint32_t)(uintptr_t)(...) - producing *out_ecx = (uint32_t)(uintptr_t)(self)); '
           'which the paren gate rightly refused. Fixed by [^\\S\\n]* and [^;\\n]+ in all '
           'three patterns: strictly NARROWER, so it can only remove a rewrite, never invent '
           'one. +4 native, x64 errors 0'),
 'native_delta': 4,
 'gold_delta': 0,
 'x64_before': 0,
 'x64_after': 0,
 'rows_asked': 396,
 'units_released': 4,
 'withdrawn': 0,
 'measured': {
  'pass153_how_the_culprit_was_found': (
   'the gate (nativeize.py:7907) is CORRECT - an unbalanced body will not compile - so the '
   'defect was upstream and the queue note said to log the body at each rewrite rather than '
   'guess the span. Three instruments: unbal_153b.py dumped the condemned body (all four '
   'rows had exactly ONE stray ) - one mechanism, not four: *out_eax = arg3);, '
   '*out_ecx = (uint32_t)(uintptr_t)(self));, xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8))));); '
   'unbal_153c.py instrumented native_body assignments and named line 7561, which was only '
   'the first place I was WATCHING; unbal_153d.py widened the trace to every '
   'out/native_body/body assignment inside transpile and named the culprit in 4 of 4 rows: '
   'line 7485 `out = _int_casts(out)` - balanced before, unbalanced after.'),
  'pass153_arms': (
   'shape (the decisive one, measured on the station OWN paren delta immediately after the '
   '_int_casts step): 4/4 rows report -1 with the rule OUT and 0 with it IN. '
   'population/attributable: 4 released, 0 rows LOST across the whole 396-row census, 0 free '
   'in the class. predicate: single-line uintptr_t wraps still appear with the rule in, so '
   'the narrowing did not switch the rule off - it only stopped it eating across lines. '
   'can-fail/no-drift: 120 installed GOLD renders 0 differ; the flagged installed units '
   'differ in 0 semantic lines (whitespace only) and still compile both widths. compile: 4/4 '
   'clean at x64 and x86.'),
  'pass153_two_arm_bugs': (
   'both failures were the instrument, not the rule. (1) the shape probe assigned '
   '_153DELTA INSIDE transpile, so it was a LOCAL and never escaped to the module namespace '
   '- the arm read None and FAILED without measuring anything; write it through globals(). '
   '(2) can-fail compared a DIFFERENT random sample than the earlier probe, so its four '
   'changed units were not the same four and had to be explained individually rather than '
   'treated as a contradiction. Corollary: fix the seed or fix the comparison, never both '
   'silently.'),
  'pass153_shipped': ('10067cd0, 10233b00, 102a9f50, 102e7925 - all four of the class, none '
                      'withdrawn.'),
 },
 'board': board,
 'next': ('(1) the 4 rows still held at the RELEASE gate, each a distinct defect: 101a1580 '
          '"use of undeclared identifier dest"; 102d2840 array-as-value (uint8_t local_58[84] '
          'passed where the callee declares uint32_t - reuse xi_as_u32 / (uint32_t)(uintptr_t); '
          '_ptr_arith_to_int at nativeize.py:173 skips names containing [ ); 100cff40 + '
          '100ef4c0 bridge emitted arity vs the callee header (pass 152 removed the ceiling '
          'floor on the HELPER path - re-examine these two BRIDGE rows with that in mind). '
          '(2) writes machine edx 5; negative offset on self 7; x87 fcom 4 (docs/FLOAT_RULE.md). '
          '(3) guest plumbing 25 + 22 literal-target bridges = the rt_call_indirect/rt_cpuid '
          'CONTRACT (an ask). (4) the 44-row esp residue needs a SYMBOLIC esp, validated '
          'against the station OWN rewritten text this time. (5) the 5-unit rename backlog '
          'build/rename_pending_133.json. DO NOT re-take: the 9 no-vendor-lift callees (64 '
          'rows), the machine-registers label as one rule (22 causes; the GPR-only sub-rule '
          'moves 3), the [sp0] write guard (the station walk puts esp AT sp0 in 12/13 rows).'),
}
json.dump(data, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'),
          indent=1)
print('recorded pass 153: native', board.get('native'), 'judged_gold',
      board.get('judged_gold'), 'shape_ok', arms.get('shape_ok'), 'safe', arms.get('safe'))
