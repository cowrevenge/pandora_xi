"""Pass 52: which sole-gating callees can be installed TODAY, and which are honest waits?

The board's biggest remaining class is `callee 0xX not native yet`. Pass 33 established the lesson that
this label is usually not a missing capability but an unrun generator: a callee becomes native only when
something asks nativeize to write it, and the census is a snapshot of refusals. So the cheap move is to
install the callees that already transpile clean and then re-ask the rows that wait on them.

But the same pass recorded the counter-case: 0x102858b0 was measured as refused by guest plumbing it
genuinely cannot model yet, so installing blindly wastes a wave and, worse, would let a later number be
quoted from a guess. This asks the CURRENT generator - passes 49 and 50 rewrote vtable calls, import words
and tail calls, so a callee refused last week may ship now - for the callees that gate the most rows by
themselves. Three answers per callee, all read from files: installed already, ships now, or the refusal
sentence it gives.

Read only: it calls transpile and never writes a unit.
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
NATIVE = os.path.join(ROOT, 'src', 'native')


def ctx():
    import csv as _csv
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
        for row in _csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def installed_entries():
    out = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'^.*_((?:fn_)?[0-9a-f]{6,8})\.c$', f)
            if m:
                out.add(re.sub(r'^fn_', '', m.group(1)))
    return out


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    disk = installed_entries()

    # who gates what, counted from the census sentences themselves
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))]
    sole = collections.Counter()
    dependents = collections.defaultdict(list)
    for r in rows:
        parts = [p.strip() for p in re.split(r';(?=[a-zA-Z])', r.get('why') or '') if p.strip()]
        waits = [p for p in parts if 'not native yet' in p]
        if waits and len(parts) == len(waits):
            for p in waits:
                m = re.search(r'(?:callee|bridge target) (0x[0-9a-f]+)', p)
                if m:
                    key = m.group(1).replace('0x', '').lstrip('0')
                    sole[key] += 1
                    dependents[key].append(r['entry'])

    print('callees that gate rows BY THEMSELVES: %d distinct' % len(sole))
    install, honest, already = [], [], 0
    for key, n in sole.most_common(60):
        e = key
        if e in disk or ('%08x' % int(e, 16)) in disk:
            already += 1
            continue
        lift = os.path.join(LIFTED, 'cow_%s.c' % ('%08x' % int(e, 16)))
        if not os.path.exists(lift):
            honest.append((e, n, 'no vendor lift on disk'))
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile('%08x' % int(e, 16), txt, layout, names,
                             oracle.get(e, ''), reg)
        except Exception as exc:                                # noqa: BLE001
            honest.append((e, n, 'raised %s' % str(exc)[:60]))
            continue
        body = (r[0] if r else '') or ''
        reason = (r[3] if (r and len(r) > 3) else '') or ''
        if body:
            install.append((e, n, len(dependents[key])))
        else:
            honest.append((e, n, reason[:110]))

    print('\nREADY TO INSTALL (transpiles clean today): %d callees, %d rows they sole-gate'
          % (len(install), sum(i[1] for i in install)))
    for e, n, d in install[:20]:
        print('   0x%-8s sole-rows=%-4d dependents-in-census=%d' % (e, n, d))
    print('\nHONEST WAITS (still refused; the sentence is the reason): %d' % len(honest))
    why = collections.Counter()
    for e, n, reason in honest:
        why[re.sub(r'0x[0-9a-f]+', '0xX', reason)[:78]] += n
    for k, n in why.most_common(10):
        print('   %5d rows  %s' % (n, k))
    print('\nalready installed and skipped: %d' % already)

    json.dump([[e, n] for e, n, _d in install],
              open(os.path.join(ROOT, 'build', 'installable_callees_52.json'), 'w'), indent=1)
    print('\nwrote build/installable_callees_52.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
