"""Show the PASS 165 typing candidates whose missing offset is the ONLY thing holding the row.

build/typing_165.py already recorded, per (class, offset): the rows that ask, the rows that ask for
that offset and NOTHING else, the asking function, and the access the code really performs there.
This prints only the winnable ones (only >= 1) together with the exact fields.csv row it would append,
so the evidence is read before anything is written - and flags the ones whose offset sits beyond the
class's typed extent, which need a size claim we do not have and therefore stay listed.
"""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
d = json.load(open(os.path.join(HERE, 'typing_165.json'), encoding='utf-8'))
HDR = ('class,offset,width,kind,points_to,name,name_source,ashita_candidate,evidence,'
       'example_fn,class_source,kinds_seen,multi_self,widths_seen')
print(HDR)
print()
cands = []
for key, v in sorted(d.items(), key=lambda kv: (-len(kv[1]['only']), kv[0])):
    if not v['only']:
        continue
    cls, off = key.split(':')
    accs = v['accesses'] or []
    widths = set()
    kinds = set()
    for a in accs:
        op = a.split('(')[0]
        w = {'rd8': 1, 'wr8': 1, 'rd16': 2, 'wr16': 2, 'rd32': 4, 'wr32': 4,
             'rdf32': 4, 'wrf32': 4, 'rd64': 8, 'wr64': 8, 'rdf64': 8, 'wrf64': 8}.get(op)
        if w:
            widths.add(w)
        if op.startswith('rd') or op.startswith('wr'):
            kinds.add('float' if 'f' in op[2:3] else 'int')
    width = max(widths) if widths else None
    kind = 'float' if 'float' in kinds else ('int' if 'int' in kinds else 'unknown')
    tag = 'WIDE-OK' if not v['beyond_extent'] else 'BEYOND the typed extent (needs a size claim)'
    print('%-16s %-9s rows=%s only=%s width=%s kind=%s  %s'
          % (cls, off, ','.join(v['rows']), ','.join(v['only']), width, kind, tag))
    for a in accs[:2]:
        print('        access: %s' % a.replace('\n', ' ')[:110])
    if width and not v['beyond_extent']:
        kinds_seen = '|'.join(sorted({'load:rd%d' % width if 'rd' in (accs[0] if accs else '')
                                      else 'store:wr%d' % width, 'far'}))
        row = (cls, off, width, kind, '', '', '', '', len(v['only']), v['example'], 'oracle',
               kinds_seen, 0, str(width))
        cands.append((key, row))
        print('        ROW  %s' % ','.join(str(x) for x in row))
print('\nAPPENDABLE now (decided kind, inside the typed extent, and the only blocker): %d'
      % len(cands))
for key, row in cands:
    print('   ', ','.join(str(x) for x in row))
