"""Debug the control's exec'd copy of the guard predicate.

The standalone predicate finds the defect (build/dbg_guard_pred_26.py), but the control says it finds
nothing, so the difference is in how the control extracts and runs the span - not in the rule. Print what
was extracted and call it directly.
"""
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'build'))
import control_comment_guard as C                                # noqa: E402

src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
a = src.index(C.GUARD_SPAN[0])
b = src.index(C.GUARD_SPAN[1], a)
body = '\n'.join(ln[4:] if ln.startswith('    ') else ln for ln in src[a:b].splitlines())
print('--- extracted span (%d chars) ---' % len(body))
print(body)
print('--- end span ---')
ns = {}
exec(compile(body, 'guard_span', 'exec'), {'re': re}, ns)
fn = ns['_swallowed_declarations']
LOST = ('int f(void)\n{\n    /* Emulate the pushes\n       and the pops return;\n'
        '    const unsigned char *edi_slot = p + 8;\n    /* push esi */\n'
        '    return (int)*edi_slot;\n}\n')
print('installed predicate on LOST  ->', fn(LOST))
real = io.open(os.path.join(ROOT, 'src', 'native', 'free', 'sqObjectDestroy_wrapper_102acc30.c'),
               encoding='utf-8').read()
print('installed predicate on 102acc30 ->', fn(real))
