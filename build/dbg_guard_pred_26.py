"""Why does the guard's declaration regex miss the sample? Debug the predicate itself, not a guess.

The control arm reported the predicate accepted everything, which is the failure mode where a guard cannot
refuse anything. The regex lives inside the generator, so this feeds the installed predicate a body built
byte-for-byte like the defect and prints the intermediate decisions.
"""
import re

DECL = re.compile(r'(?m)^\s{2,}(?:const\s+)?[A-Za-z_][\w\s\*]*\b(\w+)\s*=\s*[^;]*;\s*$')
LOST = ('int f(void)\n{\n    /* Emulate the pushes\n       and the pops return;\n'
        '    const unsigned char *edi_slot = p + 8;\n    /* push esi */\n'
        '    return (int)*edi_slot;\n}\n')

LINE = '    const unsigned char *edi_slot = p + 8;'
print('single line matches:', [m.group(1) for m in DECL.finditer(LINE)])
print('segment matches    :', [m.group(1) for m in DECL.finditer(LOST[20:127])])
print('whole body matches :', [m.group(1) for m in DECL.finditer(LOST)])
# what the region scanner sees
regions = []
i, n = 0, len(LOST)
while i < n - 1:
    if LOST[i] == '/' and LOST[i + 1] == '*':
        j = LOST.find('*/', i + 2)
        regions.append((i + 2, n if j < 0 else j))
        i = (j + 2) if j >= 0 else n
    else:
        i += 1
print('regions:', regions)
code = LOST
for a, b in regions:
    code = code[:a] + ' ' * (b - a) + code[b:]
print('edi_slot used outside comments:', bool(re.search(r'(?<![\w.])edi_slot\b', code)))
print('segment repr:', repr(LOST[20:127]))
