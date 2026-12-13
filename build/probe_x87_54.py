'''Pass 54 probe: what does transpile do RIGHT NOW to an x87-helper row?

Prints the refusal sentence (or the generated body) for entries given on the command line, using
the same context build/why_49.py builds: vendor layout, the name table, the oracle and our registry.
'''
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402


def ctx():
    layout = NZ.load_layout()
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'),
                     encoding='utf-8'):
        try:
            o = json.loads(line)
        except ValueError:
            continue
        e = (o.get('entry') or '').replace('0x', '').lower()
        if e:
            oracle[e] = o.get('name') or ''
    names = {}
    with io.open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                 encoding='utf-8-sig') as fh:
        import csv as _csv
        for row in _csv.DictReader(fh):
            names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
    return layout, names, oracle


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    entries = [a.lower().replace('0x', '') for a in sys.argv[1:]]
    show = os.environ.get('PNX_SHOW') == '1'
    for e in entries:
        src = os.path.join(NZ.VENDOR, 'src', 'lifted', 'cow_%s.c' % e)
        if not os.path.exists(src):
            print('=== %s: no vendor lift' % e)
            continue
        txt = open(src, encoding='utf-8', errors='replace').read()
        try:
            out = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        except Exception as exc:
            print('=== %s: EXCEPTION %r' % (e, exc))
            continue
        if out and out[0]:
            print('=== %s: SHIPS (%d bytes)' % (e, len(out[0])))
            if show:
                print(out[0])
        else:
            why = out[3] if out and len(out) > 3 else '?'
            print('=== %s: refused: %s' % (e, why))
    return 0


if __name__ == '__main__':
    sys.exit(main())
