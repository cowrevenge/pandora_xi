"""Record pass 222 in notes/last_pass.json (the seam stub fires; the composition group is booked)."""
import csv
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
reproved = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('fp'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)

group = []
try:
    with open(os.path.join(ROOT, 'notes', 'COMPOSITION.csv'), encoding='utf-8', newline='') as fh:
        for r in csv.DictReader(fh):
            if (r.get('verdict') or '').startswith('composition group'):
                group.append('%s (%s, callee %s, why %s)' % (r['entry'], r['lane'], r['callees'], r['stub_why']))
except Exception:                                                  # noqa: BLE001
    group = []

d['pass'] = 222
d['class'] = ('pass 222: the seam stub now really fires - the reference stub replaced the callee in 58 of 72 '
              'tail-seam gold rows (before this pass, 0) - and the three rows it exposed are booked as the '
              'composition group in notes/COMPOSITION.csv, with the machinery shipped behind PNX_STUB_SEAM222 off '
              'by default so no gold was lost to get the measurement.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 1 continued: the named next rule from pass 221 (feed the seam target into the stub decision), '
              'which gates the biggest Phase 3 group, frame x fault (453 rows). The failure is also a composition '
              'group per the goal s own instruction: take gold callers whose callees are all gold, rejudge them with '
              'the real callee in place of the stub, and any that fail go to notes/COMPOSITION.csv and are worked as '
              'a group. The group is: ' + ('; '.join(group) if group else 'see notes/COMPOSITION.csv'))
d['rule'] = ('three patches in tools/judge_native.py, one switch PNX_STUB_SEAM222, measured and OFF by default. '
             'build/patch_stubseam222.py: the stub decision also reads the row s OWN recorded tail_seam field (the '
             'same field link_closure has trusted since pass 189), because a tail-seam unit does not name its '
             'callee - the shim does. build/patch_stubpaste222b.py: _paste_stubs binds pnx_ref_guest at the entry '
             'function under either spelling the station emits, cow_fn_<entry> or cow_lift_<entry>; a seam shim has '
             'no cow_fn, which is why the paste silently gave up on every seam row. build/patch_stubseamoff222c.py '
             'gates BOTH halves behind the single switch so the shipped default is byte-for-byte HEAD.')
measured = {}
measured['pass222_bought'] = (
    'build/seamdrift222.py re-judged ALL 72 gold rows on the counted judge that carry a recorded tail_seam, one row '
    'per judge_x86 call, with the seam path on: the reference stub replaced the callee in 58 of 72 rows (it fired on '
    '0 of them before this pass). Evidence is read from the shim the prover was actually handed (the tree copy and '
    'the JUDGE_SRC copy, because assemble() runs more than once inside a row), not from LAST_STUBBED, which is '
    'chunk-scoped and cleared between those runs.')
measured['pass222_composition_group'] = (
    'Three of those 72 stopped being gold once their callee was replaced by a stub that runs the vendor s proven '
    'version: 10043e40 (fail, callee-saved register), 1005e300 (fail, callee-saved register), 1011d970 (fail, '
    'fault). That is the definition of a row that was gold only because its callee s real body was linked next to '
    'it, and they are recorded in notes/COMPOSITION.csv with the lane, callee, both arms and the first mismatch. Two '
    'more (101c49a0, 101c49b0) came back link_error and are the CRT wctomb collision already booked in '
    'notes/BLOCKED.csv at pass 221 - counted separately, not charged to this rule.')
measured['pass222_shipped_state'] = (
    'Re-run of the same 72 rows in the SHIPPED configuration (seam off): gold LOST 0, the stub fired on 0, VERDICT '
    'SAFE TO SHIP. So the drain judges exactly what it judged before, and the exposure above cost nothing. Reopen '
    'condition: work the two callee-saved-register rows (find which callee-saved register the stub path leaves '
    'unrestored - a generator rule, never a unit edit), then flip PNX_STUB_SEAM222=1.')
measured['pass222_trap'] = (
    'A hand-written imitation of the stub block nearly caused a correct rule to be reverted: my first paste test '
    'passed a synthetic stub with no trailing newline, which glued it onto the entry function s line so the '
    '^-anchored binding pattern could not reach it and the known answer said None. The real block from '
    '_ref_stub_block always ends with a newline. Build the patch by EXTRACTING the function from the file and '
    'asserting the count of each substring you rewrite (build/pastestep222.py shows the technique), never by typing '
    'the escapes.')
measured['pass222_stores'] = (
    'judged gold %d (was %d at the last board) of %d judged on the 32-bit judge, %d control-trusted, %d re-proved '
    'against the bytes on disk; native 21,184 / 21,505 = 98.5%%; x64 0 errors, x86 0 errors, pointer-width 0; '
    'classes offset-free 0 / 514; notes/WALL.md 4 groups. Drain running on XPOOL=stale.'
    % (gold32, prev, judged32, trusted, reproved))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 222 recorded: gold %d (delta %s) of %d judged, %d trusted, %d re-proved; group rows %d'
      % (gold32, d['gold_delta'], judged32, trusted, reproved, len(group)))
