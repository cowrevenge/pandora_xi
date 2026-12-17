r"""Pass 225: run a WITHHOLD render in the background (the release path, with the naming machinery cleared).

A withhold is not a hand-edit: build/reship_184.py renders the row with the naming rule OFF and with the sticky
naming rule OFF (a re-render must not rename an installed unit - pass 206 - which is exactly the behaviour that
defeated my first withhold: rendering 0x103149e0 with the CRT rule off still produced `fn_103149e0`, so the header
its un-renderable caller needed never came back). Callers follow through the release closure, and the restored names
are printed because a restored property you did not print is not a restored property.

Usage: python build\withhold225.py 103149e0[,other...]        (poll: python build\run160.py withhold225.py --poll)
"""
import json
import os
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
ENTRIES = (sys.argv[1] if len(sys.argv) > 1 else os.environ.get('ENTRIES', '103149e0')).split(',')
ENTRIES = [e.strip() for e in ENTRIES if e.strip()]
TAG = os.environ.get('TAG', '225')
LOG = os.path.join(HERE, 'withhold225_%s.log' % TAG)
PIDF = os.path.join(HERE, 'withhold225_%s.pid' % TAG)

args = [sys.executable, os.path.join(HERE, 'reship_184.py')] + ENTRIES + ['--write']
env = dict(os.environ, TAG=TAG, PNX_CRTNAME224='0', PNX_NAMESTABLE206='0', PYTHONIOENCODING='utf-8')
print('withhold render: %s (PNX_CRTNAME224=0 PNX_NAMESTABLE206=0 TAG=%s)' % (ENTRIES, TAG), flush=True)
fh = open(LOG, 'w', encoding='utf-8')
proc = subprocess.Popen(args, stdout=fh, stderr=subprocess.STDOUT, cwd=ROOT, env=env,
                        creationflags=0x08000000)
open(PIDF, 'w').write(str(proc.pid))
print('started', proc.pid, '->', LOG, flush=True)

REG = os.path.join(ROOT, 'notes', 'native_registry.json')
while proc.poll() is None:
    time.sleep(10)
    print('.', end='', flush=True)
print('\nexit=%d' % proc.returncode, flush=True)
try:
    reg = json.load(open(REG, encoding='utf-8'))
except Exception as ex:                                           # noqa: BLE002
    print('registry unreadable: %r' % ex)
    sys.exit(1)
bad = []
for e in ENTRIES:
    rec = reg.get(e) or {}
    nm = rec.get('name') or ''
    print('  restored: %s name=%s header=%s' % (e, nm, rec.get('header')), flush=True)
    if nm.startswith('fn_') or nm in ('rand', 'wctomb') and False:
        bad.append((e, nm))
print('VERDICT: %s' % ('withheld names restored (no fn_ placeholder left)' if not bad else 'STILL %s' % bad))
