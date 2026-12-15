"""Fix the escaping in build/patch_tailseam189.py.

A1 is a NON-raw triple-quoted string, so every `\\'` that must survive into the written code has to be doubled
in the patch source. This is the fifth escaping incident on these patch scripts; the rule is now: any apostrophe
inside emitted C text uses two characters in the patch source, or the emitted line is built with chr(10)/join
and no quotes at all.
"""
p = 'build/patch_tailseam189.py'
t = open(p, encoding='utf-8').read()
one = chr(92) + chr(39)          # \'  - what appears in the patch source today
two = chr(92) + chr(92) + chr(39)  # \\' - what the emitted code needs
spots = ['harness' + one + 's own', 'side A' + one + 's instrumented',
         'harness' + one + 's stub table', 'caller' + one + 's return-address']
made = 0
for s in spots:
    if s in t:
        t = t.replace(s, s.replace(one, two))
        made += 1
open(p, 'w', encoding='utf-8').write(t)
print('apostrophe spots doubled:', made)
import ast
ast.parse(t)
print('patch script still parses')
