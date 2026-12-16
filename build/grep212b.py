import io, re
t = io.open('tools/nativeize.py', encoding='utf-8', errors='replace').read().splitlines()
pat = re.compile(r"LDST\[|'xi_' \+|\(uint32_t\)\%s|\(uint32_t\)\{|uint32_t\)\(%s")
for i, l in enumerate(t, 1):
    if pat.search(l):
        print('%6d: %s' % (i, l.strip()[:170]))
