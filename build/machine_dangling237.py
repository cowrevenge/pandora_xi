"""Pass 237: find the 93 broken units WITHOUT compiling 21,598 files.

The tier broke exactly one unit per replaced entry (x64 21,280/0 -> 21,412 ok / 93 fail), which is the signature of a
deleted file that something still references - not of a bad machine unit. Each replaced guest-shaped unit was deleted
along with its header, but an installed CALLER that #includes that header by name now has a dangling include, and
`compile_unit` reports it as a compile failure.

So: for every deleted path in notes/machine_tier_replaces.txt, take its basename stem and search the installed unit
texts for an #include of it (and of the machine file that replaced it, which lives in a DIFFERENT directory and is
therefore not found by a caller compiled with the old include path). Print the pairs so the fix is targeted: either
the caller must be re-rendered, or the header must be reachable.
"""
import json
import os
import re
import sys

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
import importlib.util
spec = importlib.util.spec_from_file_location('bd237b', os.path.join(R, 'tools', 'build.py'))
BD = importlib.util.module_from_spec(spec)
sys.modules['bd237b'] = BD
spec.loader.exec_module(BD)

replaces = [l.strip() for l in open(os.path.join(R, 'notes', 'machine_tier_replaces.txt'), encoding='utf-8')
            if l.strip()]
stems = {}
for p in replaces:
    b = os.path.basename(p)
    stems[b] = re.sub(r'\.c$', '.h', b)
units = list(BD.units())
print('installed units:', len(units), ' replaced stems:', len(stems), flush=True)
INC = re.compile(r'#\s*include\s+"([\w./-]+\.(?:h|c))"')
broken = {}
for (p, rel, txt) in units:
    for inc in INC.findall(txt):
        base = os.path.basename(inc)
        if base in stems or base in {s for s in stems.values()}:
            # is it reachable? a header resolves if a file of that name exists ANYWHERE the compiler looks:
            # the unit's own directory, src/native/include, types/, src/native/machine
            own = os.path.dirname(p)
            cands = [os.path.join(own, base), os.path.join(R, 'src', 'native', 'include', base),
                     os.path.join(R, 'src', 'native', 'machine', base), os.path.join(R, 'types', base)]
            if not any(os.path.isfile(c) for c in cands):
                broken.setdefault(rel, []).append((inc, base))
print('units with a DANGLING include: %d' % len(broken), flush=True)
for rel, incs in list(broken.items())[:12]:
    print('   %s -> %s' % (rel, incs[:2]), flush=True)
# do the machine units themselves have any include that is not reachable?
mach_bad = {}
for (p, rel, txt) in units:
    if not rel.startswith('machine/'):
        continue
    for inc in INC.findall(txt):
        base = os.path.basename(inc)
        own = os.path.dirname(p)
        cands = [os.path.join(own, base), os.path.join(R, 'src', 'native', 'include', base),
                 os.path.join(R, 'src', 'native', 'machine', base), os.path.join(R, 'types', base)]
        if not any(os.path.isfile(c) for c in cands):
            mach_bad.setdefault(rel, []).append(base)
print('machine units with an unreachable include: %d' % len(mach_bad), flush=True)
for rel, incs in list(mach_bad.items())[:8]:
    print('   %s -> %s' % (rel, incs[:3]), flush=True)
json.dump({'dangling': {k: v for k, v in broken.items()}, 'machine_bad': mach_bad},
          open(os.path.join(R, 'build', 'machine237_dangling.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/machine237_dangling.json', flush=True)
