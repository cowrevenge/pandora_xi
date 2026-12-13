"""Pass 81 selection: which untyped-field reason blocks the most NATIVE units?

The goal says take the class blocking the most of the build, and for typing that means joining two files that
have never been joined: build/native_refusals.csv (which says `offset 0x82 not typed on CTkMenuMng`) and
types/UNKNOWN.csv (which says WHY that field is undecided: kind unknown, pointer claim dropped on a 2-byte
access, offset behind a previous member...).

Passes 67 and 71 were the two biggest releases of the whole grind (+255 and +205) and both were one-line miner
changes found this way - the second one was simply that the miner could not read a DECIMAL displacement. So the
question here is not "what is unknown" but "which unknown, explained, converts the most refused units".

Print, per UNKNOWN reason: how many refused rows name a field carrying that reason, the distinct classes, and two
concrete examples with their evidence text so the next step is a decision and not a guess.
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)

unk = {}
for r in csv.DictReader(io.open('types/UNKNOWN.csv', encoding='utf-8', newline='')):
    off = r.get('offset') or ''
    try:
        key = (r['class'], int(off, 0) if off else -1)
    except ValueError:
        key = (r['class'], off)
    unk[key] = r

by_class = collections.defaultdict(list)
for (cls, off), r in unk.items():
    by_class[cls].append((off, (r.get('reason') or '')[:52]))

rows = []
for r in csv.DictReader(io.open('build/native_refusals.csv', encoding='utf-8', newline='')):
    why = r.get('why') or ''
    m = re.search(r'offset (0x[0-9a-f]+|\d+) not typed on (\w+)', why)
    if m:
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        try:
            off = int(m.group(1), 0)
        except ValueError:
            continue
        rows.append((e, m.group(2), off, why))
print('refused rows naming a not-typed offset: %d' % len(rows))

reason_rows = collections.Counter()
reason_classes = collections.defaultdict(set)
examples = collections.defaultdict(list)
unmatched = 0
for e, cls, off, why in rows:
    r = unk.get((cls, off))
    if r is None:
        # try any field of that class in UNKNOWN (the refusal may name an offset the miner never recorded)
        cands = [k for k in unk if k[0] == cls]
        if not cands:
            unmatched += 1
            reason_rows['<class not in UNKNOWN at all>'] += 1
            reason_classes['<class not in UNKNOWN at all>'].add(cls)
            continue
        reason_rows['<offset not recorded for the class>'] += 1
        reason_classes['<offset not recorded for the class>'].add(cls)
        continue
    key = (r.get('reason') or '<no reason>')[:56]
    reason_rows[key] += 1
    reason_classes[key].add(cls)
    if len(examples[key]) < 2:
        examples[key].append((e, cls, hex(off), (r.get('evidence') or '')[:110]))

print('\n=== refused rows grouped by the UNKNOWN reason that blocks them')
for k, v in reason_rows.most_common(10):
    print('  %5d rows  %2d class(es)  %s' % (v, len(reason_classes[k]), k))
    for e, cls, off, ev in examples.get(k, [])[:2]:
        print('            e.g. row %s  %s%s  evidence: %s' % (e, cls, off, ev))
print('\n(rows whose class/offset is not in UNKNOWN at all: %d)' % unmatched)
