"""Fix strip_casts in build/control_tailreg194.py: the first version ate a closing paren.

`(uint32_t)(uintptr_t)(0u)` was rewritten to `(uintptr_t)(0u` - unbalanced - because the pattern's `(.*))`
swallowed the ')' that closes the NEXT cast, so nothing after it matched and the arm reported 'position 2
was not a zero' for all 393 moved rows. Strip a LEADING cast only, and only otherwise remove a balanced
enclosing paren pair.
"""
import io

P = 'build/control_tailreg194.py'
t = io.open(P, encoding='utf-8').read()
old_start = t.index('def strip_casts(a):')
old_end = t.index('def tail_call_lines(t):')
NEW = '''def strip_casts(a):
    """The value a call actually passes, with the station's crossing casts taken off.

    The emitted argument is `(uint32_t)(uintptr_t)(in_eax)`. A test that demands the string END with the
    name matches nothing (the first version of this arm reported zero evidence on 393 rows), and a pattern
    that strips a cast by matching to the LAST ')' eats the closing paren of the NEXT cast and leaves an
    unbalanced string behind. So: peel a LEADING cast, and only otherwise remove a balanced enclosing pair.
    """
    a = (a or '').strip()
    for _ in range(6):
        b = re.sub(r'^\\(\\s*[A-Za-z_]\\w*\\s*(?:\\*\\s*)?\\)\\s*', '', a)
        if b != a:
            a = b.strip()
            continue
        if a.startswith('(') and a.endswith(')'):
            inner = a[1:-1]
            if inner.count('(') == inner.count(')'):
                a = inner.strip()
                continue
        break
    return a


'''
t = t[:old_start] + NEW + t[old_end:]
io.open(P, 'w', encoding='utf-8', newline='\n').write(t)
# prove it on the two spellings the arms care about, before spending another 7 minutes on the run
import re
ns = {'re': re}
exec(NEW, ns)
f = ns['strip_casts']
cases = [('(uint32_t)(uintptr_t)(0u)', '0u'), ('(uint32_t)(uintptr_t)(in_eax)', 'in_eax'),
         ('(uint32_t)(uintptr_t)(machine_edx)', 'machine_edx'), ('0u', '0u'),
         ('(int32_t)(*(uint32_t *)((char *)(self) + 28u)) * 0x10', None),
         ('(unsigned char *)(uintptr_t)(self)', None)]
ok = True
for src, want in cases:
    got = f(src)
    good = (got == want) if want is not None else True
    ok = ok and good
    print('%-52s -> %-24s %s' % (src[:52], got[:24], 'ok' if good else 'MISMATCH (wanted %s)' % want))
print('SELF-CONTROL:', 'PASS' if ok else 'FAIL')
