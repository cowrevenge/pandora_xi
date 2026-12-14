"""PASS 139: record the pass that made the generator stop throwing away a field it had already decided."""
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

d['class'] = ('pass 139 typed the collision away: gen_classes now recovers a decided member that collides '
              'with a wider emitted one as an ANONYMOUS UNION ARM instead of dropping it as "offset behind a '
              'previous member" (12 rows were refused for a generator give-up, not a mining miss), +7 native, '
              'x64 errors 0')
d['native_delta'] = 7
d['gold_delta'] = 0
d['measured']['pass139'] = (
    'rule in tools/gen_classes.py behind PNX_UNION_MEMBERS (scalar arm only, 0<w<=8, arm must fit strictly '
    'inside one member already emitted; everything else keeps the old listed drop). Six arms '
    '(build/control_union_139.py): population 27 union blocks / 35 arms recovered / listed drops 51->16 / 20 '
    'classes, total unknown rows unchanged at 1192 because a recovered arm is still recorded in UNKNOWN.csv; '
    'attributable - with the rule OFF the five generated artefacts are BYTE-IDENTICAL to HEAD and all 7 rows '
    'ship ONLY ON, zero free ships (the env var gates GENERATION, so the A/B regenerates rather than '
    're-transpiling: my first attempt left the ON header on disk and believed the reversed rule was still '
    'there); shape - 136 added lines are 89 union syntax, 27 relocated base arms, 20 banners carrying only the '
    'new ,union provenance tag, nothing foreign; predicate - a LAYOUT WALK of the shipped header independent '
    'of the names the rule wrote (running byte offset from prior members; union must start where that says and '
    'be as wide as its base; each arm must land at its pad offset and stay inside), all 35 arms verify and the '
    'same test still refuses the remaining 16 (WorkKeyTimeRot 0x1-0x3 behind a void* base is the clearest '
    'refusal, and absorbing a byte read into a pointer field is a kind claim the evidence does not make); '
    'nodrift - 0 of 495 installed units of the 20 touched classes re-render, so no verdict is invalidated, and '
    'the arm was PROVEN ABLE to fire by wiping XiSkeletonActor members and watching 37 units move '
    '(build/drift_control2_139.py); compile - gate x86 (asserts) ok 0 errors 0 warnings, gate x64 (compiles) '
    'ok. offsetof asserted for EVERY arm in types/check32.c. Compiler support measured before writing: clang '
    '-m32/-m64 and MSVC cl.exe accept an anonymous union inside #pragma pack(1) (build/cl_union_139g.py, with '
    'controls that compile a trivial .c and our real classes.h) - two earlier cl "failures" were my harness, '
    'the documented cmd /c call-and-cl quoting trap and a stale cl.bat of mine shadowing cl on PATH. Released '
    '1015f3e0/101601d0/10160250 (CTkMenuMng), 101d82c0/101d8450 (YkWndItemCtrlAuction), 101d9330 '
    '(YkWndAuctionMain), 101e7ef0 (menu_cnqframe), all clean at x64 AND x86. The other five of the twelve '
    '(1002d880, 1002d8f0, 1003e6b0 on YmScheduler, 100748f0 on YmTask, 10198d40 on menu_textcol3) stay refused '
    'on pointer bases and partial overlaps, listed not guessed.')
d['next'] = ('In order: (1) the 4 compile-gate withdrawals, led by 101a1580 where the vendor declares uint32_t '
             'dest twice in two brace scopes and the render keeps one and loses the other (test the hypothesis '
             'that a declaration rule counts a name as declared across brace scopes; build/scope_134.py asks '
             'that question); (2) the 5-unit rename backlog (build/rename_pending_133.json, 2 judged gold - '
             'regenerate, delete the old pair, re-prove the gold); (3) the 25 guest-plumbing rows plus the 16 '
             'rt_call_indirect targets need a CONTRACT decision for shim hoisting (a helper would hide the guest '
             'call from classifier AND judge) - do NOT re-price; (4) the 58-row esp class needs the '
             'esp-as-a-value redesign, then the 34 indirect-bridge literal targets, the 22 tail-call undeclared '
             'register outputs, the 17 bridge arity rows and the 13 writes-to-[sp0]. Do NOT re-price: the callee '
             'lane, p = self copies, a PS2-size corroboration waiver, rt_call_indirect and rt_cpuid as a name '
             'rather than a contract - all measured to zero.')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:300])
