"""PASS 189 (judge side): the prover must link what the seam wrapper calls.

The station now emits the tail call as `cow_stub_call(g, target, real)` and `real` names the callee's native
function IN THE SHIM, so the unit text no longer names the callee - and tools/judge_native.py:callee_closure
decides what to compile by scanning the CALLER'S TEXT for registry names. Measured in build/seam_exp3_188.py:
without a hand-added closure entry the row dies with `LNK2019: unresolved external symbol _rect_clear`.

The station therefore records the dependency in the registry (`sig['tail_seam']`), and this reads it. It is
additive: nothing that the text scan already found is removed, and a row with no tail_seam is untouched.
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak189'

B1 = """        for e in frontier:
            for p in native_files_for(e):
                if not p.endswith('.c'):
                    continue"""

A1 = """        for e in frontier:
            # PASS 189: a tail call rewritten to go through the harness's call seam leaves NO callee name in
            # the unit (the shim's wrapper is the only thing that names it), so the text scan below cannot
            # see the dependency and the row links as LNK2019 'unresolved external'. The station records it
            # in the registry as tail_seam; read it where the text scan would have found it.
            _ts189 = (reg.get(e) or {}).get('tail_seam')
            if isinstance(_ts189, str) and _ts189 in reg and _ts189 not in seen:
                seen.add(_ts189)
                out.extend(native_files_for(_ts189))
                nxt.append(_ts189)
            for p in native_files_for(e):
                if not p.endswith('.c'):
                    continue"""

HUNKS = [(B1, A1, 1)]
MARKERS = ["PASS 189: a tail call rewritten to go through the harness's call seam",
           "_ts189 = (reg.get(e) or {}).get('tail_seam')"]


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
        for m in MARKERS:
            if _nl(text, m) not in text:
                raise SystemExit('revert: not present %s' % m[:60])
        _write(TARGET, _read(BAK))
        print('reverted')
        return 0
    for m in MARKERS:
        if _nl(text, m) in text:
            raise SystemExit('already applied %s' % m[:60])
    for (b, a, c) in HUNKS:
        n = text.count(_nl(text, b))
        if n != c:
            raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, c, b[:200]))
    if not os.path.exists(BAK):
        _write(BAK, text)
    for (b, a, c) in HUNKS:
        text = text.replace(_nl(text, b), _nl(text, a), 1)
    for m in MARKERS:
        if _nl(text, m) not in text:
            _write(TARGET, _read(BAK))
            raise SystemExit('marker not written, restored: %s' % m[:60])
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
