"""Pass 36: regenerate the units this pass installed, now that the return/CRT hunks are in.

The install ran under the old generator, so the 7 units with x64 errors still carry the failing text on disk.
nativeize --entries regenerates from the vendor lift, which is the whole point: the file on disk is what the
current rules say, never an artifact of an earlier run. Only this pass's own rows are touched, so no installed
unit that somebody else had already judged can move here (the gold control lives in the control script).
"""
import io
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

REL = os.path.join(ROOT, 'build', 'released_36.json')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
BUDGET = float(os.environ.get('GBUDGET', '900'))


def main():
    entries = json.load(open(REL, encoding='utf-8'))
    entries = [e for e in entries if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]
    print('regenerating %d units with the pass-36 generator' % len(entries))
    log = os.path.join(ROOT, 'build', 'regrow36.log')
    open(log, 'w').close()
    t0 = time.time()
    for i in range(0, len(entries), 70):
        batch = entries[i:i + 70]
        p = subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                           capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        with io.open(log, 'a', encoding='utf-8') as fh:
            fh.write('== batch %d (%d) rc=%s\n%s\n%s\n'
                     % (i, len(batch), p.returncode, p.stdout or '', p.stderr or ''))
        for line in (p.stdout or '').splitlines():
            if re.search(r'shipped|refus|ERROR|Traceback', line):
                print('   %s' % line.strip()[:118], flush=True)
        if time.time() - t0 > BUDGET:
            print('   budget reached at %d/%d - rerun to continue' % (i, len(entries)), flush=True)
            break
    print('done in %.0fs' % (time.time() - t0))
    return 0


if __name__ == '__main__':
    sys.exit(main())
