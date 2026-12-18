# -*- coding: utf-8 -*-
import io

p = r'build\control_mcallee243.py'
s = io.open(p, encoding='utf-8').read()
anchor = "    print('machine rows: %d' % len(mach))\n"
assert s.count(anchor) == 1, s.count(anchor)
block = """
    # build layout/names the way tools/nativeize.py:main() does. A rewrite of arms 1-2 deleted this block and
    # every render died with NameError: name 'layout' is not defined - an arm that cannot fire is worse than
    # no arm, so it is asserted here rather than trusted.
    import csv as _csv
    layout = on.load_layout()
    assert layout, 'load_layout() returned nothing'
    names = {}
    with open(os.path.join(on.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
              encoding='utf-8', newline='') as fh:
        for row in _csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '')] = (row['name'], row['confidence'])
            except KeyError:
                pass
    assert names, 'the name table did not load'
    print('layout classes: %d ; name rows: %d' % (len(layout) if hasattr(layout, '__len__') else -1, len(names)))
"""
s = s.replace(anchor, anchor + block, 1)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('inserted the layout/names build after the machine-rows line')
