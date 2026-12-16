import io, re
t = io.open('tools/nativeize.py', encoding='utf-8', errors='replace').read().splitlines()
pat = re.compile(r"xi_stf32|'wrf32'|_ST_OPS|_LOADERS|loaders map")
hits = [(i, l) for i, l in enumerate(t, 1) if pat.search(l)]
for i, l in hits:
    if 4980 < i < 5200 or 6150 < i < 6260:
        print('%6d: %s' % (i, l.rstrip()[:165]))
