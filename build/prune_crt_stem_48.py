"""A CRT rename must delete the old stem, or the tree carries two files for one entry.

Pass 36 hit this: after the fprintf rename, fprintf_10314d95.{c,h} stayed on disk beside the new
fn_ file. That is not cosmetic here - src/native is the unit population the board counts (a stale pair
inflated the board by 24 files in pass 42) and the vendor harness links every .obj in the directory, so
a dead pair is both a wrong number and a possible duplicate symbol.

This script takes one entry and:
  1. proves the NEW file compiles at x64 and x86 (a rename that still fails is not a fix), and
  2. deletes the OLD stem pair for that same entry, then
  3. proves exactly one .c names the entry, and that the whole tree has no entry with two .c files.

It refuses to delete anything unless arm 1 passed, so a failed rename leaves the tree untouched.
"""
import os
import re
import sys
import collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD               # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')


def norm(s):
    """The generator namespaces some stems as fn_<name>_<entry>; the entry is the trailing hex."""
    return re.sub(r'^fn_', '', s)


def files_for(entry):
    out = []
    for dirpath, _dirs, files in os.walk(NATIVE):
        for fn in files:
            m = re.match(r'^.*_((?:fn_)?[0-9a-f]{6,8})\.(c|h)$', fn)
            if m and norm(m.group(1)) == entry:
                out.append(os.path.join(dirpath, fn))
    return sorted(out)


def main():
    entry = (sys.argv[1] if len(sys.argv) > 1 else '').lower().replace('0x', '')
    if not re.match(r'^[0-9a-f]{6,8}$', entry):
        print('usage: prune_crt_stem_48.py <entry-hex>')
        return 1
    paths = files_for(entry)
    if not paths:
        print('no files for 0x%s' % entry)
        return 1
    print('files naming 0x%s before: %s' % (entry, [os.path.relpath(p, ROOT) for p in paths]))
    cs = [p for p in paths if p.endswith('.c')]
    if len(cs) < 2:
        print('nothing to prune (one .c for this entry)')
        return 0

    # the NEW file is whichever is currently the live generator output: prefer the namespaced fn_ stem,
    # and prove IT compiles before deleting anything.
    keep = [p for p in cs if os.path.basename(p).startswith('fn_')] or cs
    keep_c = keep[0]
    ok_all = True
    for arch in ('x64', 'x86'):
        state, errs, warns = BD.compile_unit(keep_c, arch)
        print('  keep %-34s %-3s errors=%d warnings=%d'
              % (os.path.basename(keep_c), arch, state, len(errs or []), len(warns or []))
              if isinstance(state, int) else
              '  keep %-34s %-3s %s errors=%d warnings=%d'
              % (os.path.basename(keep_c), arch, state, len(errs or []), len(warns or [])))
        if state != 'ok':
            ok_all = False
            for line in (errs or [])[:3]:
                print('        %s' % line[:170])
    if not ok_all:
        print('REFUSING to delete anything: the kept file does not compile, so the rename is not a fix')
        return 1

    for p in cs:
        if p == keep_c:
            continue
        stem = p[:-2]
        for candidate in (stem + '.c', stem + '.h'):
            if os.path.exists(candidate):
                os.remove(candidate)
                print('  deleted %s' % os.path.relpath(candidate, ROOT))

    after = files_for(entry)
    print('files naming 0x%s after: %s' % (entry, [os.path.relpath(p, ROOT) for p in after]))
    cs_after = [p for p in after if p.endswith('.c')]
    if len(cs_after) != 1:
        print('FAIL: still %d .c files for this entry' % len(cs_after))
        return 1

    # tree-wide: no entry may own two .c files
    by_entry = collections.defaultdict(list)
    for dirpath, _dirs, files in os.walk(NATIVE):
        for fn in files:
            if not fn.endswith('.c'):
                continue
            m = re.match(r'^.*_((?:fn_)?[0-9a-f]{6,8})\.c$', fn)
            if m:
                by_entry[norm(m.group(1))].append(os.path.join(dirpath, fn))
    dupes = {e: v for e, v in by_entry.items() if len(v) > 1}
    print('tree-wide units with two .c files: %d%s' % (len(dupes), ('  ' + str(list(dupes)[:5])) if dupes else ''))
    return 0 if not dupes else 1


if __name__ == '__main__':
    sys.exit(main())
