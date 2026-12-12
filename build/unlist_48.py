"""A unit that the rule FIXED must leave the LISTED files.

notes/*LISTED*.csv is the goal's step-1 record: a unit that failed, kept the vendor lift as its reference
and was listed instead of silently dropped. Once a later rule makes it compile and classify as native
typed C, leaving the row in place is a lie in both directions - it understates native and it claims the
vendor lift is still the reference.

This script takes entries, PROVES each one is genuinely fixed (its file is on disk, the classifier calls
it native, and it compiles at x64 AND x86 with zero errors and zero warnings), and only then removes its
rows. An entry that is not actually fixed stays listed - that is the whole point of proving first.
"""
import csv
import glob
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')


def find_c(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def main():
    entries = [a.lower().replace('0x', '').lstrip('0') or '0' for a in sys.argv[1:]]
    if not entries:
        print('usage: unlist_48.py <entry> ...')
        return 1
    proved, refused = [], []
    for e in entries:
        p = find_c(e)
        if not p:
            refused.append((e, 'no unit on disk'))
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        hits = BD.classify(txt)
        if hits:
            refused.append((e, 'not native: %s' % ' + '.join(hits)[:60]))
            continue
        bad = []
        for arch in ('x64', 'x86'):
            state, errs, warns = BD.compile_unit(p, arch)
            if state != 'ok' or errs or warns:
                bad.append('%s %s err=%d warn=%d' % (arch, state, len(errs or []), len(warns or [])))
        if bad:
            refused.append((e, '; '.join(bad)))
            continue
        proved.append(e)
        print('  proved fixed: %s (%s)' % (e, os.path.relpath(p, ROOT)))

    removed = 0
    for path in glob.glob(os.path.join(ROOT, 'notes', '*LISTED*.csv')):
        rows = list(csv.DictReader(io.open(path, encoding='utf-8', newline='')))
        if not rows:
            continue
        fields = rows[0].keys()
        keep = [r for r in rows if (r.get('entry') or '').lower().replace('0x', '').lstrip('0')
                not in set(proved)]
        if len(keep) == len(rows):
            continue
        with io.open(path, 'w', newline='', encoding='utf-8') as fh:
            w = csv.DictWriter(fh, fieldnames=list(fields))
            w.writeheader()
            w.writerows(keep)
        print('  %s: %d -> %d rows' % (os.path.basename(path), len(rows), len(keep)))
        removed += len(rows) - len(keep)
    print('unlisted %d row(s) for %d proved unit(s); refused %s'
          % (removed, len(proved), refused or 'nobody'))
    # a release list is what feeds the judge queue, so the two units are not left compiled-but-unjudged
    rel_path = os.path.join(ROOT, 'build', 'released_48.json')
    import json
    rel = []
    if os.path.exists(rel_path):
        try:
            rel = json.load(open(rel_path, encoding='utf-8'))
        except ValueError:
            rel = []
    seen = {str(x).lower().lstrip('0') for x in rel}
    rel += [e for e in proved if e not in seen]
    json.dump(rel, open(rel_path, 'w', encoding='utf-8'), indent=1)
    print('build/released_48.json now %d entries' % len(rel))
    return 0 if not refused else 2


if __name__ == '__main__':
    sys.exit(main())
