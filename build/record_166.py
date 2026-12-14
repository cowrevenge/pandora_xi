"""Record pass 166 (compact, record_136..165 lineage)."""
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
 'class': ('pass 166: the machine-write guard was reading the lift prose. 8 live rows refused by '
           '"writes machine <reg>"; in 5 of them the only surviving g-><reg> = is ENGLISH - these '
           'lifts quote the instructions that produced them (// The prompt says: "assign g->edx = '
           '<value> in cow_fn before returning"). The guard (:4911) and the left list (:4912) asked '
           'rest WITH comments. Worse, the rewrite above it used a greedy [^;]+ so a prose assignment '
           'reached past the end of its own comment to the next ; and _w registered out_edx - a '
           'comment was inventing an ABI. Now both questions are asked on comment-blanked text '
           '(_comment_spans166 / _blank_comments166, comments only so a real write containing a string '
           'still converts), and a rewrite overlapping a comment is skipped. +5 native, x64 errors 0'),
 'native_delta': 5, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 8, 'units_released': 5, 'withdrawn': 0,
 'measured': {
  'pass166_how_the_class_was_chosen': (
   'build/machw_166.py asked the station per row and printed the surviving assignment statements; the '
   'g->edx = lines came out as prose (Instructions say: "return eax value from cow_fn ... and assign '
   'g->edx = <value> in cow_fn before returning." */). build/machw_prose_166.py then ran the guard '
   'question twice, on the body and on the body with comments blanked, and in the five winning rows '
   'the write exists only in the prose. That two-pass measurement, not a guess, is what made it a '
   'guard bug rather than a modelling gap.'),
  'pass166_authority': (
   'the file already owns the scanner for this mistake: _strip_c_and_strings ("A vendor lift is covered '
   'in comments that quote the guest disassembly ... a balance test that counts them refuses good units '
   'for reasons that are not defects") and applies it deliberately for the x87 names at :4863 ("a lift '
   'that only MENTIONS cow_fsw in a comment must not gain three parameters"). This pass applies the '
   'same discipline to the machine write, but COMMENTS ONLY (not strings), because blanking a string '
   'would make the guard flag a real write whose expression contains one.'),
  'pass166_arms': (
   'population 8; attributable gained 5 (10152b60, 10152ca0, 10152d20, 103133e3, 10327fa6), free 0, '
   'held 3 and each held row is a REAL write the guard should still refuse (100745e0 ecx, 10312cf2 '
   'c1,c2,c3, 103285e0 edx); every OFF refusal names the guard. shape is the ABI claim: 103133e3 emits '
   '*out_ebx and *out_esi (the real writes) and NO *out_edx (the prose), 10152d20 emits no *out_<reg> '
   'at all, and g-> survives nowhere outside comments in a shipped row. predicate asks the shipping '
   'helpers on synthetic text with a known answer: prose found as a comment and hidden by blanking, a '
   'plain-code write with no comment SURVIVING blanking (so the guard can still say YES), both together '
   'keeping the real write, and lengths preserved. can-fail 40 sampled 0 moved; no-drift 40 installed '
   'units 0 text moved 0 verdict-only; compile 5/5 x64 AND x86.'),
  'pass166_arm_bug': (
   'the shape arm was a comprehension referencing a variable from an enclosing generator and died with '
   'NameError - an arm that crashes is an arm that did not run, and until it ran the pass looked like '
   'it had no shape evidence at all. Same family as the pass-165 bugs (an arm that discards its own '
   'evidence) and the pass-158 lesson (an arm must measure the gate that holds the row).'),
  'pass166_next': (
   'the guards-that-ask-comment-bearing-text family is now a lane worth sweeping: other guards in this '
   'file still ask rest/raw text (the leftover-plumbing gate lists, the balance checks) - a targeted '
   'audit of which guards ask comments is a cheap lane with real populations. Then: the '
   'flags-as-unit-locals pass for the 2 remaining fcom rows, the arg_0xN-no-pushed-word family, '
   '101a1580 / 102d2840 one-row compile holds, and the XI_GLOBAL-always-uint32_t fidelity gap before '
   'judging. DO NOT re-take: the dependency lane (measured closed in pass 165), the 44-row g->esp class '
   'without a SYMBOLIC esp, the 22-row literal-target bridge, the 13-row [sp0] class.'),
 },
 'board': board,
 'next': ('(1) audit which other guards in tools/nativeize.py ask comment-bearing text (the leftover '
          'plumbing gate and the balance checks) and price the rows each wrongly condemns. (2) the '
          'flags-as-unit-locals pass for 1031e7e6 / 1031ea9e. (3) arg_0xN has no pushed word behind '
          'it, checked against bridge_surplus_ceiling (pass 142). (4) the held machine-write rows and '
          'the c0..c3/x87-flag writes. (5) 101a1580 / 102d2840 compile holds. (6) the 5-unit rename '
          'backlog build/rename_pending_133.json. (7) WHEN native hits 100%: build -m32 and judge every '
          'unit; keep copying build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 166: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
