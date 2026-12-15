"""PASS 191: record the pass that turned 32 'no answer from our link' rows into verdicts (+4 gold)."""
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

d['class'] = ('pass 191: the 32-bit judge lane linked with a DIFFERENT instrument than the x64 lane, and 32 '
              'rows were being booked as verdicts when they were answers about our own link. judge_x86() now '
              'asks link_closure() for its source set (the instrument the x64 queue has used for 12,446 '
              'verdicts) instead of hand-rolling it from callee_closure(), whose 24-file/depth-3 budget '
              'returns early. +4 gold on the 32-bit judge, 0 gold lost.')
d['native_delta'] = 0
d['gold_delta'] = 4
d['group'] = ('tail-call family inside "clean callers whose callees are all gold" - the 32 rows left as '
              'error/link_error after pass 189. The group stays walled for the SEAM GUARD relaxation, but the '
              'wall entry\'s step 1 ("land and MEASURE the judge link fix") is now DONE and measured, so step '
              '2 (re-apply build/patch_seamguard190.py, 202 rows already proven seamed) is next.')
d['rule'] = ('tools/judge_native.py, one hunk (build/patch_linkclosure191c.py): '
             '`for p in link_closure(entries, LAST_COPIED) or []:` replaces the per-entry callee_closure loop '
             'in judge_x86(); the reference-stub filter is kept. No station rule shipped. The link BUDGET '
             'raise (build/patch_linkbudget191.py, depth 5 / cap 64 / link cap 600) was applied, measured '
             '(32 rows: link_error -> compile_blocked, 0 gold), and REVERTED - the structural change is the '
             'one that stayed.')
measured = {}
measured['pass191_evidence'] = (
    'build/which191.py judged rows ALONE and printed the compiler\'s own lines: 10004060 (closure 64 files) '
    'unresolved _SetPctypeEquip, _XiEvent_CodeEntityRenderFlagsMulti_shared_step, '
    '_ZoneSetUp_do_npc_table_set_name_display_mode; 100013c0 (closure 24 files) unresolved _free_unlock_1031d077. '
    'Every one of those names is an INSTALLED native unit (resolved against notes/native_registry.json), so it '
    'was not the dependency lane. build/why191d.py showed link_closure admits 88 files for 10004060 including '
    'all six missing ones - the x86 lane simply was not asking it.')
measured['pass191_result'] = (
    '32 no-answer rows re-asked ONE ROW PER CALL (build/link191e.py): 25 produced verdicts - 18 fault, 3 eax, '
    '4 gold - and 7 remain no-answer (4 link_error, 3 no_row_output). New gold 10016580 3/3, 10054450 3/3, '
    '10070f80 3/3, 1011d970 4/4, each clean=100. The rows that turned diagnosable: 10004060 fail/eax '
    'blocks=0/489, 100013c0 fail/fault blocks=0/75.')
measured['pass191_gold_safety'] = (
    'No gold lost, checked against BOTH the live store and the COMMITTED notes/judged_x86.json; the driver '
    'restores the store snapshot if either loses a row. 32-bit judge now: 170 rows judged, 56 gold, 51 '
    'control-trusted. 5 rows are listed as gold-without-certification (10009720, 10016580, 10054450, 10054470, '
    '1006a060): the poison did not move them, because their shim has no reachable native call for the states '
    'that pass - which is precisely what the control refuses to vouch for. x64 errors 0, pointer-width 0, x86 '
    'errors 0, DLL LINKED (23,921 objects), 21,280 units == 21,280 registry records.')
measured['pass191_instrument_lessons'] = (
    'THREE of my own instruments lied before one told the truth. (1) poison_x86(entries) returns `still == 0`, '
    'so calling it over 56 rows asserts EVERY row fails - a scribble in one shim cannot move another row\'s '
    'verdict, so certification is now PER ROW. (2) A store row is REPLACED when it is re-judged and my loop '
    'reloaded the file after each control, so an in-memory carry-over of the 43 existing certifications was '
    'silently discarded; the carry-over now writes to disk before the loop and tests verdict identity '
    '(tier, blocks, clean), because `src` in this store is the constant label \'native-x86\', not a hash. '
    '(3) The extra sources must be computed for the SAME entry list the prover will link: judge_x86([row]) '
    'gives a verdict while judge_x86(32 rows) still books link_error, exactly as this file\'s own note about '
    'stubbing being a property of the chunk predicted.')
d['measured'] = measured
d['board'] = board_from_readme()
d['pass'] = 191
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 191: native_delta %s gold_delta %s' % (d['native_delta'], d['gold_delta']))
print('board:', json.dumps(d['board'])[:220])
