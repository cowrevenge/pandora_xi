# -*- coding: utf-8 -*-
import io

p = r'build\recollar242.py'
s = io.open(p, encoding='utf-8').read()

old = """    mach = {e for e, rec in reg.items() if (rec or {}).get('kind') == 'machine'}
    log('restored entries this pass: %d' % len(restored))

    todo = callers_of(restored, paths, exclude=mach)"""
new = """    mach = {e for e, rec in reg.items() if (rec or {}).get('kind') == 'machine'}
    log('restored entries this pass: %d' % len(restored))

    # A restored row is often ALSO a caller (pass 207's lesson: the release's own closure re-adds a withheld
    # callee and silently re-applies the widening). The guard covers BOTH queue sources, and it must refuse
    # to re-render a row it just put back to HEAD - so HOLD is not just the machine tier, it includes every
    # restored row itself.
    HOLD = mach | restored
    log('hold set (machine %d + restored %d) = %d' % (len(mach), len(restored), len(HOLD)))

    todo = callers_of(restored, paths, exclude=HOLD)"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)

old2 = """        nxt = callers_of(moved, paths, exclude=mach)"""
new2 = """        nxt = callers_of(moved, paths, exclude=HOLD)"""
assert s.count(old2) == 1, s.count(old2)
s = s.replace(old2, new2)

io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched')
