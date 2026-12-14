"""Record pass 150 in notes/last_pass.json (record_136/149 lineage)."""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

board = RP.board_from_readme()
ctl = json.load(open(os.path.join(HERE, 'control_ceil150.json'), encoding='utf-8'))
cf = json.load(open(os.path.join(HERE, 'canfail_150.json'), encoding='utf-8'))

data = {
 'class': ('pass 150: the over-supply cap (OVERSUPPLY_MAX) may now be overruled by the '
           'callee\'s OWN declaration on the positional helper family - the pass-112 '
           'authority (bridge_surplus_ceiling: the highest pushed word the callee could '
           'read, read off arg_0xN = pushed[N/4-1]) was only ever given to a bridge, so '
           '15 rows died at "declares N input(s), the call site supplies M" while the '
           'header proved the callee reads nothing above the kept prefix. +6 native, '
           'x64 errors 0'),
 'native_delta': 6,
 'gold_delta': 0,
 'x64_before': 0,
 'x64_after': 0,
 'rows_asked': 15,
 'units_released': len(ctl.get('ship') or []),
 'withdrawn': len(ctl.get('withdrawn') or []),
 'measured': {
  'pass150_lane_is_dead': (
   'the dependency lane is not one thing. From the FRESH live census (404 rows to ask): '
   'the single biggest blocker, callee 0x1006adb0 gating 43 cow_tailcall rows, has NO '
   'VENDOR LIFT (a .text fragment the recompiler never emitted; the site reads '
   'cow_tailcall(g, COW_IMG(0x1006adb0u), in_eax, COW_IMG(0x1047b988u), in_edx)). Same for '
   '0x100fc3b0 (7) and 0x102bc88e (4). Reversing a library from scratch is not faithful, '
   'so those stay refused and RECORDED, not chased. Five other "gating callees" are '
   'INSTALLED ALREADY - their rows refused on a stale census sentence, which is why the '
   'census is re-run after every rule pass (standing rule, re-earned).'),
  'pass150_one_label_three_guards': (
   'callee reads/writes machine registers = 58 rows, and splitting by WHAT the callee '
   'demands (build/guards_150b.py) gives 47 GPR-only (nameable from the caller locals), 7 '
   'needing a FLAG (in_df/in_zf - a native unit has no flags: that is the ask, not a rule) '
   'and 2 needing x87. declares N input(s), the call site supplies M = 15 rows, this pass.'),
  'pass150_alignment_before_writing': (
   'build/align_150.py printed the emitted arguments against the callee header POSITION BY '
   'POSITION before any patch was written: self at [0], the stack words, the register '
   'slots, the x87 plumbing, &pnx_callee_* exactly at the header out_ positions, and '
   'everything past the declared count with NO parameter at all. That is what the C '
   'compiler was objecting to, and it is why dropping the tail (never the head) is a '
   'reading of the callee rather than a trim.'),
  'pass150_the_bug_the_arms_caught': (
   'the first version gated on len(supplied) > _keep_n and PASSED predicate and no-drift, '
   'but the strengthened can-fail found 6 INSTALLED units whose text changed. Cause: '
   'oversupply_split returns None for FOUR reasons (helper outside the family, no counter, '
   'no supplied list, AND the cap) and the test treated all four as "the cap refused", so '
   'the rule trimmed helper families that have no left-to-right list to trim. Tightened to '
   'helper in OVERSUPPLY_HELPERS and len(supplied) - _keep_n > OVERSUPPLY_MAX. Re-measured: '
   '0 of 250 installed units change text, 0 of 120 installed GOLD renders differ.'),
  'pass150_two_arm_bugs_that_would_have_killed_a_working_rule': (
   '(1) the shape arm read UNIT_HAZARDS AFTER the population loop had rendered other rows - '
   'render() clears it - so it reported hazard=False for every row; (2) the "can say NO" '
   'variant was built from the already-reversed OFF text, so its assert fired. Also: '
   'git checkout re-materialises tools/nativeize.py as CRLF, so an anchor written with '
   'chr(10) silently matches nothing, and a repair script appended _read/_write AFTER '
   'if __name__ == __main__: main(), so the script ran the stale non-normalising pair '
   'while an import saw the good one. A name defined twice in a file you keep running is '
   'worse than a name used before it is defined.'),
  'pass150_mislabelled_class_retiRED': (
   'the 7-row "the body reads the register X with nothing declaring it before the use (a '
   'pass removed or never emitted its declaration)" is MISLABELLED. The condemned text '
   '(dumped by instrumenting the real gate, build/catchdecl_150.py) shows the declaration '
   'IS present - a rewritten call simply uses the register ABOVE it. So the queue note '
   '"stop the REMOVAL, do not hoist" describes a deletion that never happened; the real '
   'question is scope in the call-rewrite path, and the gate at nativeize.py:7160 is '
   'correct (it emulates the compiler). Do not go looking for the pass that deletes it.'),
  'pass150_esp_remaining': (
   '45 rows remain in the esp class and the shape is a genuinely DATA-DEPENDENT frame (the '
   'MSVC stack probe sp2 = sp0 - N - ((size+3) & mask)). An affine walk cannot place it; '
   'the walk would have to carry a symbolic expression. One guard rewrite, wide blast '
   'radius - pass 146 already shipped an inert version of this, so it waits for proper '
   'validation rather than a second guess.'),
 },
 'board': board,
 'next': ('(1) the 47 GPR-only rows of the machine-registers class: name the callee in_/'
          'machine_ register parameters from the CALLER locals of that name, and its out_ '
          'parameters with the idiom the station already emits (&pnx_callee_<reg>); leave '
          'the 7 flag rows and 2 x87 rows refused - a native unit has no flags, that is an '
          'ASK not a rule; (2) the 7-row dropped-register-declaration class is a SCOPE '
          'problem in the call-rewrite path, not a deletion (re-labelled this pass); '
          '(3) 102d2840 array-as-value: reuse xi_as_u32 / (uint32_t)(uintptr_t), the '
          'pointer machinery skips names containing [ at nativeize.py:173; (4) 101a1580 '
          'undeclared identifier; (5) the 13-row writes-[sp0] (return address) class; '
          '(6) the esp symbolic-frame redesign; (7) guest plumbing 61 = the '
          'rt_call_indirect/rt_cpuid CONTRACT decision; (8) the 5-unit rename backlog '
          'build/rename_pending_133.json. Do NOT re-price 0x1006adb0/0x100fc3b0/'
          '0x102bc88e: no vendor lift.'),
}
json.dump(data, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'),
          indent=1)
print('recorded pass 150: native', board.get('native'), 'judged_gold',
      board.get('judged_gold'), 'released', data['units_released'])
print('can-fail moved', len(cf.get('can_fail_moved') or []), 'gold differ',
      len(cf.get('gold_differ') or []))
