# -*- coding: utf-8 -*-
import io

p = r'build\withhold242.py'
s = io.open(p, encoding='utf-8').read()

# the HEAD record's `header` is ALREADY '<name>_<entry>.h'; appending the entry again invented a doubled
# name and the six removed rows looked unresolvable.
old = """        want_c = os.path.join(d, '%s_%s.c' % (stem, e))
        want_h = os.path.join(d, '%s_%s.h' % (stem, e))"""
new = """        want_c = os.path.join(d, stem + '.c')
        want_h = os.path.join(d, stem + '.h')"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)

old2 = """            hits = [p for p in r.stdout.split() if p.endswith('/%s_%s.c' % (stem, e))]
            if not hits:
                bad.append((e, 'not installed and HEAD has no %s_%s.c' % (stem, e)))"""
new2 = """            hits = [p for p in r.stdout.split() if p.endswith('/' + stem + '.c')]
            if not hits:
                bad.append((e, 'not installed and HEAD has no %s.c' % stem))"""
assert s.count(old2) == 1, s.count(old2)
s = s.replace(old2, new2)

io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched')
