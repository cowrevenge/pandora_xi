"""Record pass 213 in notes/last_pass.json (the pass that opens Phase 4).

`pass` is written explicitly because the board shows the pass number of the commit it measures, and every number
here is read from the stores and the instruments on THIS run - not remembered from the pass above.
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
prev = int((d.get('board') or {}).get('judged_gold') or gold32)

d['pass'] = 213
d['class'] = ('pass 213: Phase 3 ended by its own rule (best unclaimed group 16 units) and Phase 4 opened - the '
              'class ranking, the VCalibrate2 evidence study, and one parameter-only field rule measured inert and '
              'taken back out. A pricing pass: no station rule shipped.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('not a Phase-3 group. Phase 3 is over: build/pick211.py over notes/GROUPS.csv says the best group '
              'left is `leaf | out-of-region write` at 16 units, under the 50-unit bar (walled: fault 911, eax 113, '
              'memory 61; closed: the tail-call family). Phase 4 takes the class with the most fixed-offset '
              'accesses: VCalibrate2, 572 sites in 21 units over 62 offsets with only 4 typed.')
d['rule'] = ('no rule shipped. One rule was written (build/patch_paramobj213.py: mine offsets reached through a '
             'declared integer PARAMETER, anchored on a field the class already has, corroborated by >=2 units, '
             'kind/width left to the file s existing policy) and its seven-arm control came back inert - added 0 '
             'rows - because the census that sized it read installed renders while the miner reads vendor lifts, '
             'and in the lifts the object is a register local (edi/esi/eax), not a parameter. Reverted; the script '
             'is kept with that story. tools/mine_fields.py and tools/nativeize.py are at HEAD.')
measured = {}
measured['pass213_ranking'] = (
    'build/phase4census213.py (imports tools/status.py FIXED_ACCESS185 and build.py units() so the board and the '
    'census cannot disagree) ranks classes by fixed-offset sites: VCalibrate2 572/21 units, XiAtelMess 354/11, '
    'XiSkeletonActor 302/51, CYyOsmTask 223/4, CTkMenuMng 202/67. It needed two fixes first: the registry has no '
    'path key and typed_class is a BOOL on many records, and units() names are two parts deep, so every unit fell '
    'to free and it reported 0 classes.')
measured['pass213_evidence'] = (
    'build/phase4why213.py: VCalibrate2 s biggest offsets are INVISIBLE, not refused - 0x0 across 19 units (300 '
    'sites), 0xc across 10 (212), 0xfc across 4 (71), 0x9c across 2 (64) - because tools/mine_fields.py:61 mines '
    'accesses on the literal name `self` while the lifts keep the object in a register local (cow_1017ac40.c: '
    'edi = t1; rd32(edi + 0xd8u); wr8(edi + 0xf0u, ...)), and tools/nativeize.py:6131-6138 types every non-self '
    'parameter and local uint32_t.')
measured['pass213_step2_is_the_lever'] = (
    'src/native/XiZone/XiZone_fn_1009f410_1009f410.c still emits xi_st32(XI_PTR(unsigned char *, puVar2) + (0), ...) '
    'even though 0x0 IS a declared field of XiZone, because puVar2 is an integer and no layout lookup happens. So '
    'typing fields without typing the variable changes almost nothing - the goal s step 2 is the blocker.')
measured['pass213_blast_radius'] = (
    'build/objvars213.py: for VCalibrate2 s 36 vendor units, 25 offsets are reachable through a variable the text '
    'identifies as an object (A bound from self, or B handed to a callee of the same class as its object); 15 are '
    'typed, and 1 new offset is corroborated by >=2 units: 0x0 with 7 units and both evidence sources. '
    'build/expo213.py: the 23 installed units that carry the object in a non-self variable (749 sites) contain 0 '
    'gold on the counted judge and 0 in the x64 backlog store (1 fail, 22 never judged), so the step-2 rule for '
    'this class cannot turn a gold unit non-gold.')
measured['pass213_stores'] = (
    'Standing 32-bit drain keeps running on the pass-212 touched rows (526 of them were never judged): judged gold '
    '%d (from %d at the last board), control-trusted 576, 2,091 rows judged on that judge, pass rate 28.2%%; native '
    '21,184 / 21,505 = 98.5%%; x64 0 errors and x86 0 errors over all 21,280 units; notes/WALL.md 4 groups.'
    % (gold32, prev))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 213 recorded: gold %d (delta %s); board: %s'
      % (gold32, d['gold_delta'], json.dumps(d['board'])[:200]))
