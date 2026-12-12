"""Pass 26: re-record patch_iat_forwards AFTER from the shipped generator, line-anchored.

Why this exists: three later patches (pass 25s pointer crossing, pass 26s direct-target classifier, and
this scripts own edit) have landed INSIDE the block patch_iat_forward records. When that happens its
controls `sabotaged()` can no longer find the after-text, silently skips the removal, and reports a working
rule as dead - the worst kind of green, and it happened twice this month.

Line-anchored on purpose. The first version used `src.partition('AFTER = ')`, which matched the phrase in
the module docstring and replaced everything from there to HUNKS, deleting the assignment itself. Anchor on
a line that STARTS with the name instead.
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'build'))
PATCH = os.path.join(ROOT, 'build', 'patch_iat_forward.py')
GEN = os.path.join(ROOT, 'tools', 'nativeize.py')

ns = {'__file__': PATCH, '__name__': 'patch_under_re_record'}
exec(compile(io.open(PATCH, encoding='utf-8').read(), PATCH, 'exec'), ns)
BEFORE, AFTER = ns['HUNKS'][0]

gen = io.open(GEN, encoding='utf-8').read()
start = '    # --- calls through a word whose ADDRESS is a compile-time constant'
end = ('    for _round in range(4):\n'
       '        sites = sorted(list(find_call_sites(out)), key=lambda a: a[3], reverse=True)\n')
i = gen.index(start)
j = gen.index(end, i) + len(end)
shipped = gen[i:j]
assert shipped.endswith(BEFORE), 'the recorded before-text must be the tail of the span'
for marker in ('forwarded argument(s) crossed', 'forward_target_kind'):
    assert marker in shipped, 'the span lost %s, which is part of this rule now' % marker

lines = io.open(PATCH, encoding='utf-8').read().split('\n')
a_at = next(k for k, ln in enumerate(lines) if ln.startswith('AFTER = '))
h_at = next(k for k, ln in enumerate(lines) if ln.startswith('HUNKS = ') and k > a_at)
new = lines[:a_at] + ['AFTER = ' + repr(shipped), ''] + lines[h_at:]
io.open(PATCH, 'w', encoding='utf-8', newline='\n').write('\n'.join(new))
import py_compile
py_compile.compile(PATCH, doraise=True)
ns2 = {'__file__': PATCH, '__name__': 'patch_under_re_record'}
exec(compile(io.open(PATCH, encoding='utf-8').read(), PATCH, 'exec'), ns2)
b, a = ns2['HUNKS'][0]
print('re-recorded patch_iat_forward AFTER: %d -> %d chars' % (len(AFTER), len(a)))
print('verify: before-in-generator %s, after-in-generator %s, hunks intact %s'
      % (b in gen, a in gen, len(ns2['HUNKS']) == 1))
