"""Record pass 205 in notes/last_pass.json (rule written, controlled, reverted for release plumbing)."""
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

d['class'] = ('pass 205: the raw-call decline is a helper-SPELLING gap. Rule written, seven arms passed, then '
              'reverted because the release did not reach a caller fixed point when headers changed. Tree is at '
              'the pass-204 commit; the rule and control are kept in build/ with a named reopen condition.')
d['native_delta'] = 0
d['gold_delta'] = gold - int(d.get('board', {}).get('judged_gold') or gold)
d['group'] = ('pnx_frame / makes_calls x fault, continued. Of 838 failed rows in the fault cells, 180 (21%) still '
              'carry a raw host call ((uint32_t (*)(...))(uintptr_t)0xX)(...), and for 129 every target is '
              'already a native unit. Mechanism from the harness: [recomp] FATAL at 00000000: indirect call/jump '
              'to an address with no translation, booked as fault 0/-1073741819 @00000000 with A clean.')
d['rule'] = ('build/patch_undercall205.py: admit the bare spellings cdecl/stdcall to pass 91\'s under-supply '
             'delegation (bounded by len(_hdr) <= OVERSUPPLY_MAX; PNX_UNDERCALL205=0 restores the old set). '
             'Cause is vocabulary: OVERSUPPLY_HELPERS is spelled cow_cdecl/cow_stdcall while these sites arrive '
             'as cdecl/stdcall, so fill_reg_tail - which can name the missing positions - never ran. Decline '
             'evidence came from instrumenting a COPY of the station at the decision site, because the rollback '
             'there deletes the explaining sentence. SHIPPED? No: reverted.')
measured = {}
measured['pass205_arms'] = (
    'Seven arms PASS: population 8/90 converted (the bound excludes the rest), attributable 0 unexplained, shape '
    '0 rows stopped being native, predicate diagnosed row converts and the filler still says NO on 36 rows, '
    'can-fail 0/150, no-drift 0 gold in the population and 0 of 140 gold moved, compile 40/40. The compile arm '
    'first FAILED for a reason that was mine: it wrote the header as <fn>.h while the unit includes '
    '<fn>_<entry>.h, so clang compared a new definition to the INSTALLED prototype and reported a conflicting-'
    'types error the rule never caused (proved by build/hdrdiff205.py: header and definition MATCH 8/8, 24/24).')
measured['pass205_revert_reason'] = (
    'Released 260 rows (180 asked + 80 from the caller closure); the whole-tree build came back with NEW failures '
    "- 'CEnv_ctor_1000d380.h' file not found, 'CEnv_UpdateStereoMode_1000d630.h' file not found, and two 'too few "
    "arguments' rows - so the closure still does not iterate to a fixed point when a release changes headers "
    "(pass 203 showed the same for renames). Not worth a broken tree for ~a dozen converted calls. Reverted "
    "src/native, the registry, HAZARDS and the station to the pass-204 commit and re-verified: 21,280 units == "
    "21,280 registry, 0 orphans, PNX_SHIMORDER202 and PNX_NAMECOLLIDE203 present, PNX_UNDERCALL205 absent. "
    "REOPEN when a header-changing release returns the build to the single known error with no manual "
    "callers202 round.")
d['measured'] = measured
d['pass'] = 205
d['next'] = ('(1) Make the release caller closure iterate to a fixed point for HEADER changes (the reopen '
             'condition), then land the pass-205 rule (already written and controlled). (2) Keep the standing '
             'drain running - the biggest lever on judged gold. (3) pnx_frame x fault fix 2 is the seam-answered '
             'esp/return discipline named in pass 204. (4) Phase 2 raw-call targets, 0x10152ef0 (1,129) first. '
             '(5) Phase 1 stub fidelity 101cc4c0. (6) Phase 4 after Phase 3.')
d['board'] = board_from_readme()
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 205; store gold %d (board judged_gold %s)' % (gold, d['board'].get('judged_gold')))
