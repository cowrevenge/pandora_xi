"""Rewrite explain() at TOKEN level, because the station wraps a long call across lines.

The line-pairing version broke on exactly the rows worth the most: `XiDoorActor_MakeDoorMatrix(XI_CAST(...),
0u, ...)` is emitted over several physical lines, so zipping OFF and ON line by line compared a fragment of a
call against a different fragment and reported 'position 0 was not a zero' on 4 rows. A tail call's text is
one expression, and that is the unit the rule changes, so compare TOKENS of the whitespace-collapsed text and
require every difference to be a `0u` that became this unit's own `in_<reg>` / `machine_<reg>` parameter.
Anything else that differs - a reordered argument, a changed cast, a lost line - fails the arm.
"""
import io

P = 'build/control_tailreg194.py'
t = io.open(P, encoding='utf-8').read()
old_start = t.index('def explain(off_text, on_text):')
old_end = t.index('# ---------------------------------------------------------------- 1 + 2 + 3')
NEW = '''def explain(off_text, on_text):
    """(ok, notes). Every difference between the two renderings must be a `0u` that became THIS unit's own
    machine-input parameter for a register the callee declares.

    Token level, not line level: the station wraps a long call across lines, so a line-by-line diff compares
    fragments of an expression against each other and invents a difference (it reported 'position 0 was not a
    zero' on the four rows with the widest calls). SequenceMatcher over the whitespace-collapsed token stream
    says exactly what changed, and any change that is not `0u` -> `in_<reg>` / `machine_<reg>` fails.
    """
    import difflib
    pat = re.compile(r'^(?:in|machine)_(%s)$' % '|'.join(REGS))
    tok = re.compile(r'\\w+|\\S')

    def cut(s):
        return tok.findall(' '.join(blank(s).split()))

    a, b = cut(off_text), cut(on_text)
    if a == b:
        return False, 'nothing differs'
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    notes = []
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == 'equal':
            continue
        left = a[i1:i2]
        right = b[j1:j2]
        if tag != 'replace' or len(left) != 1 or left[0] != '0u' or len(right) != 1 or not pat.match(right[0]):
            return False, ('%s %s -> %s (only a 0u becoming an in_/machine_ register may differ)'
                           % (tag, ' '.join(left)[:44], ' '.join(right)[:44]))
        notes.append('0u -> %s (%s)' % (right[0], right[0].split('_', 1)[1]))
    return (True, notes) if notes else (False, 'no register argument changed')


'''
t = t[:old_start] + NEW + t[old_end:]
io.open(P, 'w', encoding='utf-8', newline='\n').write(t)

# self-control: the arm must accept the real change and refuse three fakes
import importlib.util
import re as _re
import sys
sys.path.insert(0, '.')
spec = importlib.util.spec_from_file_location('ctl194_self', 'build/control_tailreg194.py')
# do not execute the whole control (it renders 678 rows); lift just the two functions it now needs
src = io.open('build/control_tailreg194.py', encoding='utf-8').read()
head = src[src.index('def blank('):src.index('# ----------------------------')]
ns = {'re': _re, 'REGS': ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')}
exec(head, ns)
ex = ns['explain']
BASE = 'void f(uint32_t in_eax, uint32_t in_edx){\n    pnx_tail_101590a0_f((uint32_t)(uintptr_t)(0u),\n        (uint32_t)(uintptr_t)(0u));\n}\n'
CASES = [
    ('the real change, wrapped across lines',
     BASE, BASE.replace('(uint32_t)(uintptr_t)(0u),\n        (uint32_t)(uintptr_t)(0u)',
                        '(uint32_t)(uintptr_t)(in_eax),\n        (uint32_t)(uintptr_t)(in_edx)'), True),
    ('a changed cast', BASE, BASE.replace('uintptr_t', 'intptr_t'), False),
    ('a lost line', BASE, BASE.replace('\n}', '}'), False),
    ('a wrong name', BASE, BASE.replace('(uint32_t)(uintptr_t)(0u),', '(uint32_t)(uintptr_t)(local_9),'), False),
    ('an added argument', BASE, BASE.replace('(uint32_t)(uintptr_t)(0u));',
                                             '(uint32_t)(uintptr_t)(0u), in_eax);'), False),
    ('nothing changed', BASE, BASE, False),
]
ok = True
for name, a, b, want in CASES:
    got, why = ex(a, b)
    good = got == want
    ok = ok and good
    print('%-38s want=%-5s got=%-5s %s   %s' % (name, want, got, 'ok' if good else 'FAIL', str(why)[:52]))
print('SELF-CONTROL:', 'PASS' if ok else 'FAIL')
raise SystemExit(0 if ok else 1)
