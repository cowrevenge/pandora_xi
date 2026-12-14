"""Record pass 162 (compact, record_136..161 lineage)."""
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
 'class': ('pass 162: the register gate was right, the ordering was ours. build/undecl2_162.py '
           'dumped the text AT the refusal (PNX_DUMP lives downstream, so the first probe saw '
           'nothing) and all 7 rows blamed by '
           '"the body reads the register X with nothing declaring it before the use" have one '
           'shape: the USE line is a call THIS station rewrote (XI_CAST/, xi_ld*_, &pnx_callee_) '
           'and the DECL line below it is a plain binding of that register. Lift the binding above '
           'the call, but only where it cannot change what it reads: 6 fail-closed guards. +3 '
           'native, x64 errors 0'),
 'native_delta': 3, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 7, 'units_released': 3, 'withdrawn': 0,
 'measured': {
  'pass162_two_bugs_found_by_probing_the_rule': (
   'build/guardspy_162.py puts a recorder before every continue in the new block so the census says '
   'WHICH test stopped each row; it showed the two new guards killing rows the wider cut had '
   'shipped. build/guarddetail_162.py then printed the use line, the declaration and every call '
   'between them: (a) the no-call-between scan ran over _lines162[_u162:_d162], i.e. it INCLUDED '
   'the use line, so it always saw the very callee being lifted over and refused every loading '
   'binding - the rule was inert on the rows it existed for; (b) it counted if (, while (, for (, '
   'switch ( as calls to functions named if/while/for/switch, so any binding crossing an ordinary '
   'branch died. Both fixed, plus the first cut let _d162 == _u162 and so claimed a hoist of esi on '
   '0x100ac310 that never moved anything.'),
  'pass162_the_guards_holding': (
   '10049520 binds edx = xi_ld32(XI_PTR(unsigned char *, eax3) + (28)) with eax3 declared 13 lines '
   'LATER (that is use of undeclared identifier - the row that withdrew in the first cut); 101ccd20 '
   'binds edx = ecx while ecx is reassigned between; 10015bf0 binds at a different block depth; '
   '100d7450 is no longer this class - with the gate satisfied it falls to vendor helper call (not '
   'modelled).'),
  'pass162_arms': (
   'population 7; attributable gained 3 (100ac310 YmResource, 10129d40 free, 1018a220 '
   'YmCombineWeather), free 0, held 4; OFF = this patch own hunk reversed in memory, imported as a '
   'second module. shape: the pre-hoist text is dumped at the TOP of the block (the OFF station '
   'refuses these rows so there is no OFF text to diff) and the edit is asserted to be a pure move: '
   'multiset-equal=True, same line count, 3/3. predicate: the six guards asked on the pre-hoist '
   'text for exactly the registers the SHIPPING rule reports hoisting (read out of its hazard, not '
   'guessed) all True, and with our rewrite fingerprints stripped from the use line they flip to '
   'False. can-fail 40 sampled, 0 shipped clean OFF, 0 moved. no-drift 40 installed units '
   'byte-identical. compile 3/3 x64 AND x86 through install_127 own gate.'),
  'pass162_hazard_claim': (
   'hoisted the declaration of eax, edx above a call line this station rewrote: the guest held that '
   'value in the register already, the lift bound it below the call only because the call was '
   'emitted as one expression, and the binding reads nothing the call writes (the judge decides the '
   'row).'),
  'pass162_next': (
   'the four single-mechanism classes that needed no judge file and no vendor write are now taken '
   '(158 frnd/fist64, 159 cow_frame bases, 160 rd64 accessors, 161 negative offset on self, 162 '
   'register scope). Next by price: the 15-row callee-x87-state family is pass 101 _fcw_call101 not '
   'recognising the pnx_fcw spelling of the fact it already acts on (3 rows ship alone); fcom 4 rows '
   'against the xi_fsw that exists; writes machine edx 5 / ecx 2 (price sub-causes first); '
   '101a1580 and 102d2840 are one-row compile-gate holds. DO NOT re-take: the 43-row lane waiting on '
   '0x1006adb0 (no vendor lift, vendor is read only), the 44-row g->esp class without a SYMBOLIC esp '
   '(build/espy161.py: 25 die on g->esp = sp2 with a runtime size), the 22-row literal-target bridge '
   'class, the 13-row [sp0] class.'),
 },
 'board': board,
 'next': ('(1) widen pass 101 _fcw_call101 (:4763) to recognise a callee that declares AND reads '
          'pnx_fcw (and pnx_st/pnx_top) so the caller enters the x87 path and hands its own '
          'shim-seeded control word down - 3 rows ship alone and it is the second blocker on 12 '
          'more. (2) fcom (4 rows) against xi_fsw per docs/FLOAT_RULE.md. (3) writes machine edx 5 / '
          'machine ecx 2 - price the sub-causes before writing. (4) 101a1580 use of undeclared '
          'identifier dest and 102d2840 array-as-value: each one row, so each must be a gap in an '
          'EXISTING rule, not a new one. (5) the 5-unit rename backlog '
          'build/rename_pending_133.json. (6) WHEN native hits 100%: build -m32 and judge every '
          'unit; keep copying build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 162: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
