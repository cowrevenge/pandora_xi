"""Pass 251: release the copy-back rule by making PNX_COPYBACK250 the DEFAULT.

Why a default flip is the release here: the rule changes the generated SHIM, not the unit text (`git
diff --numstat -- src/native` is empty after the fixed point rendered 1,322 rows). The judge compiles the
shim from build/judge_src, and tools/judge_native.py:verdict_fingerprint_220 hashes the unit, its header AND
that shim - so the change is real at judgement time but invisible in the tree unless the STATION's default
says so. Leaving it OFF would mean the next process that re-renders any of these rows quietly restores the
restore-the-entry-value shim, and the drain would re-ask the row back to the old verdict. One hunk, one
default, with `=0` still restoring yesterday word for word for a control.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak251'

BEFORE = """def copyback250_on():
    \"\"\"The switch, read at CALL time so a control can flip it between renders in one process.\"\"\"
    return (os.environ.get('PNX_COPYBACK250') or '0').strip().lower() in ('1', 'on', 'yes', 'true')"""

AFTER = """def copyback250_on():
    \"\"\"The switch, read at CALL time so a control can flip it between renders in one process.

    PASS 251 RELEASED IT: the default is now ON. The rule changed the generated SHIM (the copy-back of an
    output the unit never claimed), not the unit text, so `git diff -- src/native` was empty after the fixed
    point rendered 1,322 rows - the only way the release is recorded anywhere is this default. PNX_COPYBACK250=0
    restores pass-249 behaviour word for word and is what the control arms compare against.
    \"\"\"
    return (os.environ.get('PNX_COPYBACK250') or '1').strip().lower() in ('1', 'on', 'yes', 'true')"""

MARKERS = ["PASS 251 RELEASED IT", "or '1').strip().lower() in ('1', 'on', 'yes', 'true')"]


def read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        text = fh.read()
    crlf = '\r\n' in text
    return (text.replace('\r\n', '\n') if crlf else text), crlf


def write(text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    text, crlf = read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup to revert', flush=True)
            return 1
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        after, _ = read()
        print('reverted. this pass markers gone: %s' % [m for m in MARKERS if m in after], flush=True)
        print('survivors (must be True): PNX_COPYBACK250 predicate=%s ; PNX_SP0_AS_VALUE=%s'
              % ('def out_claimed_250(' in after, 'PNX_SP0_AS_VALUE' in after), flush=True)
        return 0
    if text.count(BEFORE) != 1:
        print('ANCHOR not unique (%d) - refusing' % text.count(BEFORE), flush=True)
        return 1
    if all(m in text for m in MARKERS):
        print('already applied', flush=True)
        return 0
    with open(BAK, 'w', encoding='utf-8', newline='') as fh:
        fh.write(open(TARGET, encoding='utf-8', newline='').read())
    text = text.replace(BEFORE, AFTER, 1)
    for m in MARKERS:
        if m not in text:
            print('MARKER MISSING: %r' % m, flush=True)
            return 1
    write(text, crlf)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                        # noqa: BLE001
        print('PY_COMPILE FAILED, restoring: %r' % exc, flush=True)
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    for m in ('nativeize',):
        sys.modules.pop(m, None)
    nz = __import__(m)
    ok = []
    ok.append(('default is now ON', nz.copyback250_on() is True))
    os.environ['PNX_COPYBACK250'] = '0'
    ok.append(('=0 restores the old behaviour', nz.copyback250_on() is False))
    del os.environ['PNX_COPYBACK250']
    ok.append(('and it comes back on', nz.copyback250_on() is True))
    ok.append(('the predicate still knows a no-op restore is not a claim',
               nz.out_claimed_250('  *out_edx = (uint32_t)(uintptr_t)(in_edx);\n', 'edx') is False))
    ok.append(('the predicate still honours a real claim',
               nz.out_claimed_250('  *out_edx = (uint32_t)(t3 + 1u);\n', 'edx') is True))
    if not all(v for _n, v in ok):
        print('KNOWN ANSWERS FAILED, restored: %s' % [n for n, v in ok if not v], flush=True)
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    for n, _v in ok:
        print('  ok: %s' % n, flush=True)
    print('released (default ON)', flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
