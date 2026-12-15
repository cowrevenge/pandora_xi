"""Record pass 174 (compact, record_136..173 lineage)."""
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
 'class': ('pass 174: a POINTER member may host an anonymous union - the same four bytes, two honest names. '
           'The not-typed census rows were blocked by pass 139 conservatism, not by the both-uses problem it was '
           'guarding: the fold-into-union rule that recovers a member sitting INSIDE one already emitted excluded '
           'pointer hosts ("a pointer, which is a different claim") and dropped the inner member as offset behind '
           'a previous member. build/typeuse_174.py asked, per occurrence of base + off, whether it is the '
           'ADDRESSED OPERAND of an accessor (value use) or another argument / a bare flow-out (address use) by '
           'walking the parentheses to the enclosing call and the argument position - and with two controls that '
           'reproduce the answers pass 168 trusted (VCalibrate2 0x390fc value-only, KO 0x3946c address+value) it '
           'showed menu_textcol3 0x39/0x3a (inside the 4-byte void * at 0x38) and YmTask 0x22 are value-only: the '
           'guest reads those bytes as a pointer AND as bytes, three separate accesses, which is exactly what a '
           'union says in C. tools/gen_classes.py now registers a pointer member as a fold host behind '
           'UNION_POINTER_HOSTS (PNX_UNION_POINTER_HOSTS=0 restores pass 139 for the control arm) while the ARM '
           'must still be a plain integer, so a pointer inside a pointer stays refused. gen_classes: 0 classes '
           'rejected; gate x86 asserts ok 0/0 and gate x64 compiles ok 0/0; 45 rows moved from dropped to '
           'recovered as an anonymous union member; layout_index gained 50 lines. +2 native, x64 errors 0'),
 'native_delta': 2, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 4, 'units_released': 2, 'withdrawn': 0,
 'measured': {
  'pass174_how_the_class_was_chosen': (
   'the four not-typed rows were split by use, not by wish. YmScheduler 0x42/0x4e are value-only but PARTIALLY '
   'overlap two neighbours (0x42 straddles 0x40 and 0x44), so they need a partial-overlap SPLIT policy - outside '
   'this rule, and correctly still held. KO 0x3946c/70/74/78/7c are genuinely both-use (wr32(sp0 - 0x60u, self + '
   '0x3946cu) stores the ADDRESS while t25 = rd32(self + 0x3946cu) reads the value), so the both-uses KIND '
   'question stays open and that row stays listed: it is the case a deref()-per-site policy must answer. Only the '
   'two rows whose single blocker was the pointer-host exclusion were typed here.'),
  'pass174_instrument_bugs': (
   'TWO, both in my instruments, both caught by an arm. (1) build/typeuse_174.py first decided an address use by '
   'a fixed 24-character window before the sum, and the window could contain the very rd32( that makes the same '
   'occurrence a VALUE use, so every offset looked both-use; the fix walks parens to the enclosing call and its '
   'argument position. (2) control_unionhost174.py built OFF by json.load-ing HEAD layout_index.json and handing '
   'it to transpile, which raised KeyError(0) and I had recorded that as a refusal - load_layout() returns '
   '{normalised class: (real name, fields)}, so OFF must be built with the station own loader. Re-confirms the '
   'standing rule: every instrument gets a known-answer control before its number is quoted.'),
  'pass174_arms': (
   'six arms all PASS. OFF = the station against git show HEAD:types/layout_index.json (the house way for a typing '
   'pass) and the predicate asks the SHIPPING generator with PNX_UNION_POINTER_HOSTS=0, restoring pass 139 '
   'behaviour instead of deleting code to test it. population 2 gained, 2 still held (the partial overlaps, by '
   'design). attributable: every gained row refused OFF by an untyped member of the class this fold types. '
   'predicate: dropped with the switch off, recovered as an anonymous union member with it on, and YmScheduler '
   'unchanged both ways. can-fail: 60 refused rows outside the family identical. no-drift: 46 units byte-identical '
   'across the two indices - the arm the brief demands for a typing pass, since this can re-shape a struct (it '
   'renames nothing; the pointer keeps its name and type so installed units writing ->field_0x38 are untouched). '
   'compile: both rows ok at x64 and x86. Emitted shape read: union { void * field_0x38; struct { uint8_t '
   'pad_38_39[1]; uint8_t field_0x39; uint8_t tail_38_39[2]; }; ... };'),
  'pass174_next': (
   '(1) the partial-overlap SPLIT policy in tools/gen_classes.py - the named next step in the typing lane '
   '(YmScheduler 0x42/0x4e, 2 rows), bigger than this change. (2) the both-uses KIND question (deref() choosing '
   'the emitted C per SITE rather than by layout kind) for the KO row - the kind of change that must be priced '
   'against installed units first. (3) crossing the ADAPTER BODY for the five adapter-inline hand models (the '
   'tested entry rule for the easy half is at build/patch_handentry173.py). (4) the non-register declaration '
   'hoist for 0x101a1580. (5) the 3 undeclared-register rows. (6) the 5-unit rename backlog. (7) the '
   'XI_GLOBAL-always-uint32_t gap before judging. LEFT CLOSED: dependency lane, g->esp, no-pushed-word (shim-'
   'frame lane), literal-target bridge, writes-[sp0], rt_cpuid, vendor-call wrappers.'),
 },
 'board': board,
 'next': ('(1) the partial-overlap split policy in tools/gen_classes.py (YmScheduler 0x42/0x4e). (2) the '
          'both-uses kind policy in deref() for the KO row. (3) the adapter-body crossing for the five '
          'adapter-inline hand models. (4) the non-register declaration hoist for 0x101a1580. (5) the 3 '
          'undeclared-register rows. (6) the rename backlog. (7) WHEN native hits 100%: build -m32 and judge '
          'every unit, copying build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 174: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
