import io, re
t = io.open('tools/nativeize.py', encoding='utf-8', errors='replace').read().splitlines()
for i in list(range(5060, 5076)) + list(range(6355, 6382)):
    print('%6d: %s' % (i, t[i-1].rstrip()[:168]))
