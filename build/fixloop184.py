"""Pass 184: converge the tree to zero x64 errors.

Round 0 left 39 units with a call whose arity no longer matches the callee header they include - an artifact of
re-shipping 202 units one at a time and gating each against whatever the callee's header said at that instant.

Each round: compile every unit at x64 with the board's own full_build, take the failures, and RE-RENDER exactly
those entries through the station's gate (render with the rule, classify clean, compile x64 AND x86) before
writing them. Re-rendering reads the callee signatures that are now final in the registry, so the arity comes out
right. A unit that fails the gate keeps the file it has and is reported rather than left half-written.

Stop when a round finds no failures, or after 4 rounds - and never claim success on a round that did not compile.
"""
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import build as B                                                # noqa: E402
import status as ST                                              # noqa: E402

MAX_ROUNDS = 4
entries = sys.argv[1:] or [l.strip() for l in open(os.path.join(HERE, 'refix184_entries.txt'))
                           if l.strip()]

for rnd in range(1, MAX_ROUNDS + 1):
    print('\n########## round %d: re-render %d entries %s' % (rnd, len(entries), entries[:8]),
          flush=True)
    if entries:
        log = open(os.path.join(HERE, 'reship184_round%d.log' % rnd), 'w', encoding='utf-8')
        p = subprocess.run([sys.executable, os.path.join(HERE, 'reship_184.py')] + entries + ['--write'],
                           cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                           env=dict(os.environ, TAG='184'))
        tail = open(os.path.join(HERE, 'reship184_round%d.log' % rnd), encoding='utf-8',
                    errors='replace').read().strip().splitlines()
        print('  reship exit=%d; %s' % (p.returncode, ' / '.join(tail[-2:])[:220]), flush=True)
    print('  compiling all units at x64 ...', flush=True)
    paths = [u[0] for u in B.units()]
    res = ST.full_build(paths, archs=('x64',), build=True)
    x = res['x64']
    print('  x64 ok=%s fail=%s unmeasured=%s ptrw=%s' % (x['ok'], x['fail'], x['unmeasured'], x['ptrw']),
          flush=True)
    fails = dict(x['failures'])
    with open(os.path.join(HERE, 'fails184_round%d.json' % rnd), 'w', encoding='utf-8') as fh:
        json.dump(fails, fh, indent=1)
    if not fails:
        print('  ZERO x64 errors after round %d' % rnd, flush=True)
        break
    nxt = sorted({m.group(1) for rel in fails
                  for m in [re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(rel))] if m})
    kinds = {}
    for (rel, msg) in fails.items():
        k = (msg or '').split(':')[0][:60]
        kinds[k] = kinds.get(k, 0) + 1
    print('  %d failures across %d units; kinds: %s' % (len(fails), len(nxt),
                                                        sorted(kinds.items(),
                                                               key=lambda kv: -kv[1])[:4]), flush=True)
    if nxt == entries:
        print('  same entries again - re-rendering is not converging; STOP and inspect', flush=True)
        break
    entries = nxt
print('\nfixloop184 done', flush=True)
