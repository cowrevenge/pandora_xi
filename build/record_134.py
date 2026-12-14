"""PASS 134: fold the findings into notes/last_pass.json (class + measured + next + board)."""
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

d['class'] = ('pass 134 stopped refusing units for a layout they never use - the class clause tested '
              '_READS_A_MEMBER (any base with a displacement) instead of asking whether the OBJECT is indexed, '
              'so 24 rows that only pass the pointer were charged to types/classes.h; a row now ships when the '
              'object is never indexed and keeps a precise reason when it is')
d['native_delta'] = 24
d['gold_delta'] = 0
d['measured']['pass134'] = (
    'the clause was if cls and (self_var or _READS_A_MEMBER.search(body)): return "class X not typed", and '
    '_READS_A_MEMBER matches rd32(t5 + 0xfcu), rd8(ecx + 1u), even rd32(sp0 + 4u) - any base with a '
    'displacement. Measured on the live rows (build/split_self_134.py asks the shipping regexes; '
    'build/control_opaqueclass_134.py re-asks the station, because the census is a snapshot): none of the 24 '
    'reads a member through the object, and the released renders name struct X zero times. New predicate '
    'object_member_uses(body, self_var) at module level: counts rd/wr and -> through self or through a local '
    'copied from self; the row that needs the layout keeps a reason with the count, the row that only passes '
    'the pointer ships with a hazard saying it names its class as a POINTER only (an incomplete type is fine '
    'for a pointer, and an empty struct in classes.h would be a layout claim with no evidence - 0 sizeof(struct '
    'hits across src/native). PNX_OPAQUE_CLASS=0 restores the old refusal WORD FOR WORD because the census '
    'groups by the station sentence. Arms: predicate 5 shapes including the two it must say NO to; population '
    '24 rows all classify-clean and compiling at x64 and x86; attributable 24 ship ON / 0 OFF with the old '
    'sentence preserved; no-drift 90 installed units rendered in two processes and compared byte for byte, 0 '
    'differ; can-fail 0 free ships. Bugs the arms caught: the first hunk appended to a `hazards` list created '
    'only inside a branch (UnboundLocalError on every affected row, invisible to py_compile - '
    'build/scope_134.py now asks which names are bound above the clause), that probe first matched the wrong '
    'clause because the sentence appears twice (3027 and 4872), and the no-drift sampler reported success on a '
    'sample of one because its bucket key was name[:0].')
d['next'] = ('Typing lane, now precisely labelled: rows whose object IS indexed while the class has no layout '
             '(the new refusal prints the count) need offsets in types/fields.csv - likely accesses through an '
             'indirect copy of self and reads through a member of another object. Supervised backlog: '
             'build/rename_pending_133.json (5 units the station would rename, 2 judged gold - regenerate, '
             'delete the old pair, re-prove the gold). Then shim hoisting for rt_call_indirect(g, <expr>) '
             '(20 rows) and rt_cpuid (27), 58 esp (esp-as-a-value redesign), 34 indirect-bridge targets, 31 '
             'arity, 16 no-cow_fn. Judge queue: ~9,300 installed rows never judged; certified gold one row per '
             'chunk (JNCHUNK=1).')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:280])
