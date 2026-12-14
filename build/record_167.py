"""Record pass 167 (compact, record_136..166 lineage)."""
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
 'class': ('pass 167: the hand-written-model crossing was the only place that had to be convinced. 7 live '
           'rows refused by "hand-written model, a guest tell survived the crossing", and the clause named '
           'tell NAMES, not shapes - so it hid four different causes. hand_cross_model gains arm E (a Cow '
           'type the model DECLARES itself at file scope: adopt_hand_model already renames exactly these), '
           'arm F (COW_IMG used as a VALUE becomes the address, the same three admissible spellings '
           'transpile already trusts at :7191-7209), arm G (a 32-bit accessor over an integer the region '
           'declares, at a constant displacement, becomes xi_ld32(XI_PTR(unsigned char *, b) + (N)) - '
           'deref()\'s last resort and the form 63,124 installed units carry), and arm H (fr_cw becomes '
           'xi_fr, but ONLY where the compiler named it missing, so installed units are never touched). '
           'Plus a typing fix: gen_constants could not read a ONE-member enum, so COW_NET_CLOCK_WRAP_MS '
           'was never published. +2 native (0x102da2b2 from the rule, 0x100630f0 from the census harvest '
           'it unblocked), x64 errors 0. Two more (0x101a1580, 0x102d2840) were WITHDRAWN at the install '
           'gate at both widths and stay listed as the one-row compile holds they already were'),
 'native_delta': 2, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 18, 'units_released': 2, 'withdrawn': 2,
 'measured': {
  'pass167_how_the_class_was_chosen': (
   'build/choose_167.py took rows held by ONE mechanism; build/handform_167.py then classified every '
   'accessor against the four shapes hand_cross_model admits, and build/handregion_167.py redid it INSIDE '
   'the model region only. That second scan is the one that mattered: the first read the whole file and '
   'counted the ADAPTER accessors (the g->esp push/pop), which the ordinary passes own, so it pointed at '
   'rd32(COW_IMG(0xX)) - the form my plan was built on - which ZERO of the seven rows actually had. '
   'build/handwhy2_167.py then showed the crossing returns (None,[],[],[]) from three places, so the '
   'census sentence "a guest tell survived" was printed by the LATER test at :3846 and named none of '
   'them. Four of the seven were the guard at :3583.'),
  'pass167_authority': (
   'each arm cites an authority that already exists: :3875-3888 recognises and renames the file-local '
   'typedefs (arm E); :7191-7209 states what COW_IMG as a value is and which three spellings may be '
   'crossed (arm F); :5375-5403 plus the 63,124 installed units that already print '
   'xi_ld32(XI_PTR(unsigned char *, x) + (N)) (arm G); src/native/include/xi_native.h:203 xi_fr against '
   'vendor runtime/guest.h:213 fr_cw, with the twin asked of xi_pure_helper_calls() which reads the '
   'header that DEFINES it (arm H). The ALL-OR-NOTHING property and the MODEL_TELL107 test at :3709 were '
   'left in place as the last word.'),
  'pass167_arms': (
   'population 15 (the priced seven + every census row naming the hand-written model); attributable: the '
   'gained row was refused OFF by the hand-written clause itself; shape: 4 rows where the crossing itself '
   'changed (6/5/6 claims), every CHANGED line naming a form of this rule, residual tells none; '
   'predicate asks the four SHIPPING helpers on text with a known answer and each says NO (an '
   'un-published COW_ADDR_*, a variable as the COW_IMG argument, a call or a multiply in the address '
   'position, a region that declares no typedef, a twin absent from the header); can-fail 70 rows outside '
   'the family, clean flag and refusal sentence identical; no-drift 50 units (incl. the '
   'hand-written-model installed ones) identical; compile 1/1 at x64 AND x86 with the include resolved.'),
  'pass167_control_bugs': (
   'two of my own arms lied before they were fixed, and both would have shipped as "evidence". (1) the '
   'shape arm diffed the region against the crossed text but tested the OLD line for the rule\'s forms - '
   'by definition the old line has none - so it reported a stray on every row. (2) the compile arm wrote '
   'only the .c, so the unit\'s own #include "<name>_<entry>.h" failed to resolve and 102da2b2 looked '
   'broken at both widths when install_127\'s gate (header first, then the .c) says ok/ok. Arm H also '
   'first shipped as a blanket rename, and no-drift caught it reaching into 0x102d7ef1\'s OWN #define '
   'wrappers - an installed unit whose text would have changed with nothing in the classifier to notice. '
   'Moving it behind the compiler\'s own "call to undeclared function" removed the drift entirely.'),
  'pass167_next': (
   'the family is now split by its real blockers, all named by the station: four rows (101b40d0, '
   '101b4140, 101b41f0, 100dc210) are crossed and die on a vendor hand-written call wrapper '
   '(cow_call_ime_get_context_at / cow_call_net_clock_tick_at_top) that the native include path cannot '
   'see - that is the modelled-vendor-call lane; 101b41a0 needs ImeWindowOwner typed (hwnd at +0x18, '
   'layout/structs.h:705 asserts it) AND those wrappers; 103165a8 needs CowSehUnwindRequest typed; '
   '10306a9d indexes a histogram by a runtime value. And the six rows refused on "which one is the entry '
   'could not be settled": build/entryselect_168.py tested the best candidate authority - the definition '
   'whose own evidence comments cite the entry address - and it singles one out in exactly ONE of six, so '
   'the other five genuinely need the COW_CONTRACT ask, not a rule. DO NOT re-take: the dependency lane '
   '(closed pass 165), the 44-row g->esp class without a symbolic esp, the 22-row literal-target bridge.'),
 },
 'board': board,
 'next': ('(1) the modelled-vendor-call lane for the four crossed hand models (cow_call_ime_* x3, '
          'cow_call_net_clock_tick_at_top) - price it as a family, not per row. (2) type ImeWindowOwner '
          'and CowSehUnwindRequest only when the row they gate has no second blocker. (3) the '
          'flags-as-unit-locals pass for 1031e7e6 / 1031ea9e. (4) arg_0xN has no pushed word behind it, '
          'checked against bridge_surplus_ceiling (pass 142). (5) the 5-unit rename backlog '
          'build/rename_pending_133.json. (6) the XI_GLOBAL-always-uint32_t fidelity gap before judging. '
          '(7) WHEN native hits 100%: build -m32 and judge every unit; keep copying '
          'build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 167: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
