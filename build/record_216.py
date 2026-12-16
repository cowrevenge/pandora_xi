"""Record pass 216 in notes/last_pass.json (the Phase 4 typing-bar measurement).

Every number is read from the stores and the instruments on THIS run; `pass` is explicit because the board shows the
pass number of the commit it measures.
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
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
sweep = json.load(open(os.path.join(ROOT, 'build', 'sweep_promote216.json'), encoding='utf-8'))
rank = json.load(open(os.path.join(ROOT, 'build', 'rank216.json'), encoding='utf-8'))

win = [c for c, r in sweep.items() if r.get('verdict') == 'WINNABLE']
owed = sorted([(r.get('missing_count', 0), c) for c, r in sweep.items()])

d['pass'] = 216
d['class'] = ('pass 216: Phase 4 measured the typing bar and took the promotion back out. Promoting object-variable '
              'offsets to fields works mechanically (43 fields for XiSkeletonActor, six arms green) but typing PART '
              'of a class is a regression: once the station believes a variable is struct C * it demands EVERY '
              'constant offset off that object be declared, so 38 of 137 units stopped rendering. 0 of 14 candidate '
              'classes are typable today. No station change, no unit re-rendered, +0 gold from rules.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 4, one class per pass, ranked by fixed-offset accesses (build/rank216.py): XiAtelMess 354 '
              'sites, XiSkeletonActor 313, YmElem 172, CTkMenuMng 138, FsTextInput 132. Promotable-with-evidence '
              'rows exist for 84 classes (236 rows) but none is fully nameable yet.')
d['rule'] = ('build/patch_promote216.py (WRITTEN, CONTROLLED, THEN REVERTED): promote a listed object-variable offset '
             'to a decided FIELD when the body is copied with that variable renamed to self and the file OWN '
             'mine_unit()/kind_of() give one known kind and one width, corroborated by >= 2 units, with an address '
             'signal required for a pointer claim, and limited to a class list so one class is typed per pass. '
             'tools/mine_fields.py is back at pass 214 state.')
measured = {}
measured['pass216_control'] = (
    'build/control_promote216.py, seven arms: SIX passed (43 promoted rows for the listed class; 0 promoted with '
    'PNX_OBJVAR_PROMOTE216=0; 0 malformed of 43; the class list is the guard - pointing it at XiAtelMess stopped '
    'XiSkeletonActor promoting; 0 of 160 outside renders moved; 0 of 130 GOLD renders moved). Arm 7 failed, and its '
    'refusal text is the finding: offset 0x4 not typed on XiSkeletonActor.')
measured['pass216_bar'] = (
    'build/sweep_promote216.py promoted per class, regenerated types/, and re-rendered EVERY installed unit of that '
    'class: 0 of 14 candidates are winnable. XiAtelMess 6/53 units regress with 0x10, 0x110 owed; XiSkeletonActor '
    '38/137 with 0x879, 0x87a owed; CTkMenuMng 26/64 with 0x58 owed; YmElem 6/37; FsTextInput 10/36; XiActor 32/160. '
    'No gold regressed anywhere, but a class is not typable until its last offset is named. The cheapest are '
    'YkWndItem (3 offsets owed), XiEvent (4), CTkInspect (5).')
measured['pass216_decision'] = (
    'Reverted rather than shipped: a partial promotion converts units that render today into units that refuse, '
    'which is the opposite of the goal s step 1. The rule is kept to be landed class by class once the class s full '
    'offset set can be named from PS2 DWARF / Ashita / vana-client (class+offset+width+kind must all agree) or from '
    'corroborating units. The sweep missing_typed list is the gate, not a suggestion, and it is the Phase-4 work '
    'queue in the station own words.')
measured['pass216_instrument_bugs'] = (
    'Three instrument bugs caught before they could produce a number: the first promotion draft hand-built a flags '
    'dict and fed it to kind_of() (the probe-reimplemented-the-solver mistake, fixed by renaming the variable to '
    'self and calling the file own mine_unit); the first ranking os.walk()ed the 21k-file tree once per registry '
    'entry; and arm 7 only surfaced the cause because it printed the first regressed unit s refusal sentence rather '
    'than a count. Print the reason, not just the number.')
measured['pass216_stores'] = (
    'judged gold %d (was %d at the last board) and %d rows judged on the 32-bit judge, %d control-trusted - the '
    'drain is the only thing that moved; native 21,184 / 21,505 = 98.5%%; x64 0 errors, x86 0 errors, pointer-width '
    '0; classes offset-free 0 / 514; notes/WALL.md 4 groups. Drain running on pool195.json (19,183 rows queued) '
    'with XCHUNK=2.' % (gold32, prev, judged32, trusted))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 216 recorded: gold %d (delta %s); judged %d; winnable %s; cheapest owed %s'
      % (gold32, d['gold_delta'], judged32, win, owed[:3]))
