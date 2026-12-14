"""PASS 136: record a pass that shipped no units but killed three candidate rules with numbers."""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
from record_pass_82 import board_from_readme                        # noqa: E402

P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = json.load(open(P, encoding='utf-8'))
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()

d['class'] = ('pass 136 shipped no units and priced three candidate rules to zero: the callee lane is gated '
              'behind the hard classes (0 of 34 lifted callees ships), the remaining offset refusals are a '
              'UNION question not a mining miss (12 rows, same bytes at different widths), and there is no '
              'external source able to waive the far-offset corroboration gate (21 of 27 offsets have no PS2 '
              'twin, the 6 that do are outside its size)')
d['native_delta'] = 0
d['gold_delta'] = 0
d['measured']['pass136'] = (
    'callee lane (build/callees_136.py + build/install_127.py gate): 146 rows gated by 34 lifted callees, 0 '
    'ship, and each names a real blocker (CTkMenuMng +0x82/+0xaa, a callee declaring 1 input where the site '
    'supplies 12, machine-register callees n_in 4 n_outs 2, cow_frame/tail-call plumbing, g->esp beyond a push '
    'or slot, writes [sp0], caller word sp0+0x4 used as both double and uint32_t, and 0x10316efb waiting on '
    '0x10321ee0), so the lane is downstream of the hard classes rather than an unrun generator; 20 callees have '
    'no vendor lift at all (0x1006adb0 gates 43 rows) and need an external-call wrapper. Offsets '
    '(build/overlap_136.py, comparing types/layout_index.json against types/fields.csv): 12 rows are decided in '
    'the CSV but absent from the struct, all of the shape YmScheduler 0x37(w=1) under 0x36(w=4, seen 2.4), '
    'CTkMenuMng 0xaa(w=1) under 0xa8(w=4, seen 4), YkWndItemCtrlAuction 0x89e(w=2) under 0x89c(w=4, seen 4) - '
    'where widths_seen has a smaller width the pass-81 narrowing rule already fires, where it says only 4 the '
    'guest demonstrably read four bytes so narrowing would invent evidence: this needs an anonymous union in the '
    'generated struct, its own pass, 12 rows. 0 rows are blocked on an unknown/conflict listing. 8 rows sit on '
    'far offsets only one unit touches, and build/ps2cover_136.py shows the PS2 DWARF cannot waive that: 21 of '
    '27 have no twin, and CTkMsgWinData (twin size 0x1903c, client writes +0x64026), YmTask (0x20) and '
    'YmResourceFile (0x30) are outside their twins, the same fact that made the size useless as a veto. '
    'build/copyself_price_136.py tested following a copy of self (p = self; wr32(p+4u)) across the whole tree: 1 '
    'new row, one class (CIwFaceMenu +0x4c), 0 live rows unblocked - dropped.')
d['next'] = ('In order: (1) the anonymous-union rule in tools/gen_classes.py for the 12 same-bytes-different-'
             'width rows (YmScheduler, CTkMenuMng, menu_textcol3, YkWndItemCtrlAuction, YkWndAuctionMain, '
             'menu_cnqframe, YmTask) - it changes the layout of seven classes, so it needs the seven arms and '
             'check32/gates green, and installed units of those classes must be re-rendered or explicitly kept; '
             '(2) the 4 compile-gate withdrawals, led by 101a1580 where the vendor declares uint32_t dest twice '
             'in two brace scopes and the render keeps one and loses the other (test the hypothesis that a '
             'declaration rule counts a name as declared across brace scopes; build/scope_134.py asks that '
             'question); (3) the 25 guest-plumbing rows via shim hoisting for rt_call_indirect/rt_cpuid; (4) the '
             '5-unit rename backlog (build/rename_pending_133.json, 2 judged gold - regenerate, delete the old '
             'pair, re-prove the gold); (5) the 58-row esp class, which needs the esp-as-a-value redesign, and '
             'the 34 indirect-bridge literal targets. Do NOT re-price: the callee lane, p = self copies, and a '
             'PS2-size corroboration waiver - all measured to zero this pass.')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:260])
