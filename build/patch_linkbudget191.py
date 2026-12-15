"""PASS 191: give the 32-bit lane a link budget that matches what native units actually call.

30 of the 170 rows the 32-bit lane has judged are `error / link_error` - and build/diag191.py shows why: the
prover's own closure stops before the chain ends.

    ===== 10148bb0
      calls CTkMenuMng_destroy_menu_by_name    entry 1015e910 rec=True unit=True header=True
      calls CTkPersonaMain_menu_btlskill       entry 10148ac0 rec=True unit=True header=True
      closure compiles 18 source(s): ...
    and the link still dies:
      CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.obj : error LNK2019:
          unresolved external symbol _gcMainDivisionStateSet referenced in function _gcZoneFlgOrSet

`callee_closure(entry, depth=3, cap=24)` was sized for the x64 prover's hand-written units. A native unit that
calls another native unit for real drags a real chain, and when the cap fires the missing definition is filed
as THIS row's verdict - a machinery stop, not an answer, and the lane cannot be scored on it.

This raises only the two numbers that bound how much we LINK (never what we compare): depth 3 -> 5, cap 24 -> 64,
both overridable by environment so a measurement can put them back. Nothing is stubbed and no comparison moves;
a row that still cannot link keeps its `error` reason, which is the honest answer.
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak191b'

B1 = """def callee_closure(entry, depth=3, cap=24):"""
A1 = """def callee_closure(entry,
                   depth=int(os.environ.get('PNX_JDEPTH', '5')),      # PASS 191: was 3
                   cap=int(os.environ.get('PNX_JCAP', '64'))):        # PASS 191: was 24"""

B2 = """def link_closure(entries, copied, cap=400, rounds=12):"""
A2 = """def link_closure(entries, copied,
                 cap=int(os.environ.get('PNX_JLINKCAP', '600')),      # PASS 191: was 400
                 rounds=12):"""

HUNKS = [(B1, A1, 1), (B2, A2, 1)]
MARKERS = ["PASS 191: was 3", "PASS 191: was 24", "PASS 191: was 400", "PNX_JDEPTH"]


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
    for (b, a, c) in HUNKS:
        n = text.count(_nl(text, b))
        if n != c:
            raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, c, b[:200]))
    if not os.path.exists(BAK):
        _write(BAK, text)
    for (b, a, c) in HUNKS:
        text = text.replace(_nl(text, b), _nl(text, a), 1)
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
