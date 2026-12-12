"""Why do the sampled vtable rows STILL refuse with the rule on? (Read-only, decides the attributable arm.)

build/control_vtable_49.py released 25 of its first 60 sampled rows and left 35 refused. An arm that fails
because other blockers exist is not a defect - but an arm that fails because THIS rule did not fire is. So
group the survivors by what the generator actually said, and separate the two:

  * rows whose refusal still contains `not resolvable (cow_...)`  -> the vtable rule MISSED them
  * rows whose refusal no longer contains it                      -> cleared here, blocked by another class

For the missed ones it prints the target expression, so the shape that got away is visible rather than
counted.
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
CLAUSE = 'not resolvable (cow_'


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
            if CLAUSE in (r.get('why') or '')]
    sample = [r for r in rows if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))][:60]
    missed, other, shipped = [], [], 0
    reasons = collections.Counter()
    for r in sample:
        e = r['entry']
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            out = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        except Exception as exc:                                # noqa: BLE001
            missed.append((e, 'raised %s' % str(exc)[:60]))
            continue
        body = (out[0] if out else '') or ''
        reason = (out[3] if (out and len(out) > 3) else '') or ''
        if body:
            shipped += 1
            continue
        if CLAUSE in (reason or ''):
            missed.append((e, reason[:200]))
        else:
            other.append((e, reason[:120]))
        for part in re.split(r';(?=[a-zA-Z])', reason or 'no reason'):
            reasons[re.sub(r'0x[0-9a-fA-F]+', '0xX', part.strip())[:90]] += 1

    print('sampled %d | shipped with the rule %d | cleared but blocked elsewhere %d | STILL naming the '
          'unresolvable clause %d' % (len(sample), shipped, len(other), len(missed)))
    print('\nreasons the survivors give:')
    for k, n in reasons.most_common(12):
        print('  %5d  %s' % (n, k))
    print('\nthe shapes that got away (first 10):')
    for e, why in missed[:10]:
        print('  %s  %s' % (e, why))
    return 0


if __name__ == '__main__':
    sys.exit(main())
