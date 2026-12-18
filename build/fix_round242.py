# -*- coding: utf-8 -*-
import io

p = r'build\fixloop242.py'
s = io.open(p, encoding='utf-8').read()

old = """        rounds.append({'round': n, 'failing': ent,
                       'sample': {e: fails[e][0] for e in ent[:40]}})
        if not ent:"""
new = """        rounds.append({'round': n, 'failing': ent,
                       'sample': {e: fails[e][0] for e in ent[:40]},
                       'detail': {e: fails[e] for e in ent}})
        # write EVERY round, not only at the end: a run killed by the shell cap otherwise leaves no list at
        # all, and the next tool (build/withholdheld242.py) reads that list as its population.
        json.dump(rounds, open(OUT, 'w', encoding='utf-8'), indent=1)
        if not ent:"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)

old2 = """        prev = ent
        render(fixable)
    json.dump(rounds, open(OUT, 'w', encoding='utf-8'), indent=1)
    log('written build/fixloop242.json')"""
new2 = """        prev = ent
        if (os.environ.get('NORENDER') or '').strip().lower() in ('1', 'on', 'yes', 'true'):
            log('   NORENDER: measuring only; the population is in build/fixloop242.json')
            break
        render(fixable)
    log('written build/fixloop242.json')"""
assert s.count(old2) == 1, s.count(old2)
s = s.replace(old2, new2)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched fixloop')

q = r'build\fx242.py'
t = io.open(q, encoding='utf-8').read()
old3 = """    fz = frozen_set()"""
assert t.count(old3) >= 1
if 'fixred242_plan' not in t:
    old4 = """    mach = {e for e, rec in reg.items() if (rec or {}).get('kind') == 'machine'}
    HOLD = fz | mach"""
    if t.count(old4) != 1:
        # find the HOLD assignment whatever its exact shape
        import re as _re
        m = _re.search(r'HOLD = [^\n]*', t)
        print('HOLD line found: %r' % (m.group(0) if m else None))
        old4 = m.group(0)
    new4 = old4 + """
    # rows this release put back to HEAD (build/withhold242.py) must STAY at HEAD: re-rendering one would
    # widen its header again and break the held caller that forced the withhold in the first place.
    for _f in ('fixred242_plan.json',):
        _p = os.path.join(HERE, _f)
        if os.path.isfile(_p):
            try:
                _pl = json.load(open(_p, encoding='utf-8'))
            except Exception:
                _pl = {}
            HOLD |= {str(x).lower() for x in (_pl.get('withheld') or [])}
            HOLD |= {str(x).lower() for x in (_pl.get('unsafe_removed') or [])}"""
    t = t.replace(old4, new4, 1)
    io.open(q, 'w', encoding='utf-8', newline='\n').write(t)
    print('patched fx242')
else:
    print('fx242 already reads the withhold plan')
