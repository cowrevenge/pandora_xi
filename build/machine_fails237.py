"""Pass 237: compile ONLY the suspects and group the real compiler messages.

The board reported 93 x64 failures where it had been 0, and build/machine_dangling237.py proved 28 installed callers
have a dangling #include (their callee's guest-shaped header was deleted and the machine unit's header carries a
different stem). That does not add up to 93, so something else fails too. Compile the two suspect sets - the 318
machine units and the 28 dangling callers - and print the compiler's own words grouped by message. Cheaper than a
full build and it names the mechanism instead of the count.
"""
import collections
import importlib.util
import json
import os
import re
import sys

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
spec = importlib.util.spec_from_file_location('bd237c', os.path.join(R, 'tools', 'build.py'))
BD = importlib.util.module_from_spec(spec)
sys.modules['bd237c'] = BD
spec.loader.exec_module(BD)

dang = json.load(open(os.path.join(R, 'build', 'machine237_dangling.json'), encoding='utf-8'))
suspects = []
for (p, rel, txt) in BD.units():
    if rel.startswith('machine/') or rel in dang['dangling']:
        suspects.append((rel, p))
print('compiling %d suspects on x64' % len(suspects), flush=True)
groups = collections.Counter()
sample = {}
fails = []
for rel, p in suspects:
    try:
        st, errs, warns = BD.compile_unit(p, 'x64')
    except Exception as exc:                                  # noqa: BLE001
        st, errs = 'raise', [repr(exc)[:200]]
    if st == 'ok':
        continue
    errs = [e for e in (errs or []) if e.strip()]
    fails.append((rel, errs))
    key = 'no message'
    for e in errs:
        m = re.search(r'(error|fatal error|warning as error)[^\n]*', e)
        if m:
            key = m.group(0)[:80]
            break
    groups[key] += 1
    sample.setdefault(key, (rel, errs[:4]))
print('FAILURES: %d of %d' % (len(fails), len(suspects)), flush=True)
for k, n in groups.most_common(10):
    rel, msgs = sample[k]
    print('\n  %3d x  %s\n       e.g. %s' % (n, k, rel), flush=True)
    for mm in msgs[:3]:
        print('         %s' % mm.strip()[:220], flush=True)
print('\nmachine failures: %d ; caller failures: %d'
      % (sum(1 for r, _e in fails if r.startswith('machine/')),
         sum(1 for r, _e in fails if not r.startswith('machine/'))), flush=True)
json.dump([[r, e[:4]] for r, e in fails], open(os.path.join(R, 'build', 'machine237_fails.json'), 'w',
                                               encoding='utf-8'), indent=1)
print('wrote build/machine237_fails.json', flush=True)
