"""Record pass 170 (compact, record_136..169 lineage)."""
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
 'class': ('pass 170: a callee parameter that STATES `= g-><reg>` at its own entry IS a register slot. The '
           'refusal at tools/nativeize.py:2508 (callee parameter %s is neither a register slot we model nor a '
           'call argument) held nine rows on names rise invented: eax_in, edx_in, old_esi, edx_after_call, '
           'eax0/ebx0/edi0/esi0/ebp0, r, old_ebx. Decided NOT to pattern-match the names (a pattern over one '
           'lifters formatting habits) and instead require the callees OWN statement, read via '
           'callee_param_sources and accepted only on a fullmatch of g->(eax|ecx|edx|ebx|esi|edi|ebp). Added '
           'the module-level shipping predicate callee_param_is_register_snapshot (excludes self, the seven '
           'bare registers, and the in_/machine_/saved_/callee_/entry_ prefixes, each of which already has an '
           'owner) and wired it into fill_reg_tail as a third spelling behind _sp and _sp92. +9 native, x64 '
           'errors 0'),
 'native_delta': 9, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 9, 'units_released': 9, 'withdrawn': 0,
 'measured': {
  'pass170_how_the_class_was_chosen': (
   'build/residue170.py grouped the live census by the refusal sentence and this was the largest single '
   'sentence with no owner: nine rows whose ONLY hold was the parameter-not-a-slot clause. The deciding '
   'evidence was read off the callees themselves, not the call sites: 1021d960 opens with `const uint32_t r '
   '= g->eax;` and 10316675 with `const uint32_t old_ebx = g->ebx;`. That is the same fact an in_<reg> '
   'position supplies, from the only source that can speak about a parameters meaning.'),
  'pass170_predicate_found_a_bug_in_the_rule': (
   'the first draft put the eligibility test inline. The controls predicate found that `self` has the '
   'statement `g->ecx` in one callee, so the raw regex would have admitted the OBJECT as a register slot. The '
   'exclusion list (self, the seven bare GPRs, and the in_/machine_/saved_/callee_/entry_ prefixes) exists '
   'because the control asked a question I had not, and both the rule and the control now call the same '
   'shipping helper.'),
  'pass170_arms': (
   'seven arms, all PASS, OFF = this patch own four hunks reversed in memory (build/nativeize_off170.py '
   'imported as a second module) plus asserts that every marker is in ON and absent in OFF. population = the '
   'rule fires EXACTLY where the evidence exists: winnable(e) requires solo(e) (no OTHER mechanism: not '
   'native yet, g->esp, LITERAL target, writes [sp0], x87, hand-written, not typed, no cow_fn, vendor or '
   'runtime helper, no pushed word) and a callee named in the row proving a named parameter; gained 9 == '
   'evidence 9, MISSED none, EXTRA none. attributable: every gained row refused OFF by the clause itself. '
   'shape: 14 admitted names across 9 rows each printed as proved by callee 0x.... predicate: 8 YES on real '
   'callees, and it says NO to self, in_eax, the bare eax, and the frame reads arg1/arg3. can-fail 70 rows '
   'outside the family identical on clean flag AND refusal sentence. no-drift 49 units byte-identical. '
   'compile 9/9 ok at x64 and x86.'),
  'pass170_kept_refusing': (
   'the sibling sub-family arg1/arg2/arg3/arg4 against callees 0x1031b137 (x4), 0x100016c0, 0x10095530, '
   '0x1011c1f0 still fails and correctly: the site pushed no words behind them ([esp+0xa] needs element an '
   'unaligned offset of the 1 word(s) this site pushed) - a symbolic-esp question, not a naming one. '
   'callee_param_proved_unused came back False for EVERY one asked, so the pass-91 typed-zero arm cannot fire '
   'either. Admitting those on a name would have booked rows on a guess about the frame.'),
  'pass170_release_loop_bug': (
   'HOW GOLD SILENTLY GOES MISSING. The first release ran install_127 once per entry in a PowerShell foreach '
   'with a Select-String pipeline in front of it; the pipeline died on a parameter-binding error and the shell '
   'warned that stream draining timed out after process exit. Eight unit pairs had been WRITTEN but the '
   'registry had gained one record, because install_127 writes the .c/.h and the judge shim at lines 96-99 and '
   'only then json.dumps the registry at line 106 - a process killed in between leaves a unit on disk with no '
   'signature record. Worse than a missing unit, because install_127 refuses any entry it can already see on '
   'disk (already installed, :47-49), so no future run would ever fix it, and a unit with no registry record '
   'is a unit whose signature no later transpile can look up when it is a callee. Fixed by deleting the eight '
   'orphan pairs and re-running them as ONE process with no pipeline (build/rel170.py). THE INVARIANT IS NOW '
   'THE RELEASE GATE: units on disk == registry records (21182 == 21182, installed-without-registry 0).'),
  'pass170_next': (
   'fresh census 323 live refused rows (was 333): 110 callee not native yet (re-measured dead), 49 machine '
   'registers, 44 g->esp, 25 runtime helper, 20 literal-target bridge, 13 writes [sp0], 11 hand-written model, '
   '9 vendor helper, 7 not typed, 6 x87, 4 arity, 3 no cow_fn, 1 SIMD, 21 other; panel_91_ready.json holds the '
   'single free ship 0x101a1580. Next: (1) the both-uses kind / overlay-union policy in tools/gen_classes.py, '
   'the single gate over 10 typing rows (KO 0x3946c..0x3947c used both ways; YmScheduler 0x38/0x42/0x4e, '
   'menu_textcol3 0x39/0x3a, YmTask 0x22 dropped as offset behind a previous member) - price the no-drift arm '
   'FIRST because it renames members installed units use; (2) the modelled-vendor-call lane for the crossed '
   'hand models (cow_call_ime_get_context_at x3, cow_call_net_clock_tick_at_top; no installed unit calls '
   'cow_call_* today, so there is no precedent); (3) the non-register version of the pass-162 declaration '
   'hoist for 0x101a1580; (4) flags-as-unit-locals for 1031e7e6 / 1031ea9e; (5) the 5-unit rename backlog '
   'build/rename_pending_133.json; (6) the XI_GLOBAL-always-uint32_t fidelity gap before judging.'),
 },
 'board': board,
 'next': ('(1) the both-uses kind / overlay-union policy in tools/gen_classes.py (10 typing rows behind one '
          'gate). (2) the modelled-vendor-call lane for the four crossed hand models. (3) the non-register '
          'declaration hoist for 0x101a1580. (4) flags-as-unit-locals for 1031e7e6 / 1031ea9e. (5) the 5-unit '
          'rename backlog. (6) the XI_GLOBAL-always-uint32_t fidelity gap before judging. (7) WHEN native hits '
          '100%: build -m32 and judge every unit, copying build/judge/verdicts.json to notes/judged.json each '
          'push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 170: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
