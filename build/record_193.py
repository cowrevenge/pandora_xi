"""PASS 193: record the judge-side link fix that answered the last 50 no-answer rows in the family."""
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

d['class'] = ('pass 193: closed the walled tail-call group\'s last piece. A unit that is ITSELF seamed and is '
              'also pulled in as somebody else\'s callee was compiled from its unit .c, where the tail call '
              'names pnx_tail_<target>_<entry> - a wrapper only its shim defines. The accessor existed and '
              'returned the right file; it was simply never called for half the candidates. One hunk in '
              'tools/judge_native.py answers all 50 rows.')
d['native_delta'] = 0
d['gold_delta'] = 0
d['group'] = ('tail-call family inside "clean callers whose callees are all gold" (notes/WALL.md) - the wall\'s '
              'own prerequisite, so this was the last pass on it. The group is now fully answered: 6 gold, 193 '
              'fault, 2 eax, 1 memory out of the 202 rows the relaxation seamed. NEXT GROUP: fail x fault with '
              'zero coverage (144 of those 202 are blocks=0/3 or 0/4; the whole 32-bit store is 274 fail/fault '
              'of 371 judged).')
d['rule'] = ('tools/judge_native.py (build/patch_shimlink193.py): in link_closure()\'s admission loop, the '
             'branch that takes a candidate from the COPY set (a plain path) now routes it through '
             'link_files_for() keyed by the entry in the file name, the same rule the registry-tagged branch '
             'already used. A seamed candidate is therefore compiled from its shim (which #includes the unit '
             '.c, so the unit is compiled exactly once and the wrapper is defined beside it) while the copy '
             'loop still stages the unit\'s .c/.h the shim\'s #include needs. No comparison changed.')
measured = {}
measured['pass193_before_the_fix'] = (
    'build/why193.py asked the shipping functions for the entry the compiler named (10258cf0): '
    'native_files_for -> the unit .c which names pnx_tail_; the shim build/judge_src/cow_10258cf0.c exists, '
    '#includes that unit .c and defines pnx_tail_; link_files_for returned [cow_10258cf0.c, ...h] - the right '
    'answer - yet link_closure handed the prover construct_static_rect_clear_stub_b_10258cf0.c. The rule was '
    'correct and unreachable for half the candidates.')
measured['pass193_result'] = (
    'build/shimlink193.py, one row per judge_x86 call: the 50 family rows with no answer all moved '
    'link_error -> fault (a REAL verdict). gold: committed 62 | before 62 | now 62, GAINED [] LOST []. Store '
    'now 371 rows, 62 gold, 53 control-trusted, and 7 no-answer rows left in the whole store (4 link_error, 3 '
    'no_row_output) - none of them in this family. After the patch the same probe prints '
    'link_closure -> 4 file(s): ... cow_10258cf0.c.')
measured['pass193_next'] = (
    'Phase 3 takes the store\'s dominant cell, fail x fault (274 of 371 judged), whose shape is already '
    'named inside this family: 144 of 202 rows fail with ZERO coverage (blocks=0/3 or 0/4), i.e. side B faults '
    'before the first instrumented site ticks. That is one mechanism, not 144. Also standing: restart the '
    '32-bit drain (build/queue32.py) over a pool ordered by expected pass rate, because only 371 of 21,280 '
    'installed rows have ever been judged on the judge the goal counts.')
d['measured'] = measured
d['board'] = board_from_readme()
d['pass'] = 193
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 193: native_delta %s gold_delta %s' % (d['native_delta'], d['gold_delta']))
print('board:', json.dumps(d['board'])[:200])
