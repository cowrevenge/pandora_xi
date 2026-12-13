import io
import py_compile

P = 'build/patch_reg_input_57.py'
lines = io.open(P, encoding='utf-8').read().split('\n')
# find the hunk whose BEFORE is the strict refusal and make its before text byte-identical to what is
# in tools/nativeize.py (the continuation lines were one space short)
for i, ln in enumerate(lines):
    if ln.strip().startswith('("""                    return None, (\'callee register input'):
        lines[i] = ("    (\"\"\"                    return None, "
                    "('callee register input %s has no value the caller can name, and '")
        lines[i + 1] = ("                                  'this call was enabled by aligning the "
                        "block-entry selector, so 0u '")
        lines[i + 2] = ("                                  'would be invented state rather than "
                        "preserved behaviour' % pn)\"\"\",")
        print('repaired the before-text of the refusal hunk at line %d' % (i + 1))
        break
else:
    print('refusal hunk not found')
    raise SystemExit(1)
io.open(P, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
py_compile.compile(P, doraise=True)
print('compiles')
