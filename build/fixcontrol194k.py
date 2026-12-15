"""Rewrite explain() as an arithmetic test instead of an alignment test.

SequenceMatcher still reported 18 rows as unexplained, not because the rule changed something wrong but
because the alignment is ambiguous: OFF `(0u), (uint32_t)(uintptr_t)(0u)` against ON `(in_eax),
(uint32_t)(uintptr_t)(in_eax)` shares tokens with the changed ones, so the matcher produced one multi-token
`replace` spanning both. Demanding a minimal alignment was the wrong instrument.

What is actually true of a row the rule moved, and what this arm now asserts:
  * after blanking comments and collapsing whitespace, the two renderings are EQUAL once every `0u` and every
    `in_<reg>` / `machine_<reg>` token is replaced by one placeholder;
  * the number of `0u` tokens that disappeared equals the number of register-input tokens that appeared;
  * at least one such pair exists.
So nothing else in the text moved (a changed cast, a reordered argument or a lost line breaks the equality),
and every change is a zero replaced by this unit's own machine input.
"""
import io

P = 'build/control_tailreg194.py'
t = io.open(P, encoding='utf-8').read()
old_start = t.index('def explain(off_text, on_text):')
old_end = t.index('# ---------------------------------------------------------------- 1 + 2 + 3')
NEW = '''ZERO_TOK = re.compile(r'(?<![\\w.])(?:0[uU])(?![\\w])')
REG_TOK = re.compile(r'(?<![\\w.])(?:in|machine)_(%s)(?![\\w])' % '|'.join(REGS))


def explain(off_text, on_text):
    """(ok, notes) - is the ONLY difference a `0u` that became this unit's own machine-input parameter?

    Not an alignment test: `(0u), (uint32_t)(uintptr_t)(0u)` against `(in_eax), (uint32_t)(uintptr_t)(in_eax)`
    shares tokens with its own changes, so a matcher's minimal edit script is ambiguous and 18 correct rows
    were reported as unexplained. This is an arithmetic test on the two texts, and it is stricter: after
    blanking comments and collapsing whitespace the renderings must be IDENTICAL once `0u` and
    `in_<reg>` / `machine_<reg>` are both folded to one placeholder (so a changed cast, a reordered argument
    or a lost line fails), and the zeros that disappeared must equal the register inputs that appeared.
    """
    def fold(s):
        s = ' '.join(blank(s).split())
        regs = REG_TOK.findall(s)
        zeros = len(ZERO_TOK.findall(s))
        s = REG_TOK.sub('\\x01', s)
        s = ZERO_TOK.sub('\\x01', s)
        return s, zeros, regs
    a, za, ra = fold(off_text)
    b, zb, rb = fold(on_text)
    if a != b:
        for i in range(min(len(a), len(b))):
            if a[i] != b[i]:
                return False, ('something other than a zero/register token differs near: ...%s... | ...%s...'
                               % (a[max(0, i - 30):i + 30], b[max(0, i - 30):i + 30]))
        return False, 'one rendering is longer than the other (a line was added or dropped)'
    added = len(rb) - len(ra)
    gone = za - zb
    if added <= 0 or gone != added:
        return False, ('%d register input(s) appeared but %d zero(s) disappeared' % (added, gone))
    return True, ['0u -> %s (%s)' % (n, n.split('_', 1)[1]) for n in rb[len(ra):]]


'''
t = t[:old_start] + NEW + t[old_end:]
io.open(P, 'w', encoding='utf-8', newline='\n').write(t)

import re as _re
src = io.open('build/control_tailreg194.py', encoding='utf-8').read()
head = src[src.index('def blank('):src.index('# ----------------------------')]
ns = {'re': _re, 'REGS': ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')}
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
    got, why = ex(a, b)
    good = got == want
    ok = ok and good
    print('%-38s want=%-5s got=%-5s %s   %s' % (name, want, got, 'ok' if good else 'FAIL', str(why)[:46]))
print('SELF-CONTROL:', 'PASS' if ok else 'FAIL')
raise SystemExit(0 if ok else 1)
