"""Record pass 203 in notes/last_pass.json."""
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
st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold = sum(1 for r in st.values() if (r or {}).get('tier') == 'gold')

d['class'] = ('pass 203: the shim entry name collided with the unit name. Followed the pass-202 instrument\'s '
              'second label (arity, 92 rows) and 84 of them are one cause - the shim defines the vendor lift\'s '
              'function name as its Guest* entry while our unit was named from the same symbol, so the judge\'s '
              'translation unit had two definitions of one name with two signatures (C2084 / C2197).')
d['native_delta'] = 0
d['gold_delta'] = gold - int(d.get('board', {}).get('judged_gold') or gold)
d['group'] = ('arity 92 rows -> 84 by one cause (build/aritycause203.py), none of them gold, 4 filed nocompile '
              'and 87 never reaching a verdict. Evidence 1002ac60: unit defines '
              'LookAt_8KzObjectFPfP6KzElemi(pnx_entry, self, arg1, ... 28 params) while the shim defines '
              'void LookAt_8KzObjectFPfP6KzElemi(Guest* g), which is the name the vendor adapter calls.')
d['rule'] = ('build/patch_namecollide203.py: at the naming site, when fname == orig_fn, suffix OUR function '
             '_native and leave the vendor entry alone so the adapter text stays byte-identical. Fires only on '
             'equality; PNX_NAMECOLLIDE203=0 restores today\'s naming word for word, and '
             'PNX_NAMECOLLIDE203_WITHHOLD=<entries> suppresses it per row (needed for the mirror case). Arms: '
             'population 60/60, attributable 40/40 reproduce the defect OFF, shape 0 bodies changed, predicate '
             'non-colliding row keeps its name and switch-off == HEAD, can-fail 0/150, no-drift 0 gold in the '
             'set and 0 of 120 gold moved, compile 30/30 both widths.')
measured = {}
measured['pass203_rename_lessons'] = (
    'Two release-path defects found only by the FULL BUILD, not the per-unit gate. (1) A stale caller calls and '
    '#includes the OLD name, so a name-only caller lookup misses exactly the rows needing the fix: the release '
    'and build/callers202.py now also match HEAD\'s registry name/header and the include line by ENTRY (the '
    'entry never changes). Failures 41 -> 3. (2) A row the station REFUSES cannot be re-rendered, so a rename '
    'that orphans its include breaks the tree: the rule is now admissible only when every installed caller can '
    'still render, implemented as build/withhold203.py (rename withheld for 100496f0 and 1004e8d0, files and '
    'registry restored from HEAD - their pre-203 state, no regression) plus the per-row withhold switch so '
    'already-adopted callers re-resolve. Verified afterwards: renames kept 81, to-withhold 0, unresolvable '
    'includes 0. Its dry run printed the plan before any deletion.')
measured['pass203_drain'] = (
    'The standing drain, running between releases, is the biggest lever on the goal number: judged gold 409 -> '
    '484 (trusted 473) with 1,593 rows judged on the counted judge, from pool ordering alone with no rule.')
d['measured'] = measured
d['pass'] = 203
d['next'] = ('(1) Confirm the whole-tree build is back to the single known error (102ef619, notes/BLOCKED.csv), '
             'board, commit the release, push, verify. (2) RESTART THE STANDING DRAIN (pool195.json) and keep it '
             'draining - rows already gold on x64 pass 62% on the 32-bit judge vs 4.6% for never-judged. '
             '(3) The `in_df` sub-family in the arity group is flag inputs a native unit cannot carry - an ASK, '
             'not a rule. (4) pnx_frame x fault still needs its own cause (the shim-order fix did not unblock '
             'it); raw line comes from build/judge/proof_x86.json which only holds the last chunk. '
             '(5) Phase 2 raw-call targets with 20+ sites, 0x10152ef0 (1,129) first.')
d['board'] = board_from_readme()
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 203; gold_delta %s (store gold %d)' % (d['gold_delta'], gold))
print('board:', json.dumps(d['board'])[:220])
