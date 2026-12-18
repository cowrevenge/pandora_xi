# -*- coding: utf-8 -*-
import io

p = r'build\fixloop242.py'
s = io.open(p, encoding='utf-8').read()
old = """    kept = set()
    if os.path.isfile(PLAN):
        plan = json.load(open(PLAN, encoding='utf-8'))
        kept = {k['entry'] for k in (plan.get('kept') or [])}
    return fz | mach | kept, {'frozen': len(fz), 'machine': len(mach), 'kept': len(kept)}"""
new = """    kept = set()
    withheld = set()
    removed = set()
    if os.path.isfile(PLAN):
        plan = json.load(open(PLAN, encoding='utf-8'))
        kept = {k['entry'] for k in (plan.get('kept') or [])}
        withheld = {str(x).lower() for x in (plan.get('withheld') or [])}
        removed = {str(x).lower() for x in (plan.get('removed') or [])}
    # the withheld rows are HEAD's bytes on purpose (build/withhold242.py proved it); re-rendering one to
    # 'fix' a compile error would re-widen its header and break the held caller that forced the withhold.
    return (fz | mach | kept | withheld | removed,
            {'frozen': len(fz), 'machine': len(mach), 'kept': len(kept),
             'withheld': len(withheld), 'refused-removed': len(removed)})"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched held_set to include withheld+removed')
