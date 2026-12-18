import io, os, py_compile
p = r'D:\Projects\Working\cowrevenge\pandora_xi\build\fx242.py'
t = io.open(p, encoding='utf-8', newline='').read()
pairs = [
    ("    skipped = sorted(e for e in todo if e in fz)\n    todo = {e for e in todo if e not in fz}",
     "    skipped = sorted(e for e in todo if e in HOLD)\n    todo = {e for e in todo if e not in HOLD}"),
    ("        blocked = sorted(e for e in nxt if e in fz)\n        nxt = {e for e in nxt if e not in fz}",
     "        blocked = sorted(e for e in nxt if e in HOLD)\n        nxt = {e for e in nxt if e not in HOLD}"),
]
for a, b in pairs:
    n = t.count(a)
    assert n == 1, 'anchor count %d for %r' % (n, a[:60])
    t = t.replace(a, b, 1)
# the caller scan needs no extra filter: `moved` is a subset of todo, which already excludes HOLD
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('fx242 uses HOLD (frozen + machine) everywhere; py_compile clean')
