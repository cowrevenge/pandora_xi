"""PASS 133: fold the findings into notes/last_pass.json (class + measured + next + board).

Same shape as build/record_132.py: the board numbers come from the README tools/status.py just wrote
(record_pass_82.board_from_readme), so the json cannot drift from the board, and the class/next sentences are
what a later session reads first.
"""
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

d['class'] = ('pass 133 taught the miner to mine a unit whose self arrives as the thiscall PARAMETER (it only '
              'recognised an assignment, so 5,949 units contributed no fields at all) which typed eight new '
              'classes and released 15 units; pass 132 removed the miner\'s 0x20000 member-offset ceiling and '
              'renamed the vendor-branded class CowFrameNetClock to FrameNetClock')
d['native_delta'] = 15
d['gold_delta'] = 0
d['measured']['pass133'] = (
    'tools/mine_fields.py mine_unit opened with binds = SELF_BIND.findall(body); if not binds: return None, 0, '
    'so cow_fn_x(Guest *g, uint32_t self, uint32_t arg) - the rise/Ghidra shape for a method - was invisible: '
    'that is the 5,949 class_but_no_self_fields the run reports, and why CalcMove had 4 rows while its own unit '
    'does rd32(self + 0x170u). The rule fires only where the old test found nothing, needs self declared as an '
    'integer parameter anchored on ( or ,, and counts as ONE binding so multi_self keeps meaning; '
    'PNX_PARAM_SELF=0 is the control switch. Shipping miner mines 3,324 units (was 3,117) and emits 5,969 rows '
    '(was 5,916); ON-vs-OFF diff ADDED 53 / LOST 0 / CHANGED 3, the three being unknown->int (an unknown is a '
    'listing, not a decision, so the pass-71 carry rule does not protect it - the adopt script applies exactly '
    'those two kinds of change and never touches a decided row). gen_classes 454 -> 462 classes typed, gates '
    'ok both widths. Station A/B in two processes: ships 15 ON, 0 OFF, 15/15 refused OFF for a not-typed '
    'reason, 0 free ships. no-drift re-rendered every installed unit of the 41 touched classes: 92 moved ON, '
    '102 moved OFF, 5 moved ONLY ON - those 5 move because typing their class lets the station RENAME them and '
    'this pass made their callees native; the gate kept the installed files (two are judged gold, and renaming '
    'a gold unit makes its verdict stale) and they are recorded in build/rename_pending_133.json for a '
    'supervised regenerate + re-judge.')
d['next'] = ('Typing lane: 28 rows over 21 classes still blocked by `class X not typed` with ZERO fields.csv '
             'rows (YyMcb, POL, the rest of the menu_* family, Create, XiInfo, KzMOD, KzNode), and rows whose '
             'offset is in fields.csv but dropped from the struct as a genuine overlap (YmScheduler +0x42 '
             'inside field_0x40) - that needs a second width observation, not a guess. Supervised backlog: '
             'regenerate + re-judge the 5 units in build/rename_pending_133.json (gold must be re-proved, not '
             'inherited). Then shim hoisting for rt_call_indirect(g, <expr>) (20 rows) and rt_cpuid (27), 58 '
             'esp (esp-as-a-value redesign), 34 indirect-bridge targets, 31 arity, 16 no-cow_fn. Judge queue: '
             '~9,300 installed rows never judged; grade certified gold one row per chunk (JNCHUNK=1).')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:260])
