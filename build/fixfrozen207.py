"""Fix build/patch_frozen207.py: translate anchors to the TARGET's line endings.

The standing trap: build/reship_184.py is an LF file (tools/nativeize.py is CRLF), so anchors written with
\r\n match 0 times and the script prints 'anchor found 0 time(s); nothing written' - which looks like the code
is missing when it is only my newline assumption. Read the target first, detect its newline, and rewrite every
anchor/block to it.
"""
import ast
import io

P = 'build/patch_frozen207.py'
t = io.open(P, encoding='utf-8').read()

helper = '''

def _nl(text, block):
    """make a block use the target's own line endings (reship_184.py is LF; nativeize.py is CRLF)."""
    want = '\\r\\n' if '\\r\\n' in text else '\\n'
    return block.replace('\\r\\n', '\\n').replace('\\n', want)

'''
t = t.replace("\ndef main():", helper + "\ndef main():", 1)
t = t.replace("    for i, (b, a) in enumerate([(Q_BEFORE, Q_AFTER), (C_BEFORE, C_AFTER), (BEFORE, AFTER)]):",
              "    for i, (b, a) in enumerate([(Q_BEFORE, Q_AFTER), (C_BEFORE, C_AFTER), (BEFORE, AFTER)]):\n"
              "        b = _nl(text, b)", 1)
t = t.replace("    for b, a in [(Q_BEFORE, Q_AFTER), (C_BEFORE, C_AFTER), (BEFORE, AFTER)]:\n        new = new.replace(b, a, 1)",
              "    for b, a in [(Q_BEFORE, Q_AFTER), (C_BEFORE, C_AFTER), (BEFORE, AFTER)]:\n"
              "        new = new.replace(_nl(text, b), _nl(text, a), 1)", 1)
# the usage docstring's backslashes
t = t.replace('usage: python build\\patch_frozen207.py [--revert]',
              'usage: python build/patch_frozen207.py [--revert]')
ast.parse(t)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('patch script now follows the target line endings; parses clean')
