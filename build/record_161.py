"""Record pass 161 (compact, record_136..160 lineage)."""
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
 'class': ('pass 161: deref() disagreed with itself. The pointer-parameter branch (:5176) already '
           'emits a NEGATIVE offset as *(T *)((char *)(p) - N) with a hazard and the written '
           'reasoning that the judge decides the claim; the typed-self branch (:5153) still said '
           'return None, negative offset on self. Gave self the same treatment, T from OPC (the '
           'width the access means, never wider), hazard naming the bytes-below-the-object claim; '
           'the &self-K subobject-address case still refuses with its own sentence so the census '
           'can tell them apart. +5 native, x64 errors 0'),
 'native_delta': 5, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 361, 'units_released': 5, 'withdrawn': 0,
 'measured': {
  'pass161_how_the_class_was_chosen': (
   'stopped grouping the census by substring. build/choose_161.py groups by the COMPLETE clause set '
   'and reports rows held by EXACTLY ONE mechanism (284 of 361), because a rule only ships rows it '
   'is the only blocker for. build/gates_161.py re-measured the dependency lane the same way: 43 '
   'rows wait on 0x1006adb0 which has NO vendor lift (out of reach while vendor is read only).'),
  'pass161_authority': (
   'the file own words in the sibling branch: "The old code refused here. The arithmetic is valid C '
   '- the cast to char * already made the displacement BYTES, and subtracting below the base is '
   'what the guest did - so what a negative offset really claims is that the unit reads BELOW the '
   'object this parameter points at ... the judge is the thing that decides; recording it is what '
   'this tree does with a claim it cannot prove."'),
  'pass161_arms': (
   'population 7; attributable gained 5 (10084f00, 1017abd0, 10188ca0, 10195160, 101a0b50), free 0, '
   'held 2 (10188e00, 10189120) whose real cause is the callee x87-state branch on 0x10311c6c, so '
   'listed not pushed. OFF = this patch own hunk reversed in memory, imported as a second module '
   '(the pre-pass station by construction). shape: eax = (*(uint32_t *)((char *)(self) - 4u)) - 1u. '
   'predicate: ON emits the form, OFF refuses with the sentence. can-fail 40 rows, 1 clean OFF, 0 '
   'moved. no-drift 40 installed units byte-identical. compile 5/5 x64 AND x86.'),
  'pass161_typed_classes': (
   'three of the five are typed-class units (XiZone, FsConfig, FsFepPalette), so the negative-offset '
   'form is now exercised against real layouts.'),
  'pass161_next_big_thing_measured': (
   'build/espy161.py puts a spy at each of esp_walk_lines SEVEN give-up sites and groups the 44-row '
   'g->esp class by the line that defeats it: 17 rows die on g->esp = sp2 where sp2 is the MSVC '
   'stack probe sp2 = sp0 - N - ((size+3) & mask) with size a runtime eax. That needs a SYMBOLIC '
   'esp (a value, not a constant offset), not another pattern - which is why pass 146 INERT version '
   'did nothing. The 15-row callee-x87-state family is pass 101 _fcw_call101 not recognising the '
   'pnx_fcw spelling of the fact it already acts on (3 rows ship alone); fcom 4 rows is '
   'docs/FLOAT_RULE.md and its table already exists as xi_fsw.'),
 },
 'board': board,
 'next': ('(1) widen pass 101 _fcw_call101 to recognise a callee that declares AND reads pnx_fcw '
          '(and pnx_st/pnx_top) so the caller enters the x87 path and hands its own shim-seeded '
          'control word down - 3 rows ship alone, and it is the second blocker on 12 more. (2) fcom '
          '(4 rows) against xi_fsw. (3) writes machine edx 5 / machine ecx 2 - price the sub-causes '
          'first. (4) 101a1580 use of undeclared identifier dest and 102d2840 array-as-value stay '
          'classify-clean and held by the COMPILE gate; each is one row so each must be a gap in an '
          'EXISTING rule. (5) the 25-row rt_call_indirect/rt_cpuid contract ask, the 22-row '
          'literal-target bridge class, the 13-row [sp0] class and the 9 no-vendor-lift callees stay '
          'closed. DO NOT re-take: machine-registers as one rule (22 causes, GPR-only moves 3), the '
          'symbolic esp without a design, the dependency lane.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 161: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
