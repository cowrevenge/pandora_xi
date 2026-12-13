import io
import re

p = 'build/control_x87_helpers_54.py'
t = io.open(p, encoding='utf-8').read()
subs = [
    ("        lb, lwhy = run(NZ, e, txt, layout, names, oracle, reg)\n"
     "        sb, swhy = run(sab, e, txt, layout, names, oracle, reg)\n",
     "        lb, _lh, lwhy = run(NZ, e, txt, layout, names, oracle, reg)\n"
     "        sb, _sh, swhy = run(sab, e, txt, layout, names, oracle, reg)\n", 1),
    ("        body, _w = run(NZ, e, txt, layout, names, oracle, reg)\n        code = strip_comments(body or '')\n",
     "        body, _h, _w = run(NZ, e, txt, layout, names, oracle, reg)\n        code = strip_comments(body or '')\n", 1),
    ("        body, _w = run(NZ, e, src, layout, names, oracle, reg)\n",
     "        body, _h, _w = run(NZ, e, src, layout, names, oracle, reg)\n", 1),
    ("        body, _w = run(NZ, e, txt, layout, names, oracle, reg)\n        if not body:\n            continue\n        s64, e64 = compile_text(e, body, 'x87', 'x64')\n        s32, e32 = compile_text(e, body, 'x87', 'x86')\n",
     "        body, head, _w = run(NZ, e, txt, layout, names, oracle, reg)\n        if not body:\n            continue\n        s64, e64 = compile_text(e, body, head, 'x87', 'x64')\n        s32, e32 = compile_text(e, body, head, 'x87', 'x86')\n", 1),
]
for before, after, want in subs:
    got = t.count(before)
    if got != want:
        print('ANCHOR MISMATCH (%d of %d) for %r' % (got, want, before[:60]))
        raise SystemExit(1)
for before, after, _w in subs:
    t = t.replace(before, after, 1)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
import py_compile
py_compile.compile(p, doraise=True)
print('control call sites updated, compiles')
