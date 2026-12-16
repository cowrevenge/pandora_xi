"""Patch build/sweep_promote216.py to accept an explicit class list (env CLASSES), so the second sweep can attack
the small zero-gold classes that the ranking buried. Also record, per class, the offsets the station says are not
typed - that list is the work Phase 4 still needs for that class, and it is the honest measure of how far from
typing a class really is.
"""
import io
import os

P = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'sweep_promote216.py')
t = io.open(P, encoding='utf-8', newline='').read()

OLD = "LIMIT = int(os.environ.get('SWEEP', '22'))\norder = sorted(promote, key=lambda c: -sites.get(c, 0))[:LIMIT]\n"
NEW = """LIMIT = int(os.environ.get('SWEEP', '22'))
_explicit = (os.environ.get('CLASSES') or '').strip()
if _explicit:
    order = [c.strip() for c in _explicit.replace(',', ' ').split() if c.strip()]
else:
    order = sorted(promote, key=lambda c: -sites.get(c, 0))[:LIMIT]
"""
assert t.count(OLD) == 1
t = t.replace(OLD, NEW, 1)

OLD2 = """        regress = [e for e in us if base[cls][e][0] == 'OK' and now[e][0] != 'OK']"""
NEW2 = """        # the missing-typed list is the Phase-4 work still owed for this class; it is what makes a class not
        # typable today, and it is the number to quote instead of 'promoted N fields'.
        missing = set()
        for e in us:
            for m in re.finditer(r'offset (0x[0-9a-f]+) not typed', now[e][1] or ''):
                missing.add(m.group(1))
        regress = [e for e in us if base[cls][e][0] == 'OK' and now[e][0] != 'OK']"""
assert t.count(OLD2) == 1
t = t.replace(OLD2, NEW2, 1)

OLD3 = """                        'sample_refusal': (now[regress[0]][1][:80] if regress else ''),"""
NEW3 = """                        'sample_refusal': (now[regress[0]][1][:80] if regress else ''),
                        'missing_typed': sorted(missing, key=lambda x: int(x, 16))[:40],
                        'missing_count': len(missing),"""
assert t.count(OLD3) == 1
t = t.replace(OLD3, NEW3, 1)

OLD4 = """              % (cls, v, sites.get(cls, 0), len(add), len(us), len(regress), len(goldregress),
                 len(improved), results[cls]['sample_refusal'][:60]))"""
NEW4 = """              % (cls, v, sites.get(cls, 0), len(add), len(us), len(regress), len(goldregress),
                 len(improved), 'still needs %d offsets typed: %s'
                 % (len(missing), sorted(missing, key=lambda x: int(x, 16))[:5])))"""
assert t.count(OLD4) == 1
t = t.replace(OLD4, NEW4, 1)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('sweep now takes CLASSES= and reports the offsets still owed per class')
