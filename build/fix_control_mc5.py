# -*- coding: utf-8 -*-
import io

p = r'build\control_mcallee243.py'
s = io.open(p, encoding='utf-8').read()
s = s.replace("    for e in callers[:140] + others[:140]:",
              "    SAMPLE = int(os.environ.get('SAMPLE', '40'))\n"
              "    for e in callers[:SAMPLE] + others[:SAMPLE]:")
assert 'SAMPLE' in s
s = s.replace("            if not t or e not in disk:", "            if not t or e not in disk:")
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('sample size now env SAMPLE (default 40)')
