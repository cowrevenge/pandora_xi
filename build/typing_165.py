"""PASS 165 probe: the typing lane, offset by offset, with the evidence the row itself gives.

The brief step 1 is 'type it with evidence into types/classes.h + check32.c'. `build/classes_132.py`
ranked the classes gated by an untyped offset (KO 14 rows, VCalibrate2 7, YmScheduler 5,
CTkMsgWinData 4). Before appending a single row to types/fields.csv this answers, per (class, offset):

  * which live rows ask for it, and whether they ask for it and NOTHING ELSE (a rule only ships rows
    it is the only blocker for - the pass-161 lesson);
  * what the code actually does there, read out of the vendor lift that asked: the accessor width
    (rd8/rd16/rd32/rdf32/rdf64), read or write, and whether the value is DEREFERENCED (which is the
    only evidence that makes it a pointer rather than an int);
  * whether the offset is sane for the class: the struct already has N typed members and a size, and
    an offset far beyond the current extent is a sign the BASE is not that object at all - which would
    make typing it a guess, and the rule says unknowns are listed, never guessed.

Nothing is written here.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
pat = re.compile(r'offset (0x[0-9a-f]+) not typed on (\w+)(?: \(via (\w+)\))?')
ask = collections.defaultdict(lambda: {'rows': set(), 'only': set(), 'fns': collections.Counter()})
for r in rows:
    w = r.get('live_why') or ''
    hits = list(pat.finditer(w))
    for m in hits:
        key = (m.group(2), int(m.group(1), 16))
        ask[key]['rows'].add(r['entry'])
        ask[key]['fns'][r['entry']] += 1
        # 'only this one thing' = the row's whole refusal is this one clause
        others = w.replace(m.group(0), '')
        if len(hits) == 1 and not re.search(r'not native yet|reads x87|machine registers|not typed|'
                                             r'guest plumbing|writes |g->esp|bridge|fcom', others):
            ask[key]['only'].add(r['entry'])

FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
known = collections.defaultdict(dict)
sizes = collections.Counter()
with open(FIELDS, encoding='utf-8') as fh:
    for d in csv.DictReader(fh):
        try:
            known[d['class']][int(d['offset'], 16)] = d
        except ValueError:
            pass
        sizes[d['class']] += 1

ACC = re.compile(r'\b(rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)'
                 r'\s*\(([^;]{0,80})\)')


def evidence_for(cls, off, example):
    """What the asking function does at that offset, read from the vendor lift."""
    try:
        t = I.vendor(example)
    except Exception:                                            # noqa: BLE001
        return []
    out = []
    for m in ACC.finditer(t):
        if ('0x%xu' % off) in m.group(2) or ('0x%x' % off) in m.group(2):
            out.append('%s(%s)' % (m.group(1), m.group(2).strip()[:60]))
    return out[:3]


print('%-18s %-9s %5s %5s %6s   what the code does there'
      % ('class', 'offset', 'rows', 'only', 'typed'))
report = {}
for (cls, off), d in sorted(ask.items(), key=lambda kv: (-len(kv[1]['rows']), kv[0])):
    km = known.get(cls, {})
    extent = max(km) if km else -1
    ex = d['fns'].most_common(1)[0][0] if d['fns'] else None
    ev = evidence_for(cls, off, ex) if ex else []
    report['%s:0x%x' % (cls, off)] = {
        'rows': sorted(d['rows']), 'only': sorted(d['only']), 'typed_members': len(km),
        'extent': hex(extent), 'example': ex, 'accesses': ev,
        'beyond_extent': off > extent + 8}
    print('%-18s 0x%-8x %5d %5d %6d   %s%s'
          % (cls, off, len(d['rows']), len(d['only']), len(km),
             ('; '.join(ev)[:78] or 'NO ACCESS FOUND in the asking lift'),
             '   [BEYOND the typed extent %s]' % hex(extent) if off > extent + 8 else ''))
json.dump(report, open(os.path.join(HERE, 'typing_165.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/typing_165.json')
