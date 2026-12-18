# -*- coding: utf-8 -*-
import io

p = r'build\fixloop242.py'
s = io.open(p, encoding='utf-8').read()
old = """    withheld = set()
    removed = set()
    if os.path.isfile(PLAN):
        plan = json.load(open(PLAN, encoding='utf-8'))
        kept = {k['entry'] for k in (plan.get('kept') or [])}
        withheld = {str(x).lower() for x in (plan.get('withheld') or [])}
        removed = {str(x).lower() for x in (plan.get('removed') or [])}"""
new = """    withheld = set()
    removed = set()
    if os.path.isfile(PLAN):
        plan = json.load(open(PLAN, encoding='utf-8'))
        kept = {k['entry'] for k in (plan.get('kept') or [])}
        removed = {str(x).lower() for x in (plan.get('removed') or [])}
    # the WITHHELD list lives in the other plan file (build/fixred242_plan.json), not the refusals one -
    # reading the wrong one printed 'withheld: 0' while 272 rows were deliberately sitting at HEAD.
    for pf in ('fixred242_plan.json', 'withholdheld242_plan.json'):
        q = os.path.join(HERE, pf)
        if os.path.isfile(q):
            try:
                d = json.load(open(q, encoding='utf-8'))
            except Exception:
                d = {}
            withheld |= {str(x).lower() for x in (d.get('withheld') or [])}"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched')
