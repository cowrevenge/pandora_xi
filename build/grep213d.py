import io, re
t = io.open('tools/nativeize.py', encoding='utf-8', errors='replace').read().splitlines()
pat = re.compile(r"unsigned char \*' |decls|def declare|_decl_lines|for v in local|locals_to_declare|\\buint32_t %s" )
for i, l in enumerate(t, 1):
    if pat.search(l) and 8380 < i < 8560:
        print('%6d: %s' % (i, l.strip()[:150]))
