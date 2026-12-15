"""PASS 190 (judge side): a seamed callee must be COMPILED from the file that defines its wrapper.

Measured link failure, from a chunk where 0x10010340 was pulled in as somebody else's CALLEE:

    MathVector_ReturnThis_on_static_object_a_10010340.obj : error LNK2019:
        unresolved external symbol _pnx_tail_10027990_10010340 referenced in function
        _MathVector_ReturnThis_on_static_object_a

Pass 189's seam puts `pnx_tail_<target>_<entry>(...)` in the SHIM (build/judge_src/cow_<entry>.c), which is the
right home for anything that reaches for the harness - but the prover compiles a shim only for the rows UNDER
TEST. A seamed unit linked in as a callee comes as just its unit source, which calls a wrapper nobody defines:
50 of the 78 rows judged in the pass-190 batch were this one machinery gap, filed as `error / link_error`.
That is not a verdict and the rule must not be scored on it.

Fix, in OUR judge tool (the vendor stays read only): a NEW accessor `link_files_for(entry)` returns the shim
for a unit that references a seam wrapper - the shim `#include`s the unit's own .c, so the unit is still
compiled, exactly once, and the wrapper is defined with it. `native_files_for` is left alone so assemble()
keeps copying BOTH files into the tree (the shim's `#include "<stem>.c"` has to resolve).

Fail closed: only entries whose unit text actually names `pnx_tail_` change, and only when the shim exists.
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak190'

B1 = """    return _NATIVE_INDEX.get(entry, [])


LAST_COPIED = []"""

A1 = """    return _NATIVE_INDEX.get(entry, [])


def link_files_for(entry):
    \"\"\"The sources to COMPILE for one entry - which is not always the sources to COPY.

    A unit whose tail call was routed through the harness seam calls a wrapper (`pnx_tail_<target>_<entry>`)
    that the SHIM defines. The prover compiles a shim only for rows under test, so a seamed unit linked in as
    somebody else's callee arrives as just its unit source and the link dies with
    `unresolved external symbol _pnx_tail_<target>_<entry>` (measured on 10010340; 50 of 78 judged rows in the
    pass-190 batch were exactly this machinery gap). For those entries compile the shim instead: it `#include`s
    the unit's own .c, so the unit is still compiled - once - and the wrapper is defined beside it.
    \"\"\"
    files = list(native_files_for(entry))
    unit = next((f for f in files if f.endswith('.c')), None)
    if not unit or not entry:
        return files
    try:
        if 'pnx_tail_' not in open(unit, encoding='utf-8', errors='replace').read():
            return files
    except OSError:
        return files
    shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
    if not os.path.exists(shim):
        return files                       # nothing better to compile; keep what we have
    return [shim]


LAST_COPIED = []"""

# the two places that decide what the prover COMPILES (assemble() keeps using native_files_for to COPY)
B2 = """            for p in native_files_for(e):
                if not p.endswith('.c'):
                    continue"""
A2 = """            for p in link_files_for(e):          # PASS 190: what to COMPILE, not what to copy
                if not p.endswith('.c'):
                    continue"""

B3 = """                        out.extend(native_files_for(ce))"""
A3 = """                        out.extend(link_files_for(ce))   # PASS 190: the seamed callee's wrapper is in its shim"""

B4 = """                out.extend(native_files_for(_ts189))"""
A4 = """                out.extend(link_files_for(_ts189))       # PASS 190: same reason, the tail_seam callee"""

B5 = """                _hits = [q for q in native_files_for(cand[1]) if q.endswith('.c')]"""
A5 = """                # PASS 190: an admitted candidate that was seamed needs the file that defines its wrapper
                _hits = [q for q in link_files_for(cand[1]) if q.endswith('.c')]"""

HUNKS = [(B1, A1, 1), (B2, A2, 1), (B3, A3, 1), (B4, A4, 1), (B5, A5, 1)]
MARKERS = ['def link_files_for(entry):', "if 'pnx_tail_' not in open(unit",
           'for p in link_files_for(e):', 'out.extend(link_files_for(ce))',
           'out.extend(link_files_for(_ts189))', '_hits = [q for q in link_files_for(cand[1])']


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    text = _read(TARGET)
    if '--revert' in sys.argv:
        for mk in MARKERS:
            if _nl(text, mk) not in text:
                raise SystemExit('revert: not present %s' % mk[:60])
        _write(TARGET, _read(BAK))
        print('reverted')
        return 0
    for mk in MARKERS:
        if _nl(text, mk) in text:
            raise SystemExit('already applied %s' % mk[:60])
    for (b, a, c) in HUNKS:                                  # prove every anchor BEFORE any backup
        n = text.count(_nl(text, b))
        if c is None:
            if n < 1:
                raise SystemExit('anchor found 0 times:\n%s' % b[:200])
        elif n != c:
            raise SystemExit('anchor found %d time(s), expected %s:\n%s' % (n, c, b[:200]))
    if not os.path.exists(BAK):
        _write(BAK, text)
    for (b, a, c) in HUNKS:
        text = text.replace(_nl(text, b), _nl(text, a))      # replace ALL for the shared call sites
    for mk in MARKERS:
        if _nl(text, mk) not in text:
            _write(TARGET, _read(BAK))
            raise SystemExit('marker not written, restored: %s' % mk[:60])
    _write(TARGET, text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(TARGET, _read(BAK))
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunks; py_compile ok' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
