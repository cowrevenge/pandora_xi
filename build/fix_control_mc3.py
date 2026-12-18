# -*- coding: utf-8 -*-
import io

p = r'build\control_mcallee243.py'
s = io.open(p, encoding='utf-8').read()
old = """    print('machine rows: %d' % len(mach))
"""
new = """    print('machine rows: %d' % len(mach))

    # build layout/names EXACTLY as tools/nativeize.py:main() does. A rewrite of the arms deleted this block
    # once and every render died with NameError: name 'layout' is not defined.
    import csv as _csv
    layout = on.load_layout()
    names = {}
    with open(os.path.join(on.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
              encoding='utf-8', newline='') as fh:
        for row in _csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '')] = (row['name'], row['confidence'])
            except KeyError:
                pass
"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)
# drop the now-duplicated later definition
dup_start = s.index("    # build layout/names EXACTLY as tools/nativeize.py:main() does - the first version passed names=None")
dup_end = s.index("    # arm 1/2: the population is INSTALLED rows")
s = s[:dup_start] + s[dup_end:]
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched; layout built once')
