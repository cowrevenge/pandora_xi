"""Pass 66 pricing: rows gated ONLY by untyped offsets, grouped by the class to type.

The goal's step 1 is to TYPE a class: collect every read and write through its this pointer, decide each
field's kind with evidence, write the struct into types/classes.h and its offsetof/sizeof into
types/check32.c. That work only pays when a row's ONLY remaining blocker is that typing - a row that also
waits on an uninstalled callee or on SIMD stays blocked after the struct lands, so counting rows by any
mention of a class overstates the payout.

This reads build/native_refusals.csv and splits each 'why' into clauses (the generator joins them with ';'),
keeps rows whose clauses are ALL of the form 'offset 0x.. not typed on <Class>', and groups them by class,
reporting rows, vendor bytes, and the distinct offsets that must be typed. It also reports, for the top
classes, how many rows mention the class but are gated by something ELSE too, so the pass knows what it
would not get. Read only.
"""
import csv
import io
import json
import os
import re
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')


def installed_entries():
    out = set()
    for d in (os.path.join(ROOT, 'src', 'native'), os.path.join(ROOT, 'build', 'lifted')):
        if not os.path.isdir(d):
            continue
        for base, _dirs, files in os.walk(d):
            for f in files:
                m = INSTALLED_RE.search(f)
                if m:
                    out.add(m.group(1))
    return out


OFF_RE = re.compile(r'offset (0x[0-9a-f]+) not typed on (\w+)')


def main():
    disk = installed_entries()
    rows = list(csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')))
    live = [r for r in rows if r['entry'] not in disk]
    print('census rows=%d, units not installed=%d' % (len(rows), len(live)))

    sole = defaultdict(list)
    mixed = defaultdict(Counter)
    for r in live:
        parts = [p.strip() for p in re.split(r';(?=[a-zA-Z])', r.get('why') or '') if p.strip()]
        if not parts:
            continue
        offs = [p for p in parts if OFF_RE.search(p)]
        if not offs:
            continue
        classes = set()
        for p in offs:
            for _o, c in OFF_RE.findall(p):
                classes.add(c)
        if len(offs) == len(parts) and len(classes) == 1:
            sole[classes.pop()].append(r)
        else:
            for c in classes:
                mixed[c][re.sub(r'0x[0-9a-f]+', '0xX', ' + '.join(p for p in parts if p not in offs))[:90]] += 1

    def vsize(e):
        try:
            return os.path.getsize(os.path.join(VENDOR, 'cow_%s.c' % e))
        except OSError:
            return 0

    print('\n=== classes whose typing ALONE releases rows (sole blocker) ===')
    print('%-22s %6s %10s %8s' % ('class', 'rows', 'MB', 'offsets'))
    ranked = sorted(sole.items(), key=lambda kv: -sum(vsize(r['entry']) for r in kv[1]))
    for c, rs in ranked[:18]:
        offs = set()
        for r in rs:
            offs.update(o for o, _c in OFF_RE.findall(r['why'] or ''))
        print('%-22s %6d %10.2f %8d' % (c, len(rs), sum(vsize(r['entry']) for r in rs) / 1048576.0, len(offs)))

    top = ranked[:3]
    for c, rs in top:
        print('\n=== %s: %d rows released by typing it ===' % (c, len(rs)))
        offs = Counter()
        for r in rs:
            for o, _c in OFF_RE.findall(r['why'] or ''):
                offs[o] += 1
        print('  offsets to type (offset: rows needing it): %s'
              % ', '.join('%s x%d' % (k, v) for k, v in offs.most_common(24)))
        print('  entries: %s' % ', '.join(r['entry'] for r in rs[:14]))
        if mixed.get(c):
            print('  ALSO named by %d other rows that wait on:' % sum(mixed[c].values()))
            for k, v in mixed[c].most_common(5):
                print('     %3d  %s' % (v, k))
    json.dump({c: [r['entry'] for r in rs] for c, rs in top},
              open(os.path.join(ROOT, 'build', 'typing_targets_66.json'), 'w'), indent=1)
    print('\nwrote build/typing_targets_66.json')


if __name__ == '__main__':
    main()
