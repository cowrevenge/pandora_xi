# -*- coding: utf-8 -*-
import io

p = r'build\withholdheld242.py'
s = io.open(p, encoding='utf-8').read()

old = """    targets = {}
    for e in sorted(failing):
        if e not in held or e not in paths:
            continue"""
new = """    # --all-failing widens the population from 'held rows only' to EVERY row the compiler rejects.
    # Measured reason: build/restorecallers242.py put 233 callers back to HEAD's text and the failing count went
    # UP (300 -> 310). A HEAD caller needs HEAD's callees; leaving one side widened just moves the mismatch.
    # So the callee of any failing row is a withhold candidate, and the callers of that callee are re-rendered.
    ALLFAIL = (os.environ.get('ALLFAIL') or '').strip().lower() in ('1', 'on', 'yes', 'true')
    targets = {}
    for e in sorted(failing):
        if (not ALLFAIL and e not in held) or e not in paths:
            continue"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)

# keep the withheld plan cumulative so fixloop242's held set grows with each round
old2 = """    json.dump({'withheld': sorted(targets), 'evidence': targets}, open(OUT, 'w', encoding='utf-8'), indent=1)"""
new2 = """    prior = set()
    if os.path.isfile(OUT):
        try:
            prior = {str(x).lower() for x in (json.load(open(OUT, encoding='utf-8')).get('withheld') or [])}
        except Exception:
            prior = set()
    json.dump({'withheld': sorted(set(targets) | prior), 'evidence': targets},
              open(OUT, 'w', encoding='utf-8'), indent=1)
    log('cumulative withheld rows: %d' % len(set(targets) | prior))"""
assert s.count(old2) == 1, s.count(old2)
s = s.replace(old2, new2)

s = s.replace("import json\nimport os\nimport re", "import json\nimport os\nimport re")
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched withholdheld for ALLFAIL + cumulative plan')
