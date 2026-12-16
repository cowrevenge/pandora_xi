"""Record pass 218 in notes/last_pass.json (Phase 4 step 2, written and taken back out)."""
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

d['pass'] = 218
d['class'] = ('pass 218: Phase 4 step 2, type the VARIABLE that carries the object. Written, gate-passed, '
              'compile-failed, taken back out. tools/nativeize.py is at HEAD and no unit was released.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 4 step 2 on the same class as pass 217 (YmResource, 25 fixed-offset sites, 50 installed '
              'units). The field was landed in pass 217 but changed no product text because the station types every '
              'non-self local uint32_t.')
d['rule'] = ('build/patch_objvarptr218.py (REVERTED, kept with its four hunks and its class-level known answer): '
             'type a variable struct C * when the unit text proves it carries an object of C - A bound from self or '
             'a load based on self, B the object slot of a cow_thiscall / cow_bridge / cow_call_regs / cow_fastcall '
             'to a callee whose class the ORACLE says is C, C assigned the result of such a call - and every '
             'constant displacement through it is a declared field (a computed index or a negative displacement '
             'disqualifies the variable). Gated by types/PROMOTE_CLASSES.txt and PNX_CLASSPOINTER214=0.')
measured = {}
measured['pass218_arms'] = (
    'build/control_objvarptr218.py: arm1 population PASS (10071060 and 100720b0 gain eax->field_0x accesses), '
    'arm2 attributable PASS (with PNX_CLASSPOINTER214=0 all 50 units of the class render IDENTICAL to the HEAD '
    'station loaded as a second module), arm5 can-fail PASS (0 of 170 other-class renders moved), arm6 no-drift '
    'PASS (0 of 140 gold renders moved; the class s 3 gold rows named for re-judge). arm3 shape and arm7 compile '
    'FAILED: 0 of 2 changed units compile at either width.')
measured['pass218_cause'] = (
    'build/why218.py printed the compiler s own lines: redefinition of eax with a different type struct YmResource '
    '* vs uint32_t, and member reference type uint32_t is not a pointer. The station keeps the lift s verbatim '
    '`uint32_t eax;` declaration lines AND emits declarations for pointer-typed locals from a different pass, so '
    'setting types[eax] added a second declaration while the uses stayed on the integer. The rule must set the '
    'type at the ONE site that owns local declarations; until arm 7 is green no unit of the class may be released.')
measured['pass218_lessons'] = (
    'A presence test is not a diff: the first gate asked "does any unit emit x->field_0x" and nine said yes with '
    'the rule OFF because the station already emits self->field_0x. Do not hand-pick the known-answer unit either: '
    'pass 214 s gate asserted a premise about one unit that pass 216 measured false. When an anchor does not '
    'match, print both sides by repr (build/cmpanchor218.py) instead of guessing escapes - three rounds of this '
    'pass went to string delimiters and escaped quotes.')
measured['pass218_stores'] = (
    'judged gold %d (was %d at the last board) of %d judged on the 32-bit judge, %d control-trusted - all of the '
    'movement is the drain, which is running on pool195.json with XCHUNK=2; native 21,184 / 21,505 = 98.5%%; x64 0 '
    'errors, x86 0 errors, pointer-width 0; classes offset-free 0 / 514; notes/WALL.md 4 groups.'
    % (gold32, prev, judged32, trusted))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 218 recorded: gold %d (delta %s) of %d judged, %d trusted' % (gold32, d['gold_delta'], judged32, trusted))
