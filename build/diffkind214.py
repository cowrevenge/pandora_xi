"""Pass 214: is the layout movement only in the bookkeeping COMMENT lines?

UNKNOWN.csv gaining 371 rows is the point of the rule. classes.h and check32.c must not gain or lose a MEMBER or
an offsetof assert. This asserts that every differing line in those two files is a comment (starts with /*), and
that no line that declares a member or asserts an offset moved. If it holds, the honest control claim is not
'byte-identical' but 'no declaration and no assert moved' - which is what the goal's 'do not change struct layout
or packing' actually forbids.
"""
import difflib
import io
import os

HERE = os.path.dirname(os.path.abspath(__file__))
SNAP = os.path.join(HERE, 'snap214')
bad = []
for name in ('classes.h', 'check32.c'):
    a = io.open(os.path.join(SNAP, 'off', name), encoding='utf-8', errors='replace').read().splitlines()
    b = io.open(os.path.join(SNAP, 'on', name), encoding='utf-8', errors='replace').read().splitlines()
    if len(a) != len(b):
        bad.append('%s line count differs %d vs %d' % (name, len(a), len(b)))
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    noncomment = []
    same_line_count = 0
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == 'equal':
            same_line_count += i2 - i1
            continue
        for l in a[i1:i2] + b[j1:j2]:
            if not l.lstrip().startswith('/*'):
                noncomment.append((tag, l[:160]))
        if tag == 'replace' and (i2 - i1) == (j2 - j1):
            # pair them up so a changed comment counts once
            pass
    print('%s: lines %d/%d, equal %d, NON-COMMENT differences %d'
          % (name, len(a), len(b), same_line_count, len(noncomment)))
    for t, l in noncomment[:10]:
        print('    [%s] %s' % (t, l))
    bad += ['%s: %d non-comment lines moved' % (name, len(noncomment))] if noncomment else []

# and the two files that decide C: does every struct body and every assert match line for line?
for name in ('classes.h', 'check32.c'):
    a = [l for l in io.open(os.path.join(SNAP, 'off', name), encoding='utf-8', errors='replace').read().splitlines()
         if not l.lstrip().startswith('/*')]
    b = [l for l in io.open(os.path.join(SNAP, 'on', name), encoding='utf-8', errors='replace').read().splitlines()
         if not l.lstrip().startswith('/*')]
    print('%s non-comment content identical: %s (%d lines)' % (name, a == b, len(a)))
    if a != b:
        bad.append('%s: non-comment content differs' % name)

print('\nVERDICT', 'PASS - only bookkeeping comments moved' if not bad else 'FAIL')
for x in bad:
    print('  -', x)
