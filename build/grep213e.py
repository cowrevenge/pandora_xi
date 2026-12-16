import io, re
t = io.open('tools/nativeize.py', encoding='utf-8', errors='replace').read().splitlines()
pat = re.compile(r"types\[|'uint32_t %s|uint32_t %s|def decl|_decls|declaration")
for i, l in enumerate(t, 1):
    if pat.search(l) and 6120 < i < 6260:
        print('%6d: %s' % (i, l.strip()[:155]))
