"""Show the accessor maps and the READS/WRITES alternations, so the 80-bit addition is made in every place
that needs it and none is missed (a width added to one of the four lists is a width that silently refuses).
"""
import re
import sys

t = open('tools/nativeize.py', encoding='utf-8', errors='replace').read().splitlines()
for i, ln in enumerate(t, 1):
    if re.search(r'^_LD\s*=|^_ST\s*=|READS\s*=|WRITES\s*=', ln):
        print('--- %d: %s' % (i, ln.strip()))
        for j in range(i, min(i + 14, len(t))):
            s = t[j].strip()
            print('    %d: %s' % (j + 1, s))
            if s.endswith('}') or s.endswith(')') or s.endswith(')'):
                if 'rdf64' in s or 'wrf64' in s or 'rd8' in s:
                    break
print()
for i, ln in enumerate(t, 1):
    if 'rdf64' in ln or 'wrf64' in ln:
        print('%5d: %s' % (i, ln.strip()[:150]))
