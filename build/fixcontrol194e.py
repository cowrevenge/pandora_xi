"""Third iteration: allow a MULTI-WORD cast type. `(unsigned char *)(uintptr_t)(self)` has a space inside the
type, which the single-identifier pattern could not match - so it fell through to the paren unwrap and came
back as `unsigned char *)(uintptr_t)(self`, an expression that never existed. A type token is letters,
digits, underscores and spaces, then stars.
"""
import io
import re

P = 'build/control_tailreg194.py'
t = io.open(P, encoding='utf-8').read()
old_start = t.index('def strip_casts(a):')
old_end = t.index('def tail_call_lines(t):')
NEW = '''def strip_casts(a):
    """The value a call actually passes, with the station's crossing casts taken off.

    The emitted argument is `(uint32_t)(uintptr_t)(in_eax)`. Three traps an earlier version of this arm fell
    into, all of them silent: a pattern that matches to the LAST ')' eats the closing paren of the NEXT cast
    (leaving `(uintptr_t)(0u`, unbalanced, so nothing matches and the arm declares 'not a zero' on every
    row); a pattern that treats `(in_eax)` as a cast strips the VALUE to nothing (a cast only counts when
    something follows the ')'); and a pattern whose type is a single identifier cannot see
    `(unsigned char *)`, so the string fell through to the paren unwrap and came back as
    `unsigned char *)(uintptr_t)(self`, an expression that never existed. A type is letters, digits,
    underscores and spaces, then stars; a parenthesised value is only unwrapped when the inside is balanced.
    """
    a = (a or '').strip()
    for _ in range(6):
        m = re.match(r'^\\(\\s*[A-Za-z_][\\w\\s]*\\*\\s*\\)\\s*', a) \\
            or re.match(r'^\\(\\s*[A-Za-z_][\\w\\s]*\\s*\\)\\s*', a)
        if m and a[m.end():].strip():
            a = a[m.end():].strip()
            continue
        if a.startswith('(') and a.endswith(')'):
            inner = a[1:-1]
            if inner and inner.count('(') == inner.count(')'):
                a = inner.strip()
                continue
        break
    return a


'''
t = t[:old_start] + NEW + t[old_end:]
io.open(P, 'w', encoding='utf-8', newline='\n').write(t)

ns = {'re': re}
exec(NEW, ns)
f = ns['strip_casts']
cases = [
    ('(uint32_t)(uintptr_t)(0u)', '0u'),
    ('(uint32_t)(uintptr_t)(in_eax)', 'in_eax'),
    ('(uint32_t)(uintptr_t)(machine_edx)', 'machine_edx'),
    ('(uint32_t)(uintptr_t)((in_eax))', 'in_eax'),
    ('0u', '0u'),
    ('in_eax', 'in_eax'),
    ('(int32_t)(*(uint32_t *)((char *)(self) + 28u)) * 0x10',
     '(*(uint32_t *)((char *)(self) + 28u)) * 0x10'),
    ('(unsigned char *)(uintptr_t)(self)', 'self'),
    ('(uint32_t)(uintptr_t)(local_58)', 'local_58'),
    ('(uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1057876cu))',
     'XI_GLOBAL(uint32_t, 0x1057876cu)'),
]
ok = True
for src, want in cases:
    got = f(src)
    good = got == want
    ok = ok and good
    print('%-58s -> %-44s %s' % (src[:58], got[:44], 'ok' if good else 'MISMATCH want=%s' % want))
print('SELF-CONTROL:', 'PASS' if ok else 'FAIL')
raise SystemExit(0 if ok else 1)
