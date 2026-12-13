"""Pass 70 probe 2: for the rows whose body still contains a cow_bridge call, WHICH cause did bridge_sub
record?

nativeize.py:5070 appends the deduplicated `problems` list to the refusal sentence, so the census already
carries the reason each bridge was left behind - no regeneration needed. This selects the not-installed rows
whose sentence names a surviving bridge (label `generated bridge call` or `guest call (indirect bridge)`) and
histograms the cause clauses after the `~ left:` part, with vendor bytes, so the pass takes the ONE reason
that blocks the most rather than the whole 436-row bucket.

It also reports, for the leading reason, how many of its rows have the bridge target ALREADY installed as a
native unit (which is the fact the rule will depend on) and prints a few example targets.
"""
import collections
import csv
import io
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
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


def vsize(e):
    try:
        return os.path.getsize(os.path.join(VENDOR, 'cow_%s.c' % e))
    except OSError:
        return 0


def main():
    disk = installed_entries()
    rows = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
        w = r.get('why') or ''
        if r['entry'] in disk or 'guest plumbing left after rewrite' not in w:
            continue
        if 'bridge call' not in w and 'indirect bridge' not in w:
            continue
        rows.append(r)
    print('rows with a surviving bridge (not installed): %d, %.2f MB'
          % (len(rows), sum(vsize(r['entry']) for r in rows) / 1048576.0))

    causes = collections.Counter()
    cause_b = collections.Counter()
    cause_rows = collections.defaultdict(list)
    for r in rows:
        w = r['why']
        # the generator joins clauses with ';' before a letter, and the FIRST clause is the shape list;
        # every other clause is a cause some call recorded. Splitting on ';' inside the shape list's
        # fragments is what made the first version of this probe list text, not reasons.
        parts = [p.strip() for p in re.split(r';(?=[a-zA-Z(])', w) if p.strip()]
        named = [p for p in parts
                 if 'guest plumbing left after rewrite' not in p and '~ left:' not in p]
        if not named:
            causes['<no cause recorded>'] += 1
            cause_b['<no cause recorded>'] += vsize(r['entry'])
            cause_rows['<no cause recorded>'].append(r)
            continue
        for p in named:
            k = re.sub(r'0x[0-9a-f]+', '0xX', p)
            k = re.sub(r'\b\d+\b', 'N', k)[:110]
            causes[k] += 1
            cause_b[k] += vsize(r['entry'])
            cause_rows[k].append(r)

    print('\n=== cause clauses (rows, MB) ===')
    for k, n in causes.most_common(14):
        print('%5d rows %7.2f MB  %s' % (n, cause_b[k] / 1048576.0, k))

    top = causes.most_common(1)[0][0]
    print('\n=== leading cause: %s ===' % top)
    reg = json.load(open(REG, encoding='utf-8'))
    ent_installed = 0
    targets = collections.Counter()
    for r in cause_rows[top][:60]:
        w = r['why']
        for m in re.finditer(r'(?:to|target) 0x([0-9a-f]{8})', w):
            t = m.group(1)
            targets[t] += 1
            if t in disk or t.lstrip('0').rjust(8, '0') in disk:
                ent_installed += 1
    print('  distinct bridge targets in the sample: %d, of which installed: %d'
          % (len(targets), sum(1 for t in targets
                               if t in disk or t.lstrip('0').rjust(8, '0') in disk)))
    for t, c in targets.most_common(10):
        e = reg.get(t) or reg.get(t.lstrip('0').rjust(8, '0')) or reg.get(str(int(t, 16)))
        print('   0x%s x%-3d installed=%-5s registry=%s'
              % (t, c, (t in disk or t.lstrip('0').rjust(8, '0') in disk),
                 (e or {}).get('name', 'none')))


if __name__ == '__main__':
    main()
