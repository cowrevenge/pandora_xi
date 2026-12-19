"""Pass 244: the judge's own store writes must be atomic too.

build/queue32.py sets JN.VERDICTS to its PRIVATE store and tools/judge_native.py is the process that
actually WRITES that file - three times, each as `json.dump(old, open(VERDICTS, 'w'), indent=1)`.
That is where the half-written file came from: an XBUDGET kill (or a supervisor restart) landing
inside the dump leaves one JSON object and then a second starting, which is exactly
'JSONDecodeError: Extra data' and exactly the crash loop four workers were stuck in
(build/drain230/w9.log).  queue32 can read tolerantly all it likes; the writer still has to stop
producing torn files, and the supervisor's merge reads these same files while the worker writes them.

Puts every VERDICTS write behind one helper that writes a tmp file and os.replace()s it, so a kill
leaves the PREVIOUS good store.  PNX_ATOMIC244=0 restores the bare writes word for word.

Usage: python build\\patch_atomicjudge244.py          apply
       python build\\patch_atomicjudge244.py --revert
"""
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak244'

HELPER = """# PASS 244: one writer for the verdict store, and it is all-or-nothing.  Three call sites used to
# `json.dump(old, open(VERDICTS, 'w'))` directly; a kill inside that dump left a half-written file
# that the next worker (and the supervisor's merge) then died on.  PNX_ATOMIC244=0 puts the old
# behaviour back for a control arm.
ATOMIC244 = (os.environ.get('PNX_ATOMIC244') or '1').strip().lower() in ('1', 'on', 'yes', 'true')


def write_verdicts(path, obj):
    if not ATOMIC244:
        json.dump(obj, open(path, 'w'), indent=1)
        return
    tmp = '%s.tmp%d' % (path, os.getpid())
    with open(tmp, 'w', encoding='utf-8') as fh:
        json.dump(obj, fh, indent=1)
    os.replace(tmp, path)


def x86_scratch_220():"""

HUNKS = [
    ('def x86_scratch_220():', HELPER, 1),
    ("    json.dump(old, open(VERDICTS, 'w'), indent=1)", "    write_verdicts(VERDICTS, old)", 2),
    ("    json.dump(data, open(VERDICTS, 'w'), indent=1)", "    write_verdicts(VERDICTS, data)", 1),
]

MARKERS = ('ATOMIC244 = (os.environ.get', 'def write_verdicts(path, obj):')


def _read():
    with open(TARGET, encoding='utf-8') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv[1:]
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        _write(open(BAK, encoding='utf-8').read())
        print('reverted; helpers still present: %s' % any(m in _read() for m in MARKERS))
        return 0
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    new = text
    for i, (before, after, count) in enumerate(HUNKS):
        n = new.count(before)
        if n != count:
            print('HUNK %d anchor found %d time(s), wanted %d - refusing' % (i, n, count))
            print('   |%s' % before[:100])
            return 1
        new = new.replace(before, after)
    if not all(m in new for m in MARKERS):
        print('MARKERS missing - refusing')
        return 1
    # line-based: the docstring and this script's own comment quote the old spelling, so a plain
    # substring test would refuse forever on text that is not a statement
    bare = [ln for ln in new.splitlines()
            if ln.strip().startswith('json.dump(') and "open(VERDICTS, 'w')" in ln]
    if bare:
        print('a bare VERDICTS write survived - refusing: |%s' % bare[0][:90])
        return 1
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    _write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(text)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('applied: %d -> %d lines, py_compile clean'
          % (len(text.splitlines()), len(new.splitlines())))
    return 0


if __name__ == '__main__':
    sys.exit(main())
