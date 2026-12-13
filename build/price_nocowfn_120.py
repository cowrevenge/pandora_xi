"""Price the 19-row `no cow_fn_<e>(Guest*) body` class - and it is a STEP 1 question, not a rewriting one.

These vendor lifts are hand-written units: a typed model function plus an adapter, and no `cow_fn_<entry>(Guest*)`
definition for the picker to find. Some of them are already typed-C in shape and differ only by the guest accessors
they still name (`rd32(COW_ADDR_...)`, `COW_AS(CowFrameNetClock, ...)`, `clock->field`). So the question is which
CLASS and FIELD each row touches, and whether that class is typed already - because a row whose class is typed is
one crossing away from native, and a row whose class is unknown is a step-1 job with evidence to collect.

Print, per row: the model function name, the classes it names, the fields it reads through them, the named
constants it uses, and whether types/fields.csv already carries those class.field pairs.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

fields = {}
fp = os.path.join(ROOT, 'types', 'fields.csv')
if os.path.exists(fp):
    for r in csv.DictReader(open(fp, encoding='utf-8', newline='')):
        fields[(r.get('class') or '').strip(), (r.get('field') or r.get('name') or '').strip()] = r

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if (r.get('live_why') or '').startswith('no cow_fn')]
print('rows in the class: %d' % len(sel))
if os.path.exists(fp):
    _cols = list(csv.DictReader(open(fp, encoding='utf-8', newline='')).fieldnames or [])
    print('fields.csv rows loaded: %d (columns: %s)' % (len(fields), _cols[:8]))
else:
    print('no types/fields.csv')

by_class = collections.Counter()
ready, notready = [], []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        by_class['(no vendor lift)'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    # the model half is everything before the adapter
    model = txt.split('COW_ADAPTER BEGIN')[0]
    classes = sorted(set(re.findall(r'\bCow[A-Za-z0-9_]+\b', model)))
    reads = sorted(set(re.findall(r'\b(\w+)\s*->\s*(\w+)', model)))
    consts = sorted(set(re.findall(r'\bCOW_ADDR_[A-Z0-9_]+|\bCOW_[A-Z][A-Z0-9_]+', model)))
    guesty = sorted(set(re.findall(r'\b(?:rd32|rd16|rd8|wr32|COW_AS|COW_IMG)\b', model)))
    typed, untyped = [], []
    for _var, fld in reads:
        hit = any((c, fld) in fields for c in classes) if classes else False
        (typed if hit else untyped).append(fld)
    key = ','.join(classes) or '(no Cow class)'
    by_class[key] += 1
    line = ('  %s classes=%s guesty=%s fields typed=%s untyped=%s consts=%s'
            % (e, classes, guesty, sorted(set(typed)), sorted(set(untyped)), consts[:3]))
    print(line)
    if classes and not untyped:
        ready.append(e)
    else:
        notready.append(e)

print('\n=== by class ===')
for k, v in by_class.most_common(12):
    print('%4d  %s' % (v, k))
print('\nrows whose classes are known and every field read is typed: %d' % len(ready))
print('rows needing step-1 typing (or with no class at all): %d' % len(notready))
json.dump({'ready': ready, 'notready': notready},
          open(os.path.join(ROOT, 'build', 'nocowfn_120_price.json'), 'w'), indent=1)
print('wrote build/nocowfn_120_price.json')
