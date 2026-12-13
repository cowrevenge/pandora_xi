import io
import py_compile

p = 'build/price_rawcalls_55.py'
t = io.open(p, encoding='utf-8').read()
before = """RAW = re.compile(r'\\(\\(\\s*(?:unsigned\\s+)?(?:char\\s+\\*)?\\s*\\*?\\s*\\(\\s*\\*\\s*\\)\\s*\\([^;{]*?\\)\\s*\\)'
                 r'\\(uintptr_t\\)\\s*\\(\\s*(0x[0-9a-fA-F]+)u?\\s*\\)\\s*\\)')"""
after = """# the shape pass 49 emits is  ((<ret> (*)(<params>))(uintptr_t)(0xX))(...) . The FIRST instrument here
# required the return type to spell 'unsigned' or 'char *' and so found ZERO raw calls in a tree that
# plainly has them - an instrument that finds nothing must never be trusted, so the pattern is now the
# loose one and the count is cross-checked below against a plain '(uintptr_t)' census.
RAW = re.compile(r'\\)\\s*\\(uintptr_t\\)\\s*\\(\\s*(0x[0-9a-fA-F]{6,8})u?\\s*\\)\\s*\\)\\s*\\(')
ANY_PTRCAST = re.compile(r'\\(uintptr_t\\)')"""
assert t.count(before) == 1, 'anchor moved: %d' % t.count(before)
t = t.replace(before, after)

before2 = """    print('installed .c files: %d | naming a raw call: %d' % (len(units), files_raw))"""
after2 = """    # cross-check: if the raw-call pattern found nothing but (uintptr_t) casts are everywhere, the
    # pattern is wrong, and a wrong pattern is exactly how a class gets reported as closed.
    any_cast = 0
    for p2 in units[:1500]:
        if ANY_PTRCAST.search(open(p2, encoding='utf-8', errors='replace').read()):
            any_cast += 1
    print('control: %d of the first 1500 units name a (uintptr_t) cast at all' % any_cast)
    if files_raw == 0 and any_cast == 0:
        print('SUSPECT: neither pattern found anything - the scan, not the tree, is probably wrong')
    print('installed .c files: %d | naming a raw call: %d' % (len(units), files_raw))"""
assert t.count(before2) == 1
t = t.replace(before2, after2)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('patched, compiles')
