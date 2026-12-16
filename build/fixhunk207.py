"""Fix PASS 207 hunk 2: the replacement tuple must be wrapped in parentheses.

`return a, b` does not continue onto the next line - there is no open bracket - so my three-line form raised
IndentationError at the first continuation line. The write-then-compile gate in the patch script caught it and
restored the station, which is exactly what that gate is for.
"""
import ast
import io

P = 'build/patch_narrowglobal207.py'
t = io.open(P, encoding='utf-8').read()

old = """     \"            return 'XI_GLOBAL(%s, %s)' % (t, arg),\" + NL +
     \"                   'image global %s %s as %s (guest width)'\" + NL +
     \"                   % (arg, 'written' if want_write else 'read', t)\" + NL),"""
new = """     \"            return ('XI_GLOBAL(%s, %s)' % (t, arg),\" + NL +
     \"                    'image global %s %s as %s (guest width)'\" + NL +
     \"                    % (arg, 'written' if want_write else 'read', t))\" + NL),"""
assert old in t, 'hunk 2 text not found'
t = t.replace(old, new, 1)
ast.parse(t)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('hunk 2 parenthesised; patch script parses clean')
