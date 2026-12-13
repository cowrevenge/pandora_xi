import io
import re

n = io.open('tools/nativeize.py', encoding='utf-8').read()
i = n.index('if strict_inputs:')
print('--- context ---')
print(n[i - 30:i + 900])
print('--- end ---')
m = re.search(r" {16}if strict_inputs:.*? {16}vals\.append\('0u'\)", n, re.S)
print('regex 16/16 found:', bool(m))
