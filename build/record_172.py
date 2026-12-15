"""Record pass 172 (compact, record_136..171 lineage)."""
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
 'class': ('pass 172: the station could not SEE the vendors own spelling of an indirect call. Sixteen census '
           'rows were refused with "runtime helper rt_call_indirect (the guest model, not our code)" because '
           'find_call_sites (:9078) walks a tuple of helper NAMES - the cow_* family - and rt_call_indirect '
           'was not in it, so the site was never seen, no cause was recorded, and the gate at :8025 refused the '
           'unit by name (the same missing-name failure that hid cow_fastcall/cow_call_regs until pass 8). The '
           'helper is vendor/runtime/runtime.c `GuestFn fn = rt_lookup_any(target); if (fn) { fn(g); }`: it '
           'carries NOTHING but the target, so the only thing that can travel is the target, and pass 82 '
           'already renders a computed target as a call through a function pointer with the hazard saying what '
           'did not travel (the compromise the tree accepted at passes 34 and 80). Added the name to '
           'REG_HELPER_FALLBACK (NOT to VTABLE_HELPERS, whose sweep at :1086 this pass did not measure), a '
           'raw_helper_plan branch (values attached -> None), and a call_site_indirect_plan arm admitting a '
           'two-argument site whose target the SHIPPING call_through_target can name - refusing a literal, '
           'plumbing, wrong arity, and a unit still carrying the vendor REGS_ scaffold. +15 native, x64 errors 0'),
 'native_delta': 15, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 16, 'units_released': 15, 'withdrawn': 0,
 'measured': {
  'pass172_three_control_bugs_all_mine': (
   '(1) shape counted rt_call_indirect as a surviving tell when the only occurrences were in COMMENTS - '
   'classify() blanks comments, my test did not. (2) shape then found ZERO function-pointer calls while the '
   'line was plainly present, because I matched the star BEFORE the paren while the emitted text puts it AFTER '
   'the paren: print the real line before pattern-guessing it, the third time this run that a pattern written '
   'from memory contradicted the text in front of me). (3) population condemned five legitimate ships as EXTRA '
   'because it asked the shipping predicate against the RAW vendor text: by the time the rule sees a site '
   'another pass has already rewritten rd32(COW_IMG(0x103cc4ec)) into XI_GLOBAL(uint32_t, 0x103cc4ec), and a '
   'unit can hold a second site that belongs to a DIFFERENT pass (0x102d8f9b is a jmp [0x103cc4ec] thunk whose '
   'other block the tail-jump machinery renders away). The proof is therefore per EMITTED call: every '
   'function-pointer call must be named by a hazard claim - the direction that cannot be fooled.'),
  'pass172_regs_guard': (
   'the compile arm earned a rule change: 0x10260880 came back use of undeclared identifier REGS_DECL at BOTH '
   'widths. That is the vendors register-save scaffold around an indirect call (REGS_DECL; ... REGS_LOAD; '
   'REGS_STORE;, vendor/runtime/guest.h:145-157) which this file has no rule for. Rather than ship a unit the '
   'release gate withdraws, the rule refuses a site in a unit that still carries it - asked against the LIVE '
   'text, so a scaffold another pass already rendered does not block the row. 0x10260880 is the one row still '
   'held.'),
  'pass172_arms': (
   'seven arms all PASS. population 15 gained, MISSED none, EXTRA none, 1 held. attributable: every gained row '
   'refused OFF by the helper itself (OFF = this patch four hunks reversed in memory, '
   'build/nativeize_off172.py, markers asserted in ON and absent in OFF). shape: no tell after comment '
   'stripping, one function-pointer call, one hazard claim, per row. predicate: YES on [g, target] where the '
   'body declares it; NO on an undeclared name, a third argument, a literal, rd32(g->eax), a missing target, an '
   'empty target, and the SAME good site in a body carrying the REGS_ scaffold. can-fail 70 rows outside the '
   'family identical. no-drift 59 units byte-identical. compile 15/15 ok at x64 and x86. Emitted form read as '
   'well as compiled: ((uint32_t (*)(void))(uintptr_t)(target))();'),
  'pass172_lane_closed': (
   'THE 32-ROW arg_0xN HAS NO PUSHED WORD FAMILY IS NOT A RULE TODAY - do not re-open. build/esp172.py located '
   '11 of them (the callees [sp0+N] maps to a computable caller-frame offset using the callers own g->esp = '
   'sp0 - D statement, extending pass 78 tail reading to a call that pushed). build/esp2_172.py then applied the '
   'condition that makes it a statement rather than an assumption - the native units pnx_frame is memset to '
   'zero, so the word must be one the caller itself reads or writes - and ALL 11 want a word the caller never '
   'touches: it sits above sp0 in the callers own incoming-argument area, state belonging to this units caller '
   'with no representation in the model. The other 21 are 18 unaligned reads and 3 ambiguous esp. That is the '
   'SHIM-FRAME SNAPSHOT question (same lane as the 44 g->esp rows), not a naming rule.'),
  'pass172_next': (
   'remaining big families: 44 g->esp and the 32-row no-pushed-word residue (both the shim-frame lane, now '
   'priced), 110 callee not native yet (re-measured dead), 20 literal-target bridge, 13 writes [sp0], 11 '
   'hand-written model (the four cow_call_ime_* / cow_call_net_clock_tick_at_top wrappers - the modelled-vendor-'
   'call lane), 9 rt_cpuid (the EFLAGS/CPUID contract), 7 not typed (the both-uses / overlay layout policy in '
   'tools/gen_classes.py), 6 x87, plus 0x101a1580 in READY, the 5-unit rename backlog, and the '
   'XI_GLOBAL-always-uint32_t fidelity gap before judging. NEXT: the modelled-vendor-call lane (11 rows, 4 '
   'named wrappers, no installed unit calls cow_call_* today so there is no precedent) or the gen_classes '
   'both-uses/overlay policy (7 typing rows behind one gate, price no-drift FIRST because it renames members '
   'installed units use).'),
 },
 'board': board,
 'next': ('(1) the modelled-vendor-call lane for the crossed hand models (cow_call_ime_get_context_at x3, '
          'cow_call_net_clock_tick_at_top). (2) the both-uses kind / overlay-union policy in '
          'tools/gen_classes.py. (3) the non-register declaration hoist for 0x101a1580. (4) flags-as-unit-locals '
          'for 1031e7e6 / 1031ea9e. (5) the 5-unit rename backlog. (6) the XI_GLOBAL-always-uint32_t fidelity '
          'gap before judging. (7) WHEN native hits 100%: build -m32 and judge every unit, copying '
          'build/judge/verdicts.json to notes/judged.json each push. DO NOT re-take: the no-pushed-word family '
          '(32 rows, priced as the shim-frame lane), the dependency lane, the g->esp class, the literal-target '
          'bridge, the writes-[sp0] class, the rt_cpuid contract.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 172: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
