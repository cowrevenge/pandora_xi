"""PASS 140: the two `dest` sites and their brace depth IN THE RENDER. If the surviving declaration sits inside
a block that has closed before the assignment uses it, the name is out of scope and the compiler is right; the
station's fault is that it stripped the second declaration's type because it counts a name as declared across
brace scopes."""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, 'build', 't140')
e = sys.argv[1] if len(sys.argv) > 1 else '101a1580'
NAME = sys.argv[2] if len(sys.argv) > 2 else 'dest'
text = json.load(open(os.path.join(OUT, '%s.json' % e), encoding='utf-8'))['native']
lines = text.splitlines()

# blank comments so a brace in prose cannot move the depth
def strip_comments(ls):
    out, inb = [], False
    for l in ls:
        s = l
        if inb:
            if '*/' in s:
                inb = False
                s = s.split('*/', 1)[1]
            else:
                s = ''
        while '/*' in s:
            pre, rest = s.split('/*', 1)
            if '*/' in rest:
                s = pre + rest.split('*/', 1)[1]
            else:
                s, inb = pre, True
        s = re.sub(r'//.*$', '', s)
        out.append(s)
    return out

code = strip_comments(lines)
depth = 0
rows = []
for i, s in enumerate(code):
    pre_depth = depth
    rows.append((i + 1, pre_depth, lines[i].strip()))
    depth += s.count('{') - s.count('}')
print('brace-depth trace for the lines naming %r in the render of %s:' % (NAME, e))
for ln, dep, t in rows:
    if re.search(r'\b%s\b' % NAME, t):
        kind = 'DECLARATION' if re.match(r'^(?:const\s+)?\w[\w\s\*]*\s+%s\s*[=;]' % NAME, t) else 'use'
        print('   L%-4d depth=%d  %-11s %s' % (ln, dep, kind, t[:110]))
print('\nthe block boundaries around them:')
for ln, dep, t in rows:
    if dep <= 1 and re.match(r'^(if|else|for|while|switch|do)\b', t):
        print('   L%-4d depth=%d  %s' % (ln, dep, t[:100]))
    elif t in ('}', '};', '}') and dep <= 2:
        print('   L%-4d depth=%d  %s' % (ln, dep, t[:60]))
