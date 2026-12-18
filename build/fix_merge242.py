# -*- coding: utf-8 -*-
import io

p = r'build\withholdheld242.py'
s = io.open(p, encoding='utf-8').read()
old = """    json.dump({'withheld': ok, 'callers': callers}, open(OUT, 'w', encoding='utf-8'), indent=1)"""
new = """    # MERGE, never replace: this file is the held set that build/fixloop242.py refuses to re-render, and an
    # earlier version wrote only this round's list, silently releasing every previous withhold to be widened
    # again (the churn that kept ~300 units failing).
    union = set(ok) | prior
    try:
        union |= {str(x).lower() for x in (json.load(open(OUT, encoding='utf-8')).get('withheld') or [])}
    except Exception:
        pass
    LE = os.path.join(HERE, 'withheld242.json')
    if os.path.isfile(LE):
        try:
            union |= {str(x).lower() for x in (json.load(open(LE, encoding='utf-8')).get('withheld') or [])}
        except Exception:
            pass
    json.dump({'withheld': sorted(union), 'callers': callers}, open(OUT, 'w', encoding='utf-8'), indent=1)
    log('cumulative withheld now %d' % len(union))"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched merge')

q = r'build\fixloop242.py'
t = io.open(q, encoding='utf-8').read()
oldq = """    for pf in ('fixred242_plan.json', 'withholdheld242_plan.json'):"""
newq = """    for pf in ('fixred242_plan.json', 'withholdheld242_plan.json', 'withheld242.json'):"""
assert t.count(oldq) == 1
t = t.replace(oldq, newq)
io.open(q, 'w', encoding='utf-8', newline='\n').write(t)
print('patched fixloop to read the ledger')
