"""Fix the note line in explain() by locating it, not by an exact multi-line match (the previous fix script
already rewrote the line above it, so the block I was looking for no longer exists verbatim)."""
import io
import re

P = 'build/control_tailreg194.py'
t = io.open(P, encoding='utf-8').read()
lines = t.split('\n')
hits = [i for i, l in enumerate(lines) if l.strip().startswith('return True, [')]
assert len(hits) == 1, hits
lines[hits[0]] = ("    return True, ['0u became the register input for %s' % n for n in names]"
                  .replace('    return', '        return'))
t = '\n'.join(lines)
io.open(P, 'w', encoding='utf-8', newline='\n').write(t)

src = io.open('build/control_tailreg194.py', encoding='utf-8').read()
head = src[src.index('def blank('):src.index('# ----------------------------')]
ns = {'re': re, 'REGS': ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')}
exec(head, ns)
ex = ns['explain']
BASE = ('void f(uint32_t in_eax, uint32_t in_edx){\n    pnx_tail_101590a0_f((uint32_t)(uintptr_t)(0u),\n'
        '        (uint32_t)(uintptr_t)(0u));\n}\n')
CASES = [
    ('the real change, wrapped across lines',
     BASE, BASE.replace('(uint32_t)(uintptr_t)(0u),\n        (uint32_t)(uintptr_t)(0u)',
                        '(uint32_t)(uintptr_t)(in_eax),\n        (uint32_t)(uintptr_t)(in_edx)'), True),
    ('both zeros became the same register',
     BASE, BASE.replace('(uint32_t)(uintptr_t)(0u),\n        (uint32_t)(uintptr_t)(0u)',
                        '(uint32_t)(uintptr_t)(in_eax),\n        (uint32_t)(uintptr_t)(in_eax)'), True),
    ('a changed cast', BASE, BASE.replace('uintptr_t', 'intptr_t'), False),
    ('a wrong name', BASE, BASE.replace('(uint32_t)(uintptr_t)(0u),', '(uint32_t)(uintptr_t)(local_9),'), False),
    ('an added argument', BASE, BASE.replace('(uint32_t)(uintptr_t)(0u));',
                                             '(uint32_t)(uintptr_t)(0u), in_eax);'), False),
    ('a zero used elsewhere too', BASE, BASE + 'if (q == 0u) { return; }\n', BASE, False),
    ('nothing changed', BASE, BASE, False),
]
ok = True
for name, a, b, want in CASES:
    try:
        got, why = ex(a, b)
    except Exception as exc:                                        # noqa: BLE001
        got, why = None, 'RAISED %r' % (exc,)
    good = got == want
    ok = ok and good
    print('%-38s want=%-5s got=%-5s %s   %s' % (name, want, got, 'ok' if good else 'FAIL', str(why)[:48]))
print('SELF-CONTROL:', 'PASS' if ok else 'FAIL')
raise SystemExit(0 if ok else 1)
