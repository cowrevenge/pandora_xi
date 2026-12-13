"""PASS 125 release: re-render the units whose header names the tag we renamed.

tools/gen_classes.py now emits `struct PnxCowFrameNetClock`, so the three installed headers that still spell
`typedef struct CowFrameNetClock PnxFrameNetClock;` name a type that no longer exists. They were produced by
the station, so they go back through the station (which also records the new hazard in types/HAZARDS.csv)
instead of being hand-edited - a hand edit would make the installed tree unproducible from the generator.

Prints each entry's stored verdict first (so a gold row is not silently re-rendered without noticing), then the
current files, then what the station produced afterwards.
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ARGS = [a for a in sys.argv[1:] if not a.startswith('--')]
FLAGS = [a for a in sys.argv[1:] if a.startswith('--')]
ENTRIES = ARGS or ['100dc040', '100dc080', '100dc090']

ver = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
rows = ver.get('rows', ver)
print('stored verdicts:')
for e in ENTRIES:
    r = rows.get(e) if isinstance(rows, dict) else None
    print('   %-10s %s' % (e, r))

print('\nfiles now (and whether they name the dead tag):')
for d in sorted(os.listdir(os.path.join(ROOT, 'src', 'native', 'free'))):
    if not any(e in d for e in ENTRIES):
        continue
    p = os.path.join(ROOT, 'src', 'native', 'free', d)
    t = open(p, encoding='utf-8', errors='replace').read()
    old = len(re.findall(r'struct\s+CowFrameNetClock\b', t))
    new = len(re.findall(r'struct\s+PnxCowFrameNetClock\b', t))
    print('   %-58s dead-tag=%d emitted-tag=%d' % (d, old, new))

if '--delete' in sys.argv:
    for d in sorted(os.listdir(os.path.join(ROOT, 'src', 'native', 'free'))):
        if not any(e in d for e in ENTRIES):
            continue
        p = os.path.join(ROOT, 'src', 'native', 'free', d)
        # only ever remove the file this pass invalidated; a mistyped entry list must not wipe installed units
        if not re.search(r'struct\s+CowFrameNetClock\b',
                         open(p, encoding='utf-8', errors='replace').read()):
            print('   kept (no dead tag): %s' % d)
            continue
        os.remove(p)
        print('   removed %s' % d)

if '--run' in sys.argv:
    lst = os.path.join(ROOT, 'build', 'rerender_125.json')
    json.dump(ENTRIES, open(lst, 'w'))
    env = dict(os.environ, TAG='125r', LIST=lst, CAP='400')
    p = subprocess.run([sys.executable, os.path.join(ROOT, 'build', 'harvest_83.py')],
                       cwd=ROOT, env=env, capture_output=True, text=True, timeout=1500)
    print((p.stdout or '')[-2500:])
    if p.stderr:
        print('STDERR:', p.stderr[-900:])
    print('\nafter the station:')
    for d in sorted(os.listdir(os.path.join(ROOT, 'src', 'native', 'free'))):
        if not any(e in d for e in ENTRIES):
            continue
        p2 = os.path.join(ROOT, 'src', 'native', 'free', d)
        t = open(p2, encoding='utf-8', errors='replace').read()
        print('   %-58s dead-tag=%d emitted-tag=%d'
              % (d, len(re.findall(r'struct\s+CowFrameNetClock\b', t)),
                 len(re.findall(r'struct\s+PnxCowFrameNetClock\b', t))))
