import io, re
t = io.open('tools/nativeize.py', encoding='utf-8', errors='replace').read().splitlines()
pat = re.compile(r"xi_st%s|xi_stf|'st'\]|WRITES\.finditer|WRITE_OPS\b")
for i, l in enumerate(t, 1):
    if pat.search(l):
        print('%6d: %s' % (i, l.strip()[:170]))
