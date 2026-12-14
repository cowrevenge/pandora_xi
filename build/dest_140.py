"""PASS 140: where does `dest` live in the 101a1580 render? The fallback that declares a local the body
assigns but never declares builds its set from the body TEXT - if a `uint32_t dest = ...` survives only inside
a /* */ comment (where the rewriter parks the text it replaced), the name is counted as declared and the real
declaration is never emitted."""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, 'build', 't140')
e = sys.argv[1] if len(sys.argv) > 1 else '101a1580'
NAME = sys.argv[2] if len(sys.argv) > 2 else 'dest'
d = json.load(open(os.path.join(OUT, '%s.json' % e), encoding='utf-8'))
text = d['native']
lines = text.splitlines()

# which lines are inside a block comment?
inblock = []
open_block = False
for l in lines:
    if open_block:
        inblock.append(True)
        if '*/' in l:
            open_block = False
    elif '/*' in l and '*/' not in l:
        inblock.append(True)
        open_block = True
    else:
        inblock.append('//' in l and l.strip().startswith('//'))

print('every line naming %r in the render of %s:' % (NAME, e))
for i, l in enumerate(lines):
    if re.search(r'\b%s\b' % NAME, l):
        print('   %s L%3d %s' % ('[CMT]' if inblock[i] else '    ', i + 1, l.strip()[:120]))

code_only = '\n'.join(l for i, l in enumerate(lines) if not inblock[i])
print('\nin CODE (comments blanked): declarations of %r = %s'
      % (NAME, re.findall(r'(?:uint32_t|u32|int|char|float)\s+%s\b' % NAME, code_only) or 'NONE'))
print('in FULL TEXT (comments kept): declarations of %r = %s'
      % (NAME, re.findall(r'(?:uint32_t|u32|int|char|float)\s+%s\b' % NAME, text) or 'NONE'))

# reproduce the station's own census both ways
decl_re = re.compile(r'(?m)^[ \t]*(?:const\s+)?(?!return\b|case\b|else\b|goto\b|break\b|continue\b|if\b'
                     r'|while\b|do\b)[A-Za-z_][\w ]*\s+\**([A-Za-z_]\w*)\s*(?:=|;|,)')
with_c = {m.group(1) for m in decl_re.finditer(text)}
without_c = {m.group(1) for m in decl_re.finditer(code_only)}
print('\nthe statement-level census sees %r : %s   (comments %s)'
      % (NAME, NAME in with_c, 'included'))
print('the same census on CODE ONLY sees %r : %s  (comments blanked)' % (NAME, NAME in without_c))
if NAME in with_c and NAME not in without_c:
    print('\n=> CONFIRMED: a comment is what makes the station believe the name is declared. The fallback '
          'that invents the missing local is blind to it because the census reads the comment too.')
missing = sorted(with_c - without_c)
print('\nnames the comment text adds to the census across this whole render: %d' % len(missing))
print('   %s' % missing[:20])
