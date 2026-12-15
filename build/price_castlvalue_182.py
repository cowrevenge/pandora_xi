"""Pass 182 follow-up: how big is the cast-on-lvalue class that withdrew 0x101d6850?

The release gate withdrew that row with `expression is not assignable` on lines that read

    (uint32_t)(uintptr_t)(self->field_0x5c) = (uint32_t)(0u);

which is not the [sp0] route at all - it is a store through a typed member where the crossing cast was left on
the TARGET. tools/nativeize.py has fix_cast_lvalue for exactly this ("Move a `(uint32_t)(uintptr_t)` off an
assignment TARGET and onto its VALUE"), so either the shape is outside what that function matches, or the field
kind in types/fields.csv made it leave the line.

Count it two ways so the next pass is chosen on numbers: how many INSTALLED units carry the pattern (they
compile, so those are fine and the pattern there is harmless), and how many NOT-installed census rows name it.
Also print the fields.csv claim for the two offsets, because if the kind is not 'pointer' the function is
entitled to leave the line - and then the honest fix is the typing, not the rewrite.
"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

PAT = re.compile(r'^\s*\(uint32_t\)\(uintptr_t\)\s*\(?[A-Za-z_]\w*(?:->|\.)field_0x[0-9a-fA-F]+\)?\s*=', re.M)

print('=== installed units carrying a cast on an assignment TARGET (these compile, so it is context-dependent)')
hits = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if not f.endswith('.c'):
            continue
        p = os.path.join(dp, f)
        t = open(p, encoding='utf-8', errors='replace').read()
        n = len(PAT.findall(t))
        if n:
            hits.append((n, p))
hits.sort(reverse=True)
print('   files with the pattern: %d ; total lines: %d' % (len(hits), sum(n for n, _ in hits)))
for n, p in hits[:5]:
    print('   %3d  %s' % (n, os.path.relpath(p, ROOT)))

print('\n=== the withdrawn row: what fields.csv claims for those offsets')
rows = list(csv.DictReader(open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8')))
for off in ('0x5c', '0x60'):
    for r in rows:
        if r['offset'] == off and 'menu_roomlist' in (r['class'] or ''):
            print('   %-16s %-6s width=%-3s kind=%-8s points_to=%-10s name=%s'
                  % (r['class'], r['offset'], r['width'], r['kind'], r['points_to'], r['name']))
print('   (if kind is not "pointer", fix_cast_lvalue is entitled to leave the line - see its docstring)')

rows2 = [r for r in csv.reader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')) if len(r) > 1]
cast_rows = [e for e, w in rows2 if 'not assignable' in w or 'uintptr_t)(' in w and 'field_0x' in w]
print('\n=== census rows naming an assignable-expression problem: %d' % len(cast_rows))

print('\n=== does fix_cast_lvalue run for the withdrawn unit at all? ask the station')
import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402
e = '101d6850'
del NZ.UNIT_HAZARDS[:]
r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
if r and r[0]:
    body = re.sub(r'/\*.*?\*/', ' ', r[0], flags=re.S)
    bad = [l.strip() for l in body.splitlines() if PAT.match(l)]
    print('   renders=%s ; cast-on-target lines=%d' % (True, len(bad)))
    for l in bad[:4]:
        print('      %s' % l[:130])
    ent = I.REG.get(e) or {}
    print('   class=%r typed_self=%r untyped_self=%r' % (ent.get('name'), ent.get('self'), ent.get('untyped_self')))
else:
    print('   refused: %s' % ((r[3] if r and len(r) > 3 else '?') or '?')[:100])
