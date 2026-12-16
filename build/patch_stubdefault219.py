r"""PASS 219 (Phase 1): turn reference stubs ON by default - measured, not assumed.

WHAT build/onerow219.py and build/stubconvert215.py MEASURED after the stub-TU fix (build/patch_stubtu219.py)
  * 16 rows that were 100% `link_error` with stubs on now produce verdicts;
  * the 4 rows EXPOSED to a stub (gold somewhere and calling an installed callee that the shipping stub_for() builds)
    are all still GOLD with the same blocks: 10132180 26/26, 1015def0 10/10, 10225680 21/21, 10316dab 3/3;
  * coverage on the sampled callers moved where the failure had been the callee body: 100230d0 0/84 -> 84/84,
    10018ee0 0/49 -> 13/49, 100191d0 0/21 -> 10/21, 1000a070 0/18 -> 16/18 (and its first mismatch changed from
    `fault` to `callee-saved register`, which is a real defect we can now see);
  * nothing that was gold stopped being gold.

This patch only changes the DEFAULT (`PNX_REF_STUBS` now defaults to 1); `PNX_REF_STUBS=0` still restores the real
callee bodies, which is the control arm for every future measurement. The gold-stays-gold gate is re-run by
build/stubdefault219.py AFTER the flip, without setting the environment at all, and the new gold rows are put through
the sabotage control before the pass is committed.
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak219d'

A = """REF_STUBS = (os.environ.get('PNX_REF_STUBS', '0').strip().lower()
"""
B = """REF_STUBS = (os.environ.get('PNX_REF_STUBS', '1').strip().lower()   # PASS 219: on by default, measured
"""
HUNKS = [(A, B, 1)]
MARKERS = ("PNX_REF_STUBS', '1'",)


def _read():
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)


def main():
    text, crlf = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        chk, _ = _read()
        print('reverted the default; STUBBED_CALLERS still present: %s' % ('STUBBED_CALLERS' in chk))
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%s)' % m)
            return 1
    for i, (b, a, want) in enumerate(HUNKS):
        n = text.count(b)
        print('hunk %d anchor found %d time(s) (want %d)' % (i, n, want))
        if n != want:
            return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    for b, a, _w in HUNKS:
        text = text.replace(b, a, 1)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED, restoring\n', r.stderr[-1200:])
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    # KNOWN ANSWER: with the environment untouched, a stub must be built and the stub-carrying shim compiled.
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    os.environ.pop('PNX_REF_STUBS', None)
    for m in ('judge_native',):
        sys.modules.pop(m, None)
    import judge_native as JN
    print('known answer: default REF_STUBS = %s (want True)' % JN.REF_STUBS)
    if JN.REF_STUBS is not True:
        print('the default did not flip; restoring')
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    JN.assemble(['10018ee0'])
    files = [os.path.basename(f) for f in JN.link_files_for('10018ee0')]
    print('  with no environment set, the sources compiled for 10018ee0: %s' % files)
    if 'cow_10018ee0.c' not in files:
        print('  the stub TU is not compiled by default; restoring')
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    print('applied pass 219 default: reference stubs on')
    return 0


if __name__ == '__main__':
    sys.exit(main())
