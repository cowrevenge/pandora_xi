# -*- coding: utf-8 -*-
"""Start a pass-238 machine instrument hidden and poll it."""
from __future__ import annotations

import os
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NAME = (sys.argv[1] if len(sys.argv) > 1 else 'machine_control238.py')
ARGS = sys.argv[2:]


def main() -> int:
    stem = NAME.replace('.py', '')
    log = os.path.join(HERE, stem + '.log')
    PIDF = os.path.join(HERE, stem + '.pid')
    if '--start' in sys.argv:
        if os.path.isfile(PIDF):
            pid = int(open(PIDF).read().strip())
            try:
                os.kill(pid, 0)
                print('already running pid %d' % pid)
                return 0
            except OSError:
                pass
        cmd = [sys.executable, os.path.join(HERE, NAME)] + [x for x in ARGS if x != '--start']
        with open(log, 'w', encoding='utf-8') as fh:
            p = subprocess.Popen(cmd, cwd=ROOT, stdout=fh, stderr=subprocess.STDOUT,
                                 creationflags=0x08000000)
        open(PIDF, 'w').write(str(p.pid))
        print('started pid %d: %s -> %s' % (p.pid, ' '.join(cmd), log))
        return 0
    pid = int(open(PIDF).read().strip()) if os.path.isfile(PIDF) else None
    alive = False
    if pid:
        try:
            os.kill(pid, 0)
            alive = True
        except OSError:
            alive = False
    print('pid %s alive=%s' % (pid, alive))
    if os.path.isfile(log):
        txt = open(log, encoding='utf-8', errors='replace').read()
        print(txt[-3500:] if txt else '(log empty)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
