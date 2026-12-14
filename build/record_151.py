"""Record pass 151 in notes/last_pass.json (record_136/149/150 lineage)."""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

board = RP.board_from_readme()
data = {
 'class': ('pass 151: 8 FREE SHIPS (rows passes 149-150 had already unblocked but the '
           'stale census still listed as refusals) + two labels retired as targets with '
           'measurements. +8 native, x64 errors 0'),
 'native_delta': 8,
 'gold_delta': 0,
 'x64_before': 0,
 'x64_after': 0,
 'rows_asked': 404,
 'units_released': 8,
 'withdrawn': 5,
 'measured': {
  'pass151_free_ships': (
   'build/causes_151.py re-asked all 404 census rows through the SHIPPING station and 13 '
   'rendered; build/install_127.py then gated them and SHIPPED 8 (100da170, 100da200, '
   '100da2a0, 100da380, 100e8760, 100f8ee0, 100f8ff0, 100fb6f0) and HELD 5 at the gate '
   '(100cff40 + 100ef4c0 arity, 101a1580 undeclared dest, 102d2840 array-as-value, '
   '100e37a0). No rule is claimed for these - the panel ship-now list is classify-only and '
   'the release gate is the authority. This is why the census is refreshed after every '
   'rule pass (standing rule, and it paid in units this time).'),
  'pass151_machine_registers_label_is_a_wrapper': (
   '58 rows carry "callee reads/writes machine registers"; build/gpr_151b.py shows about 22 '
   'DIFFERENT causes behind it (largest single bucket: 2 rows). The GPR-only sub-population '
   'is 24 (6 need a FLAG - in_df/in_zf, a native unit has no flags, so they are an ASK; 2 '
   'need x87). The tempting rule there - answer a plain callee parameter by the caller local '
   'of that name - would move only 3 rows (build/regslot_151.py: 1011c080, 1031383d, '
   '10316e4d). 3 is not a rule: recorded and left, per the standing bar (do not ship a rule '
   'for a handful of rows).'),
  'pass151_the_next_rule_is_priced_and_ready': (
   '"writes [sp0], the return address" = 13 rows, ONE guard at nativeize.py:4519 (`if off '
   '== 0 and root == "sp" and op in _ST: return None, ...`). build/sp0_151c.py asked the '
   'station OWN esp walk (NZ.esp_walk_lines) for the offset at each store line: 10 of 13 '
   'rows have esp 4/8/12 bytes BELOW sp0 at the store, i.e. a slot this unit pushed - a '
   'local, not the return address - and 0 rows have the walk placing esp AT sp0. The other '
   '3 rows have no g->esp store at all and are blocked elsewhere, so do not credit them. '
   'The rule needs no new authority, only the walk offset threaded to the guard. CAVEAT: '
   '_frame_addr is NESTED (not module level), so the rule must sit where the walk list is in '
   'scope - re-implementing the walk in the guard is exactly how pass 146 inert rule '
   'happened.'),
  'pass151_dead_lanes_re Recorded': (
   'callee 0x1006adb0 gates 43 rows and has NO VENDOR LIFT; same 0x100fc3b0, 0x102bc88e. '
   'guest plumbing 25 and literal-target indirect bridges 22 wait on the '
   'rt_call_indirect/rt_cpuid CONTRACT (a decision, not a rule). The 44-row esp residue is '
   'a data-dependent frame (MSVC stack probe) needing a SYMBOLIC esp.'),
 },
 'board': board,
 'next': ('(1) THE PRICED RULE: consult esp_walk_lines offset before the [sp0] write refusal '
          '(10 of 13 rows over-refused, zero new authority). (2) 102d2840 array-as-value: '
          'reuse xi_as_u32 / (uint32_t)(uintptr_t); _ptr_arith_to_int at nativeize.py:173 '
          'skips names containing [. (3) 101a1580 undeclared dest. (4) 100cff40 + 100ef4c0 '
          'arity (bridge emitted arity vs callee header). (5) the 4-row parentheses-do-not-'
          'balance station bug (10067cd0, 10233b00, 102a9f50). (6) writes machine edx 5. '
          '(7) negative offset on self 7. (8) guest plumbing 61/25 contract decision. '
          '(9) the 5-unit rename backlog build/rename_pending_133.json. Do NOT re-price the '
          'machine-registers label as one rule, or the three no-vendor-lift callees.'),
}
data['measured']['pass151_dead_lanes_recorded'] = data['measured'].pop(
    'pass151_dead_lanes_re Recorded')
json.dump(data, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'),
          indent=1)
print('recorded pass 151: native', board.get('native'), 'judged_gold',
      board.get('judged_gold'))
