import io
import py_compile

P = 'build/patch_reg_input_57.py'
lines = io.open(P, encoding='utf-8').read().split('\n')
i = None
for k, ln in enumerate(lines):
    if ln.strip().startswith('"""                    return None, (\'callee register input'):
        i = k
        break
assert i is not None, 'refusal after-block not found'
# find the end of that triple-quoted literal (the line carrying """, 1),
j = i
while '""", 1),' not in lines[j]:
    j += 1
NEW = [
    '     """                    return None, (\'callee register input %s has no value the caller can name \'',
    '                                          \'(%s), and this call was enabled by aligning the block-entry \'',
    '                                          \'selector, so 0u would be invented state rather than \'',
    '                                          \'preserved behaviour\'',
    '                                          % (pn, getattr(reg_fallback, \'why\', \'\')',
    '                                             or \'no reason recorded\'))""", 1),',
]
lines[i:j + 1] = NEW
io.open(P, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
py_compile.compile(P, doraise=True)
print('refusal rewritten as ONE format over a tuple (lines %d-%d)' % (i + 1, j + 1))
