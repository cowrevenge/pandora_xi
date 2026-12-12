"""Third splice into build/control_arity_header_32.py.

The can-fail(thiscall) arm blamed this rule for rows that ship WITH THE RULE OFF too - those are released by
some other rule and this one has nothing to do with them (census drift, the same lesson as the attributable
arm). A violation is now only a row that refuses without the rule and ships with it while the callee was
never asked.
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'control_arity_header_32.py')
t = io.open(P, encoding='utf-8').read()

REPL = [
    ("""    gained = []
    released_here = 0
    for x in head_rows:
        lift = os.path.join(LIFTED, 'cow_%s.c' % x['entry'])
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        _r, why = run(NZ, x['entry'], txt, layout, '', reg)
        if why == '':""",
     """    gained = []
    released_here = 0
    not_mine = 0
    for x in head_rows:
        lift = os.path.join(LIFTED, 'cow_%s.c' % x['entry'])
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        _r0, why0 = run(sab, x['entry'], txt, layout, '', reg)
        _r, why = run(NZ, x['entry'], txt, layout, '', reg)
        if why == '' and why0 == '':
            not_mine += 1        # another rule ships this row; this one is not responsible for it
            continue
        if why == '':"""),
    ("""    say('can-fail(thiscall)', bool(head_rows) and not gained,
        '%d thiscall row(s) with no positional object in the callees header: %d shipped on adapter '
        'evidence, %d shipped without it%s'
        % (len(head_rows), released_here, len(gained), (' | %s' % gained[:3]) if gained else ''))""",
     """    say('can-fail(thiscall)', bool(head_rows) and not gained,
        '%d row(s) with no positional object in the callees header: %d shipped on adapter evidence, %d '
        'shipped without it, %d ship with the rule off too (not this rules doing)%s'
        % (len(head_rows), released_here, len(gained), not_mine,
           (' | %s' % gained[:3]) if gained else ''))"""),
]

for before, after in REPL:
    n = t.count(before)
    if n != 1:
        print('anchor count %d for %r - nothing written' % (n, before[:60]))
        sys.exit(1)
    t = t.replace(before, after)

io.open(P, 'w', encoding='utf-8', newline='').write(t)
import py_compile
py_compile.compile(P, doraise=True)
print('can-fail(thiscall) now blames only rows this rule released')
