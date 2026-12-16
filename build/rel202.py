r"""Pass 202 release driver: re-render the rows whose shim handed the arguments in the wrong order.

reship_184.py takes its entries on argv, so 2,578 of them will not fit on one command line - run it in chunks.
Each chunk is its own process, so a crash loses the chunk, not the run, and the log shows where it stopped.
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
LIST = sys.argv[1] if len(sys.argv) > 1 else os.environ.get('LIST', '')
if not LIST:
    # rel202 defaults used to be 'ent202a.json', which silently re-released a finished tranche under a new TAG.
    # Ask for the list; there is no sensible default for a release. (build/run160.py forwards only the script
    # name, so the way to say it for a background run is LIST=ent202b.json.)
    print('usage: python build\\rel202.py <entries.json>   or  $env:LIST=<entries.json>  (no default)')
    sys.exit(2)
CHUNK = int(os.environ.get('CHUNK', '120'))
TAG = os.environ.get('TAG', '202')
ents = json.load(open(os.path.join(HERE, LIST), encoding='utf-8'))
print('releasing %d rows from %s in chunks of %d (TAG=%s)' % (len(ents), LIST, CHUNK, TAG), flush=True)
done = 0
for i in range(0, len(ents), CHUNK):
    batch = ents[i:i + CHUNK]
    cmd = [sys.executable, os.path.join(HERE, 'reship_184.py')] + batch + ['--write']
    # a distinct TAG per chunk: reship_184 writes notes/PASS<TAG>_RESHIPPED.csv and would otherwise clobber
    # every earlier chunk's list, leaving a release record that names only the last batch (measured: 253 rows
    # released, the file held 11).
    env = dict(os.environ, TAG='%s_c%03d' % (TAG, i // CHUNK))
    r = subprocess.run(cmd, cwd=ROOT, env=env, capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    out = (r.stdout or '') + (r.stderr or '')
    ship = out.count('-> RESHIP')
    keep = out.count('KEEP OLD')
    refr = out.count('refused -')
    rounds = [l for l in out.splitlines() if l.startswith('reshipped ')]
    done += ship
    print('chunk %d-%d: RESHIP %d KEEP OLD %d refused %d  %s'
          % (i, i + len(batch), ship, keep, refr, rounds[-1] if rounds else ''), flush=True)
    for line in out.splitlines():
        if 'KEEP OLD' in line or 'refused -' in line or 'station raised' in line or 'unresolved' in line:
            print('   ', line[:180], flush=True)
    if r.returncode != 0:
        print('  chunk process exited %s; tail:\n%s' % (r.returncode, out[-1500:]), flush=True)
print('DONE released %d of %d' % (done, len(ents)), flush=True)
