r"""PASS 202 fix: the extra-source closure overflowed the Windows environment and was booked as a VERDICT.

Measured while re-judging the pass-202 release: `chunk of 6 raised ValueError('the environment variable is
longer than 32767 characters')`, and those six rows were filed `error`. That is a limit on how we hand the
prover its link list, not a fact about the unit - the same category as pass 191's missing callees and pass 194's
duplicate definitions, and it fails in the direction that COSTS GOLD, because the drain treats a machinery error
as an answer.

Windows caps ONE environment variable at 32767 characters. COW_LIFT_EXTRA_SRCS is a comma string of paths built
from link_closure(), which is capped at 400 files - easily past the limit for a chunk deep in the menu system.

Fix, in three places:
  * one helper builds the value and trims it to fit, taking entries off the END (link_closure returns the
    callees this chunk needs most first), so a row keeps the dependencies that matter and the rest is dropped
    with a printed line rather than an exception;
  * both consumers use it (run(), which passes it in a child environment, and judge_x86(), which sets it in
    os.environ and then spawns);
  * the 32-bit compile spawn retries WITHOUT the variable at all if CreateProcess still refuses, so the row
    gets a real verdict or an honest link_error that the drain re-asks - never a ValueError.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak202'

HELPER = r'''_ENV_CAP = 30000   # Windows caps ONE environment variable at 32767 characters


def extra_srcs_env(extras):
    """Build COW_LIFT_EXTRA_SRCS so it FITS the environment.

    PASS 202: the drain booked six rows as `error` from ValueError('the environment variable is longer than
    32767 characters') - a limit on how we pass the prover its link list, recorded as a verdict about the
    unit. link_closure returns the callees this chunk needs most first, so the trim comes off the END and the
    row keeps what matters; if it then genuinely cannot link it is filed link_error, which the drain re-asks,
    instead of dying in the machinery.
    """
    keep, n = [], len('layout/calls.c')
    for p in (extras or []):
        if n + 1 + len(p) > _ENV_CAP:
            break
        keep.append(p)
        n += 1 + len(p)
    if extras and len(keep) < len(extras):
        print('  extras: %d of %d source(s) exceed the 32767-char env cap; keeping the first %d'
              % (len(extras) - len(keep), len(extras), len(keep)), flush=True)
    return ','.join(['layout/calls.c'] + keep)


def run(entries):'''

HUNKS = [
    (r"""def run(entries):""", HELPER, 1),
    (r"""        env['COW_LIFT_EXTRA_SRCS'] = 'layout/calls.c,' + ','.join(_extras)""",
     r"""        env['COW_LIFT_EXTRA_SRCS'] = extra_srcs_env(_extras)""", 1),
    (r"""    os.environ['COW_LIFT_EXTRA_SRCS'] = ','.join(
        ['layout/calls.c'] + _extras) if _extras else 'layout/calls.c'""",
     r"""    os.environ['COW_LIFT_EXTRA_SRCS'] = extra_srcs_env(_extras)""", 1),
    (r"""        p = subprocess.run(cmd, cwd=VENDOR_WORKING, capture_output=True, text=True,
                           encoding='utf-8', errors='replace', env=env)
        return (p.stdout or '') + '\n' + (p.stderr or ''), p.returncode""",
     r"""        try:
            p = subprocess.run(cmd, cwd=VENDOR_WORKING, capture_output=True, text=True,
                               encoding='utf-8', errors='replace', env=env)
        except ValueError as _ve202:
            # CreateProcess refused our environment. The row must not be punished for it: retry with the
            # variable the prover also defaults safely without, and let the link say what it can really say.
            print('  spawn refused the environment (%s); retrying without COW_LIFT_EXTRA_SRCS'
                  % str(_ve202)[:70], flush=True)
            env = dict(env)
            env.pop('COW_LIFT_EXTRA_SRCS', None)
            p = subprocess.run(cmd, cwd=VENDOR_WORKING, capture_output=True, text=True,
                               encoding='utf-8', errors='replace', env=env)
        return (p.stdout or '') + '\n' + (p.stderr or ''), p.returncode""", 1),
]

MARKERS = ['extra_srcs_env', '_ENV_CAP', '_ve202']


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def _nl(text, block):
    if '\r\n' in text and '\r\n' not in block:
        return block.replace('\n', '\r\n')
    if '\r\n' not in text and '\r\n' in block:
        return block.replace('\r\n', '\n')
    return block


def main():
    text = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted tools/judge_native.py')
        return 0
    for m in MARKERS:
        if m in text:
            print('%s already present - refusing to double-apply' % m)
            return 1
    if text.count('def run(entries):') != 1:
        print('the helper anchor is not unique (%d); nothing written'
              % text.count('def run(entries):'))
        return 1
    original = text
    for before, after, want in HUNKS:
        b = _nl(text, before)
        a = _nl(text, after)
        n = text.count(b)
        if n != want:
            print('anchor found %d time(s), want %d: %r\nNOTHING WRITTEN' % (n, want, before[:70]))
            return 1
        text = text.replace(b, a, want)
    for m in MARKERS:
        if m not in text:
            print('marker %s missing from the text to be written - aborting' % m)
            _write(original)
            return 1
    shutil.copyfile(TARGET, BAK)
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as ex:
        print('py_compile FAILED, restored:\n%s' % ex)
        _write(original)
        return 1
    print('applied the env-cap fix to tools/judge_native.py (%d -> %d chars), backup %s'
          % (len(original), len(text), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
