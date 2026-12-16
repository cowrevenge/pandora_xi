import io, re
for f in ('build/queue32.py', 'tools/status.py'):
    t = io.open(f, encoding='utf-8', errors='replace').read().splitlines()
    pat = re.compile(r'trusted|poison')
    print('=====', f)
    for i, l in enumerate(t, 1):
        if pat.search(l):
            print('%5d: %s' % (i, l.strip()[:150]))
