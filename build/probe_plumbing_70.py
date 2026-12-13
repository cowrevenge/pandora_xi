"""Pass 70 probe: what text actually survives in `guest plumbing left after rewrite: generated bridge
call, guest call (indirect bridge), bare Guest pointer g` (119 rows / 1.74 MB).

nativeize.py:5049 already records the fragment as well as the shape label - `%s[%s]` of the surviving text -
precisely so this bucket could be planned against. So the fragments are in the census sentence, and reading
them is cheaper than regenerating bodies. This parses the `~ left:` part of every row carrying the clause,
normalises the fragments (strip numbers, addresses, names) and histograms them, and prints verbatim examples
with their entry so the shape can be read rather than described.

It then separates the three labels this pass is about (generated bridge call, indirect bridge, bare Guest
pointer g) from rows that ALSO wait on something else, so the pass can price what a single rule would release.
"""
import collections
import csv
import io
import os
import re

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


def vsize(e):
    try:
        return os.path.getsize(os.path.join(VENDOR, 'cow_%s.c' % e))
    except OSError:
        return 0


def main():
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if r['entry'] not in disk and 'guest plumbing left after rewrite' in (r.get('why') or '')]
    print('rows with a guest-plumbing refusal (unit not installed): %d, %.2f MB'
          % (len(rows), sum(vsize(r['entry']) for r in rows) / 1048576.0))

    labelsets = collections.Counter()
    frags = collections.Counter()
    examples = collections.defaultdict(list)
    only_three = []
    for r in rows:
        why = r['why']
        labels = ''
        if ': ' in why.split('~')[0]:
            labels = why.split('rewrite: ')[1].split(' ~')[0]
        labelsets[labels] += 1
        if '~ left: ' in why:
            for part in why.split('~ left: ', 1)[1].split(' | '):
                name = part.split('[')[0].strip()
                raw = part[part.find('[') + 1:] if '[' in part else ''
                raw = raw.rstrip(']').strip()
                norm = re.sub(r'0x[0-9a-fA-F]+', '0xX', raw)
                norm = re.sub(r'_1[0-9a-f]{7}', '_ENTRY', norm)
                norm = re.sub(r'cow_bridge_[0-9a-f]+', 'cow_bridge_T', norm)
                frags[(name, norm[:96])] += 1
                if len(examples[(name, norm[:96])]) < 2:
                    examples[(name, norm[:96])].append('%s: %s' % (r['entry'], raw[:120]))
        trio = {'generated bridge call', 'guest call (indirect bridge)', 'bare Guest pointer g'}
        have = set(labels.split(','))
        if trio.issubset(have) and len(have - trio) == 0:
            only_three.append(r['entry'])

    print('\n=== label sets (top 12) ===')
    for k, n in labelsets.most_common(12):
        print('%5d  %s' % (n, k[:120]))

    print('\n=== surviving fragments for the three labels this pass targets ===')
    want = ('generated bridge call', 'guest call (indirect bridge)', 'bare Guest pointer g')
    for (name, norm), n in frags.most_common(60):
        if name not in want:
            continue
        print('%5d  %-32s %s' % (n, name, norm[:100]))
        for ex in examples[(name, norm)][:1]:
            print('        e.g. %s' % ex[:150])

    print('\n=== all fragments by label (counts) ===')
    bylabel = collections.Counter()
    for (name, _n), c in frags.items():
        bylabel[name] += c
    for k, v in bylabel.most_common():
        print('%7d  %s' % (v, k))

    print('\n=== rows whose ONLY surviving shapes are the targeted trio: %d (%.2f MB)'
          % (len(only_three), sum(vsize(e) for e in only_three) / 1048576.0))
    print('   %s' % ', '.join(only_three[:16]))


if __name__ == '__main__':
    main()
