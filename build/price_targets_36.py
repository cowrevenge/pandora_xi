"""Pass 36: price the callee-wait population by TARGET, and ask whether each target ships today.

The census says a large share of the remaining refusals are `callee 0xX not native yet (helper)`. That is one
class with many instances, and the cheap ones are the targets that the generator can already transpile clean -
nobody has ever asked it to, so the callee was never installed and every caller above it stays refused (pass 33
found five of those and they cascaded 302 units).

So for the top targets by the number of rows they gate: is it installed, does it transpile clean RIGHT NOW under
the current rules, and how many rows wait only on it. A target that ships and gates N rows is a pass. A target
that does not ship is priced too, so the next class can be chosen on evidence rather than on what looks busy.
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
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
WAIT = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{6,8}) not native yet(?:\s*\((\w+)\))?')
TOP = int(os.environ.get('TOP', '22'))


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
    reg = json.load(open(REG, encoding='utf-8'))
    native = set(k.lstrip('0') for k in reg)
    gate = collections.Counter()          # target -> rows that wait on it at all
    solo = collections.Counter()          # target -> rows whose ONLY wait is it
    helper_of = {}
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        if not why:
            continue
        hits = WAIT.findall(why)
        if not hits:
            continue
        uniq = {}
        for t, h in hits:
            k = t[-8:].lstrip('0') or '0'
            if k in native:
                continue
            uniq[k] = h
        if not uniq:
            continue
        for k, h in uniq.items():
            gate[k] += 1
            helper_of[k] = h
        if len(uniq) == 1:
            solo[list(uniq)[0]] += 1
    print('targets gating rows: %d ; rows whose only wait is one target: %d'
          % (len(gate), sum(solo.values())))
    rows = []
    for tgt, _n in gate.most_common(220):
        lift = os.path.join(LIFTED, 'cow_%s.c' % tgt)
        if not os.path.exists(lift):
            rows.append((tgt, gate[tgt], solo.get(tgt, 0), 'no vendor lift on disk'))
            continue
        try:
            txt = open(lift, encoding='utf-8', errors='replace').read()
            r = NZ.transpile(tgt, txt, layout, names, oracle.get(tgt, ''), reg)
            if r and r[0] and (r[3] or '') == '':
                verdict = 'SHIPS NOW'
            else:
                verdict = (((r[3] if r else '') or 'no text')[:64])
        except Exception as exc:                                # noqa: BLE001
            verdict = 'raised: %s' % str(exc)[:50]
        rows.append((tgt, gate[tgt], solo.get(tgt, 0), verdict))
        if len(rows) >= 220:
            break
    ready = [x for x in rows if x[3] == 'SHIPS NOW']
    ready.sort(key=lambda x: -x[1])
    print('\nTOP TARGETS THE GENERATOR CAN ALREADY SHIP (installed=never asked):')
    for tgt, g, s, _v in ready[:TOP]:
        print('  0x%s  gates %4d rows | %4d of them wait ONLY on it | helper %s'
              % (tgt, g, s, helper_of.get(tgt, '?')))
    print('\nTOP TARGETS NOT SHIPPABLE YET (with their blocker):')
    notready = [x for x in rows if x[3] != 'SHIPS NOW']
    notready.sort(key=lambda x: -x[1])
    for tgt, g, s, v in notready[:TOP]:
        print('  0x%s  gates %4d rows | %4d only  | %s' % (tgt, g, s, v))
    json.dump([[t, g, s, v] for t, g, s, v in ready[:120]],
              open(os.path.join(ROOT, 'build', 'targets_ready_36.json'), 'w'), indent=1)
    print('\nwrote build/targets_ready_36.json (%d shippable targets)' % len(ready))
    return 0


if __name__ == '__main__':
    sys.exit(main())
