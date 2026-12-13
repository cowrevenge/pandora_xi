"""Pass 125: how does the judge tree get built, and which TU ends up with both struct definitions?

Prints (read only):
  - the code in tools/judge_native.py that creates/refreshes build/judge_tree (which files are copied,
    and from where),
  - what our own compile gate puts on the include path (tools/build.py NATIVE_DIRS / TYPES),
  - which #include lines an installed unit that names the colliding tag carries,
  - whether the vendor's layout/structs.h reaches that translation unit (by name, from the copy set).
"""
import glob
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def dump(path, pat, label, ctx=3, limit=40):
    p = os.path.join(ROOT, path)
    if not os.path.exists(p):
        print('--- %s : MISSING %s' % (label, path))
        return
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    hits = [(i + 1, l) for i, l in enumerate(lines) if re.search(pat, l)]
    print('--- %s (%s): %d line(s) match %r' % (label, path, len(hits), pat))
    for n, _l in hits[:limit]:
        print('   ~~~ around %d' % n)
        for k in range(max(0, n - 1 - ctx), min(len(lines), n + ctx)):
            print('   %5d| %s' % (k + 1, lines[k][:175]))
    if len(hits) > limit:
        print('   ... %d more' % (len(hits) - limit))


dump('tools/judge_native.py', r'judge_tree|classes\.h|layout|copytree|copy\(', 'judge_native: tree assembly', ctx=2, limit=25)
print()
dump('tools/build.py', r'NATIVE_DIRS|BASE =|TYPES =|CLANG =', 'build.py: include paths', ctx=3, limit=12)
print()
for f in ['src/native/free/cow_net_clock_ms_since_frame_100dc040.c']:
    p = os.path.join(ROOT, f)
    if os.path.exists(p):
        t = open(p, encoding='utf-8', errors='replace').read()
        print('--- installed unit %s' % f)
        for m in re.finditer(r'(?m)^#include.*$', t):
            print('   %s' % m.group(0))
        print('   names the tag %d time(s)' % len(re.findall(r'\bCowFrameNetClock\b', t)))
print()
print('--- files in build/judge_tree (if present)')
jt = os.path.join(ROOT, 'build', 'judge_tree')
if os.path.isdir(jt):
    for f in sorted(glob.glob(os.path.join(jt, '*'))):
        print('   %s%s' % (os.path.basename(f), os.path.sep if os.path.isdir(f) else ''))
else:
    print('   (no build/judge_tree)')
