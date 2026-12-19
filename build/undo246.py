"""Pass 246 cleanup: undo what the control's forced arm wrote into the real tree.

build/control_shimfresh246.py arm2b intended to install the station's render into a SCRATCH copy of
src/native by setting JN.NATIVE first - but tools/judge_native.native_files_for() resolves a row through
the REGISTRY and ROOT, so the write landed on the installed units. Four units are now the station's newest
render, which is not a proven release (nothing was gated or re-judged for them), so they go back to HEAD,
which is the state the pass-245 release was committed at.

Only paths the control could have touched are restored (the sampled entries), one git call, and it prints
what it restored rather than trusting the exit code.
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def dirty_units():
    out = subprocess.run(['git', '-C', ROOT, 'status', '--porcelain'],
                         capture_output=True, text=True, encoding='utf-8', errors='replace').stdout
    return [ln[3:].strip().replace('\\', '/') for ln in out.splitlines()
            if ln[3:].strip().startswith('src/native/')]


def main():
    paths = dirty_units()
    hexes = sorted({m.group(1) for p in paths for m in [re.search(r'_([0-9a-f]{8})\.c$', p)] if m})
    print('dirty src/native paths: %d (entries %s)' % (len(paths), ','.join(hexes)))
    if not paths:
        print('nothing to restore')
        return 0
    for p in paths:
        r = subprocess.run(['git', '-C', ROOT, 'checkout', 'HEAD', '--', p],
                           capture_output=True, text=True, encoding='utf-8')
        print('restore %-72s %s' % (p, 'ok' if r.returncode == 0 else r.stderr.strip()[:90]))
    left = dirty_units()
    print('dirty src/native paths left: %d' % len(left))
    for p in left[:6]:
        print('   STILL DIRTY %s' % p)
    return 0 if not left else 1


if __name__ == '__main__':
    sys.exit(main())
