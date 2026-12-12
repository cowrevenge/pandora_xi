"""Did the tail rule engage, or did it never fire? (Read-only, decides the attributable arm.)

build/control_tailcall_50.py reports 1 released and 49 'blocked elsewhere' - but 'blocked elsewhere' is
only honest if the tail clause itself went away. If `cow_tailcall` is still in the refusal, the rule did
not fire and the arm is describing a broken rule as somebody else's problem.

So for each sampled row: run the live generator, and ask the two questions separately - does the refusal
still name cow_tailcall, and does the shipped text contain a tail statement the rule wrote. Print the
surviving target expression so the shape that got away is visible.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = NZ.LIFTED
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')


def ctx():
    layout = NZ.load_layout()
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
        line = line.strip()
        if line:
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '').lower()] = o['class']
    names = {}
    with io.open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                 encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if 'cow_tailcall' in (r.get('why') or '')]
    rows = [r for r in rows if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))]
    still = cleared = shipped = 0
    shapes = collections.Counter()
    examples = []
    for r in rows[:60]:
        e = r['entry']
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            out = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        except Exception as exc:                                # noqa: BLE001
            shapes['raised: %s' % str(exc)[:50]] += 1
            continue
        body = (out[0] if out else '') or ''
        reason = (out[3] if (out and len(out) > 3) else '') or ''
        if body:
            shipped += 1
            continue
        if 'cow_tailcall' in reason:
            still += 1
            for frag in re.findall(r'cow_tailcall\(([^;]{0,90})', reason):
                shapes['surviving tail: %s' % frag.strip()[:70]] += 1
            if len(examples) < 6:
                examples.append((e, reason[:260]))
        else:
            cleared += 1
            for part in re.split(r';(?=[a-zA-Z])', reason)[:3]:
                shapes['cleared, blocked by: %s' % re.sub(r'0x[0-9a-f]+', '0xX', part.strip())[:64]] += 1
    print('sampled 60 | shipped %d | refusal STILL names cow_tailcall %d | tail clause gone %d'
          % (shipped, still, cleared))
    print('\nwhat the survivors say:')
    for k, n in shapes.most_common(12):
        print('  %5d  %s' % (n, k))
    print('\nexamples still naming the tail:')
    for e, why in examples[:4]:
        print('  0x%s  %s' % (e, why))
    return 0


if __name__ == '__main__':
    sys.exit(main())
