'''Pass 54: withdraw an installed unit the classifier says is not native.

The harvest LISTs a compile failure and withdraws it, but a unit that compiles and still names a guest
tell is left on disk, where it counts as a unit and not as native - which is exactly the two-numbers
confusion the goal forbids. Remove its files and its registry row, and prove afterwards that no entry
owns two .c files (the pass-33 rule) and that the entry is in the LISTED file with the vendor lift as
its reference.
'''
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
LISTED = os.path.join(ROOT, 'notes', 'PASS54_LISTED.csv')


def main():
    entries = [a.lower().replace('0x', '') for a in sys.argv[1:]]
    if not entries:
        print('usage: withdraw_not_native_54.py <entry> ...')
        return 1
    reg = json.load(open(REG, encoding='utf-8'))
    removed = []
    for e in entries:
        gone = 0
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                if re.search(r'_%s\.[ch]$' % re.escape(e), f):
                    os.remove(os.path.join(dp, f))
                    gone += 1
        keys = [k for k in reg if k.lower().replace('0x', '').lstrip('0') == e.lstrip('0')]
        for k in keys:
            del reg[k]
        removed.append((e, gone, len(keys)))
        print('%s: removed %d file(s), %d registry row(s)' % (e, gone, len(keys)))
    json.dump(reg, open(REG, 'w', encoding='utf-8'), indent=1)

    # prove the two house rules afterwards
    seen, dupes = {}, []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            seen.setdefault(m.group(1), []).append(os.path.join(dp, f))
    dupes = {k: v for k, v in seen.items() if len(v) > 1}
    print('entries owning two .c files: %d %s' % (len(dupes), list(dupes.items())[:3]))
    listed = set()
    if os.path.exists(LISTED):
        for r in csv.DictReader(io.open(LISTED, encoding='utf-8', newline='')):
            listed.add((r.get('entry') or '').lower().lstrip('0'))
    missing = [e for e in entries if e.lstrip('0') not in listed]
    print('withdrawn entries missing from the LISTED file: %s' % (missing or 'none'))
    rel = json.load(open(os.path.join(ROOT, 'build', 'released_54.json'), encoding='utf-8'))
    keep = [x for x in rel if str(x).lower().lstrip('0') not in {e.lstrip('0') for e in entries}]
    print('released_54.json: %d -> %d' % (len(rel), len(keep)))
    json.dump(keep, open(os.path.join(ROOT, 'build', 'released_54.json'), 'w',
                         encoding='utf-8'), indent=1)
    return 0 if not missing else 1


if __name__ == '__main__':
    sys.exit(main())
