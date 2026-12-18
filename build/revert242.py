# -*- coding: utf-8 -*-
"""Revert src/native + the registry to HEAD in the background (the shell cap kills a 27k-file checkout)."""
from __future__ import annotations

import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)


def main() -> int:
    for a in (['git', 'checkout', 'HEAD', '--', 'src/native', 'notes/native_registry.json'],
              ['git', 'clean', '-fdq', 'src/native']):
        r = subprocess.run(a, cwd=ROOT, capture_output=True, text=True,
                           encoding='utf-8', errors='replace')
        print(' '.join(a), 'rc=%d' % r.returncode, (r.stderr or '').strip()[:200], flush=True)
    n = sum(1 for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')) for f in fs if f.endswith('.c'))
    r = subprocess.run(['git', '-C', ROOT, 'status', '--porcelain'], capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    left = [l for l in r.stdout.splitlines() if ' src/native/' in l or 'native_registry' in l]
    print('units on disk: %d ; dirty src/native paths: %d' % (n, len(left)))
    for l in left[:10]:
        print('   ', l)
    return 0


if __name__ == '__main__':
    sys.exit(main())
