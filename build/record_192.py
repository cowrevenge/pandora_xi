"""PASS 192: record the reopened walled group - seam guard now asks about the callee, +6 gold."""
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

d['class'] = ('pass 192: reopened the walled tail-call group at its step 2 and shipped the seam-guard '
              'relaxation - the guard now asks about the CALLEE instead of the file, so the station\'s own '
              'memset(pnx_frame, 0, sizeof pnx_frame) and macro stores stop counting as rival calls. 202 '
              'more rows seam their tail call through the harness; +6 gold on the 32-bit judge, 0 gold lost.')
d['native_delta'] = 0
d['gold_delta'] = 6
d['group'] = ('tail-call family (678 entries) inside "clean callers whose callees are all gold" (notes/WALL.md). '
              'pass 188 esp +0, pass 189 the harness seam +52, pass 190 reverted, pass 191 the judge link '
              '(+4 gold), pass 192 this relaxation (+6). Two fixes in a row under 20 after the +52: the group '
              'stays walled; the only unfinished piece is the wall entry\'s own prerequisite (a SEAMED unit '
              'pulled in as a callee has no wrapper definition - build/patch_shimlink190b.py).')
d['rule'] = ('tools/nativeize.py (build/patch_seamguard190.py, applied): the one-call guard is about the '
             'callee - _mine190 = the calls naming the registry callee, require exactly one, and refuse only '
             'if an INSTALLED callee is called after it. Nothing else changed; PNX_TAILSEAM189=0 still '
             'restores the pass-188 shim.')
measured = {}
measured['pass192_control'] = (
    'build/gain190.py RE-RUN after the link fix (not carried over), gated IN PROCESS with OFF = '
    'git show HEAD:tools/nativeize.py as a second module, over all 678 tail rows: GAINED 202, LOST 0, '
    'unchanged 476, SHAPE violations 0, UNEXPLAINED 0, 0 drift over 200 installed non-tail rows. VERDICT PASS.')
measured['pass192_release'] = (
    'build/rel192.py (hidden single process over build/reship_184.py --write, TAG=192, the release gate on '
    'every row): reshipped 202 of 202, kept old 0, listed 0. Invariants: units on disk 21,280 == registry '
    '21,280, orphan 0, missing 0; 664 of 678 tail shims carry exactly one esp advance, 0 carry two, 0 have no '
    'shim; HAZARDS.csv +2,325 rows. Full cross-unit build after the batch: x64 errors 0, pointer-width 0, x86 '
    'errors 0, DLL LINKED (23,921 objects).')
measured['pass192_gold'] = (
    'build/seam192.py judged the 202 rows ONE ROW PER CALL (pass 191 proved the extra-source set is only '
    'correct for the entry list the prover links) and certified each new gold row individually: family gold 6, '
    'fail 146, error 50. New gold 1002f1c0 4/4, 1014d8a0 4/4, 101c4800 3/3, 101c4900 3/3, 101c49a0 3/3, '
    '101c49b0 3/3, each clean=100. 32-bit store: judged 170 -> 371 rows, gold 56 -> 62, control-trusted 51 -> '
    '53. LOST: none, against both the live store and the committed notes/judged_x86.json. Four of the six '
    '(101c4800/101c4900/101c49a0/101c49b0 - one function and its three shared steps) SURVIVED the poison, so '
    'they are gold but not trusted: their shim\'s native call is not reachable for the passing states, which '
    'is what the control refuses to vouch for. The board prints both numbers.')
measured['pass192_next'] = (
    'All 50 remaining error rows in the family are link_error and they are the wall\'s own known gap, not a '
    'new one: a unit that is ITSELF seamed and is also pulled in as a callee is compiled from its unit .c, '
    'where the tail call names pnx_tail_<target>_<entry> - a wrapper that exists only in that entry\'s shim. '
    'build/patch_shimlink190.py + build/patch_shimlink190b.py (drop exactly the .c the shim includes, put the '
    'shim in front, KEEP the siblings the station emits for shared steps) are written for it and get one '
    'measured attempt next; if it does not move the number, the group closes and Phase 3 takes pnx_frame x '
    'fault (2,009 units) from build/groups186.json.')
d['measured'] = measured
d['board'] = board_from_readme()
d['pass'] = 192
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 192: native_delta %s gold_delta %s' % (d['native_delta'], d['gold_delta']))
print('board:', json.dumps(d['board'])[:220])
