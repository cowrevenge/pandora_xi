r"""PASS 219 (Phase 1): make the TU that is compiled for a row carry the reference stub.

WHAT build/stubwhy219.py MEASURED, for 10018ee0 with PNX_REF_STUBS=1
  * the tree shim DOES carry the pasted stub block and DOES bind pnx_ref_guest;
  * `link_closure` returned **0 sources**, so COW_LIFT_EXTRA_SRCS is empty and the callee
    (src/native/free/fn_10312031_10312031.c) is not compiled - withheld by design, because it is in LAST_STUBBED;
  * and `link_files_for` only swaps the shim in when the unit's own text names `pnx_tail_` or `pnx_call_`. This unit
    names neither - it calls the callee by its registry name - so the prover compiles the UNIT, where the stub does
    not live, and the link dies with `unresolved external symbol _fn_10312031`.

That is exactly the reopen condition pass 215 named: the object carrying the pasted stub must be the object the
prover compiles for that row. So record, per chunk, which entries had a stub pasted, and let those entries compile
their SHIM the same way a seamed entry does (the shim #includes the unit, so the unit is still compiled exactly
once; the sibling-.c discipline from pass 199 is kept by the existing code path).

Switch: PNX_REF_STUBS still defaults OFF, so nothing changes until the measurement in build/stubconvert215.py says
the mechanism earns gold. This patch makes the mechanism CORRECT; the default is a separate, measured decision.
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak219'

A1 = "LAST_COPIED = []\n"
B1 = """LAST_COPIED = []
# PASS 219: which entries in THIS chunk had a reference stub pasted into their shim. A stub is only faithful if the
# translation unit the prover actually compiles is the one that contains it - see link_files_for.
STUBBED_CALLERS = set()
"""

A2 = """    files = list(native_files_for(entry))
    unit = next((f for f in files if f.endswith('.c')), None)
    if not unit or not entry:
        return files
"""
B2 = """    files = list(native_files_for(entry))
    unit = next((f for f in files if f.endswith('.c')), None)
    if not unit or not entry:
        return files
    # PASS 219: a row whose callees were answered by a REFERENCE STUB must compile the shim too, because that is
    # the file the stub was pasted into. Without this the callee body is withheld (it is in LAST_STUBBED, correctly)
    # and nothing defines the name: the row is booked link_error for a prover gap, not a unit defect - measured on
    # 10018ee0 (`unresolved external symbol _fn_10312031`) and on all 16 rows of build/stubconvert215.py.
    _needs_shim219 = (entry in STUBBED_CALLERS)
"""

A3 = """    if 'pnx_tail_' not in _u201 and 'pnx_call_' not in _u201:
        return files
"""
B3 = """    if not _needs_shim219 and 'pnx_tail_' not in _u201 and 'pnx_call_' not in _u201:
        return files
"""

A4 = """                    shim_txt = bound
                    LAST_STUBBED.update(covered)   # .update, not |=: augmented assignment would make the
"""
B4 = """                    shim_txt = bound
                    STUBBED_CALLERS.add(e)            # PASS 219: the shim is now the TU that defines these calls
                    LAST_STUBBED.update(covered)   # .update, not |=: augmented assignment would make the
"""

A5 = """        LAST_STUBBED.clear()
"""
B5 = """        LAST_STUBBED.clear()
        STUBBED_CALLERS.clear()      # PASS 219: same chunk-scoped lifetime as the stub set itself
"""

HUNKS = [(A1, B1, 1), (A2, B2, 1), (A3, B3, 1), (A4, B4, 1), (A5, B5, 1)]
MARKERS = ('STUBBED_CALLERS', '_needs_shim219')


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
        print('reverted; later markers surviving: last_seam=%s call_seams=%s extra_srcs_env=%s; this pass left: %s'
              % ('tail_seam' in chk, 'call_seams' in chk, 'def extra_srcs_env' in chk,
                 [m for m in MARKERS if m in chk]))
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
        print('py_compile FAILED, restoring\n', r.stderr[-1500:])
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    # KNOWN ANSWER, asked of the shipped module on the row that started this: with stubs on, the compile list for
    # 10018ee0 must be the SHIM (the file holding the stub), and with stubs off it must be the unit as today.
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    os.environ['PNX_REF_STUBS'] = '1'
    for m in ('judge_native',):
        sys.modules.pop(m, None)
    import judge_native as JN
    JN.REF_STUBS = True
    entries = ['10018ee0']
    if not JN.assemble(entries):
        print('assemble failed; restoring')
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    files = JN.link_files_for('10018ee0')
    on_shim = any(os.path.basename(f) == 'cow_10018ee0.c' for f in files)
    print('known answer: stubs ON  -> compiled sources %s ; shim compiled: %s'
          % ([os.path.basename(f) for f in files], on_shim))
    if not on_shim:
        print('KNOWN ANSWER FAILED - the stub is pasted but the shim is still not compiled; restoring')
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    for m in ('judge_native',):
        sys.modules.pop(m, None)
    os.environ['PNX_REF_STUBS'] = '0'
    import judge_native as JN2
    JN2.REF_STUBS = False
    JN2.assemble(entries)
    files2 = JN2.link_files_for('10018ee0')
    off_unit = any(os.path.basename(f).endswith('10018ee0.c') and not os.path.basename(f).startswith('cow_')
                   for f in files2)
    print('  stubs OFF -> %s ; unit compiled, no shim swap: %s'
          % ([os.path.basename(f) for f in files2], off_unit and 'cow_10018ee0.c' not in
             [os.path.basename(f) for f in files2]))
    print('applied pass 219: the stub-carrying TU is now the compiled TU')
    return 0


if __name__ == '__main__':
    sys.exit(main())
