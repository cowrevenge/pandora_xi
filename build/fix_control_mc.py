# -*- coding: utf-8 -*-
import io

p = r'build\control_mcallee243.py'
s = io.open(p, encoding='utf-8').read()
old = """    layout = on.load_layout() if hasattr(on, 'load_layout') else None
    names = on.load_names() if hasattr(on, 'load_names') else None"""
new = """    # build layout/names EXACTLY as tools/nativeize.py:main() does - the first version passed names=None
    # because there is no load_names(), and every render blew up: an arm that cannot fire is worse than no arm.
    layout = on.load_layout()
    import csv as _csv
    names = {}
    with open(os.path.join(on.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
              encoding='utf-8', newline='') as fh:
        for row in _csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '')] = (row['name'], row['confidence'])
            except KeyError:
                pass"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched control')
