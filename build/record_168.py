"""Record pass 168 (compact, record_136..167 lineage)."""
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
 'class': ('pass 168: the typing lane, done as the brief step 1 says. 9 live rows carried "offset 0xN not '
           'typed on <class>"; build/typing_168.py split them by WHERE in the five-place chain each breaks '
           '(no fields.csv row / dropped by gen_classes / kept but not emitted / emitted but the station '
           'says no / beyond the extent), and only the first case is a typing job. Ten fields.csv rows '
           'appended for VCalibrate2 (6 four-byte value accesses) and CTkMsgWinData (2 byte + 2 half-word '
           'stores), regenerated with tools/gen_classes.py (462 classes, 0 rejected, all 10 emitted), both '
           'check32 gates GREEN. tools/nativeize.py untouched. +2 native, x64 errors 0'),
 'native_delta': 2, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 9, 'units_released': 2, 'withdrawn': 0,
 'measured': {
  'pass168_how_the_class_was_chosen': (
   'build/typing_168.py per (class, offset): fields.csv presence, the types/UNKNOWN.csv drop reason, and '
   'what layout_index actually emitted. Then build/typeuse_168.py per offset: does the code use it as a '
   'VALUE, as an ADDRESS, or BOTH. That second question is the one that kept KO out, and it is a fidelity '
   'question, not a coverage one.'),
  'pass168_why_ko_was_listed': (
   'deref() (:5320) picks the emitted C from the layout KIND, not from the site: kind subobject crosses as '
   '&obj->field, anything else as obj->field. KO 0x3946c is used BOTH ways (wr32(sp0 - 0x60u, self + '
   '0x3946cu) stores the address; t25 = rd32(self + 0x3946cu) reads the word). One kind cannot express '
   'both, and either choice produces a unit that looks native, compiles, and is wrong - invisible until '
   'judging, which is deferred. So the row stays listed and the both-uses kind question is recorded as the '
   'gen_classes policy gap it is; it is worth 5 rows now and 5 more if it comes with a union/split answer '
   'for the overlay family (YmScheduler 0x38/0x42/0x4e, menu_textcol3 0x39/0x3a, YmTask 0x22).'),
  'pass168_authority': (
   'width from the accessor the asking function performs (wr8/rd8=1, wr16/rd16=2, wr32/rd32=4); kind int '
   '(no float accessor, nothing dereferenced); name left EMPTY so gen_classes emits a code name because no '
   'DWARF or Ashita name agrees and an invented name is a claim; class_source oracle as in the rows above. '
   'The generated files are never edited - types/fields.csv is the evidence table and gen_classes owns '
   'classes.h, check32.c and layout_index.json.'),
  'pass168_arms': (
   'population 9, gained exactly the 2 predicted; attributable: each gained row was refused OFF by the not '
   'typed on this-class sentence; shape: the shipped text emits field_0x390fc..field_0x64054 in the VALUE '
   'form (the arm fails if a &obj->field appears for them) with no accessor left; predicate asks the '
   'SHIPPING nativeize.member() - YES on all ten with OFF answering not-typed, NO on three it must not '
   'answer including the both-use offset this pass refused; can-fail 70 rows outside the family identical; '
   'no-drift 58 units byte-identical INCLUDING installed units of the widened classes; compile 2/2 at x64 '
   'AND x86 with the include resolved.'),
  'pass168_control_bugs': (
   'two instruments lied before the control caught them. (1) typing_168 printed "layout_index members: 2" '
   'for every class: load_layout() values are (cname, fields) TUPLES and I took len() of the tuple. '
   'Harmless only because the (a)/(b) split it reported came from fields.csv/UNKNOWN.csv, which it read '
   'correctly - but I nearly quoted the number. (2) typecand_168 reported member=TYPED for the untyped '
   'offsets and class-not-typed for one we typed last pass, because nativeize.member() returns a (value, '
   'why) tuple and a (None, msg) tuple is TRUTHY. The known-answer control I put in it is what showed both '
   'lines were inverted. (3) the no-drift arm first found 0 installed units of the widened classes - not an '
   'empty population but a selector asking the wrong question; 65 units are filed under src/native/<class>/. '
   'Standing rule re-earned: never trust a selector that finds nothing, and put the known-answer control '
   'inside the instrument, not in the report.'),
  'pass168_next': (
   'the both-uses KIND policy in gen_classes (5 KO rows now, 5 more with a union/split answer), then the '
   'modelled-vendor-call lane for the four crossed hand models (cow_call_ime_* x3, '
   'cow_call_net_clock_tick_at_top). DO NOT re-take: the dependency lane (re-measured today, 0 winnable '
   'even after passes 162-167 shipped), the 44-row g->esp class without a symbolic esp, the 22-row '
   'literal-target bridge, the 13-row [sp0] class.'),
 },
 'board': board,
 'next': ('(1) decide the both-uses kind policy (and with it the overlay/union question) in '
          'tools/gen_classes.py - it is the single gate over 10 rows of the typing lane. (2) the '
          'modelled-vendor-call lane for the crossed hand models. (3) flags-as-unit-locals for 1031e7e6 / '
          '1031ea9e. (4) arg_0xN has no pushed word behind it, against bridge_surplus_ceiling (pass 142). '
          '(5) the 5-unit rename backlog build/rename_pending_133.json. (6) the XI_GLOBAL-always-uint32_t '
          'fidelity gap before judging. (7) WHEN native hits 100%: build -m32 and judge every unit, '
          'copying build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 168: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
