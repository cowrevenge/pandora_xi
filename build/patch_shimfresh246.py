"""Pass 246: wire the shim-freshness rule into tools/judge_native.assemble().

Installs build/shimfresh246_lib.py as tools/shimfresh246.py (the judge derives ROOT from __file__, so a
copy under build/ would look at the wrong tree - the standing lesson from pass 221) and adds one guarded
call in assemble() just before the shim is copied into the scratch tree.

HUNK 2 is the whole rule at the call site: refresh, and only if it rewrote the file, re-read shim_txt so
the tree gets the fresh text. Everything is inside try/except because a cache refresh must never fail a
row, and it is skipped for machine rows (their shim is synthesised on every run already, by pass 237's
machine_shim_237, so there is nothing stale to fix there).

Usage: python build\\patch_shimfresh246.py           apply
       python build\\patch_shimfresh246.py --revert
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak246'
LIB_SRC = os.path.join(ROOT, 'build', 'shimfresh246_lib.py')
LIB_DST = os.path.join(ROOT, 'tools', 'shimfresh246.py')

BEFORE = """        with open(os.path.join(TREE, 'cow_%s.c' % e), 'w', encoding='utf-8') as _fh:
            _fh.write(shim_txt)"""

AFTER = """        # PASS 246: a stale copy of a file we generate is a wrong input - this function already says so
        # about unit and header files (they are copied every run, which is what stopped 191 rows being
        # filed 'too many actual parameters'), and the shim was the one generated input that never got the
        # treatment. tools/nativeize.py:10517 writes it when a row is rendered; pass 242 re-rendered
        # CALLERS when a callee header moved, but its closure matches the unit's #include line and never
        # the shim's call list, so an unchanged unit kept a shim calling a signature that no longer exists
        # and the whole chunk it landed in was filed compile_blocked / compile:C2198 / link_error.
        # Only the SHIM is refreshed here: the unit text is what is under proof, and if the station would
        # move that too, the rule stands aside and the release path owns it (the goal's rule is that the
        # shim only marshals). Machine rows are skipped - their shim is synthesised every run already.
        if not (MACHINE_ON237 and is_machine_237(e)):
            try:
                import shimfresh246 as _SF246
                _did246, _why246 = _SF246.fresh_shim_246(e, _nativeize_246(), sys.modules[__name__])
                if _did246:
                    shim_txt = open(shim, encoding='utf-8', errors='replace').read()
                    print('  shimfresh: %s %s' % (e, _why246), flush=True)
            except Exception as _exc246:                      # noqa: BLE001 - a refresh never fails a row
                print('  shimfresh skipped for %s: %r' % (e, _exc246), flush=True)
        with open(os.path.join(TREE, 'cow_%s.c' % e), 'w', encoding='utf-8') as _fh:
            _fh.write(shim_txt)"""

HELPER = """
_NZ246 = None


def _nativeize_246():
    \"\"\"The station, imported once. It is the generator of the shim this rule refreshes.\"\"\"
    global _NZ246
    if _NZ246 is None:
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import nativeize as _nz                               # noqa: E402
        _NZ246 = _nz
    return _NZ246


def assemble(entries):"""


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
        if os.path.exists(LIB_DST):
            os.remove(LIB_DST)
        print('reverted; the call site is gone: %s' % ('shimfresh246' not in _read()))
        return 0
    if 'shimfresh246' in text:
        print('already applied')
        return 0
    new = text
    for i, (before, after, count) in enumerate([(HELPER, HELPER, 1)]):
        pass
    n = new.count('def assemble(entries):')
    if n != 1:
        print('helper anchor found %d times, wanted 1' % n)
        return 1
    new = new.replace('def assemble(entries):', HELPER, 1)
    n = new.count(BEFORE)
    if n != 1:
        print('call-site anchor found %d times, wanted 1 - refusing' % n)
        return 1
    new = new.replace(BEFORE, AFTER)
    for marker in ('import shimfresh246 as _SF246', 'def _nativeize_246():', 'shimfresh skipped'):
        if marker not in new:
            print('MARKER missing from the text to be written: %s' % marker)
            return 1
    shutil.copyfile(LIB_SRC, LIB_DST)
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    _write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
        py_compile.compile(LIB_DST, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(text)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    # import gate + a known answer, so an inert rule cannot be reported as installed
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    try:
        import shimfresh246 as SF                             # noqa: E402
    except Exception as exc:                                  # noqa: BLE001
        _write(text)
        print('import FAILED, restored: %r' % exc)
        return 1
    good = 'void f(Guest*g){ X(1, 2, 3); }'
    bad = 'void f(Guest*g){ X(1, 2); }'
    a = SF.shim_arity_mismatch_246(bad, {'X': '10000000'}, {'X': 3})
    b = SF.shim_arity_mismatch_246(good, {'X': '10000000'}, {'X': 3})
    c = SF.shim_arity_mismatch_246('void f(Guest*g){ pnx_gcall(0x10u,0u,0u,0u,0u,3, X(1)); }',
                                   {'X': '10000000'}, {'X': 3})
    if not a or b or c:
        _write(text)
        print('KNOWN ANSWERS FAILED (bad=%s good=%s door=%s), restored' % (a, b, c))
        return 1
    print('applied: %d -> %d lines; rule fires on a wrong arity, stays quiet on a right one and on a '
          'guest door' % (len(text.splitlines()), len(new.splitlines())))
    return 0


if __name__ == '__main__':
    sys.exit(main())
