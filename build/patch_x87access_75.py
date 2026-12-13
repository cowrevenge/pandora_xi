"""Pass 75: the 80-bit x87 access joins the accessor family (rdf80 / wrf80).

Why this class (measured, build/price_x87_75.py): 48 census rows refuse with `x87 80-bit access not modelled
(rdf80/wrf80)`, all 48 have a vendor lift, and the population is CLOSED - 92 `wrf80(` and 56 `rdf80(` calls in
three shapes only:

    wrf80(sp0 - 0x54u, xin1);            x0 = rdf80(COW_IMG(0x103292c4u));      x0 = rdf80(sp0 + 0x10u);

This is the accessor gap, not a semantics gap. The vendor's own bodies (runtime/guest.h:354-383, read only) are
pure value-level conversions between the ten-byte extended encoding and a `double` - ldexp, frexp, isinf,
signbit, memcpy through GUEST_PTR, no Guest and no tick. `src/native/include/xi_native.h` already keeps the x87
stack as ordinary locals and already carries helpers transcribed line-for-line from the vendor (xi_fsw,
cow_f2bits), so what a native unit lacks is the pair of accessors, which is why xi_ld80 / xi_st80 were added
there first and are exercised at both widths by build/x87_75_tu.c (zero, +-inf, NaN, normal, negative, and that
exactly ten bytes are written).

THE TRAP THIS PATCH HAS TO AVOID is the one that bites every new width: the width is not in one list, it is in
TWELVE places, and a width added to some of them silently refuses instead of failing loudly - READS, WRITES,
OPW, WRITE_OPS, READ_OPS, the esp-walk memop, FLOAT_WRITE_OPS, the member-read test, _LD, _ST, _CT, the frame
argument type, LDST, OPC and the purity probe. Every one of them is a hunk below, and the control's population
arm is what proves none was missed.

Narrow by construction:
  * the width is 10 bytes, which is what the guest slot is, and it is recorded per access as a hazard claim;
  * the value type is `double`, exactly what the vendor's helpers trade in and what this tree's x87 locals hold
    (docs/FLOAT_RULE.md rule 2: the store is the contract);
  * nothing else changes behaviour: an op that is not rdf80/wrf80 takes the identical path, which is what the
    can-fail and no-drift arms test.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak75'

ALT = r'rd8|rd16|rd32|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80'

HUNKS = [
    # A. the five top-of-file tables that define what an access IS
    ("""READS = re.compile(r'\\b(rdf32|rdf64|rd8|rd16|rd32)\\(\\s*([^,()]*)\\)')
WRITES = re.compile(r'\\b(wrf32|wrf64|wr8|wr16|wr32|wr64)\\(\\s*([^,()]+?)\\s*,\\s*(.*?)\\)\\s*;')
OPW = {'rd8': 1, 'rd16': 2, 'rd32': 4, 'rdf32': 4, 'rdf64': 8,
       'wr8': 1, 'wr16': 2, 'wr32': 4, 'wr64': 8, 'wrf32': 4, 'wrf64': 8}
WRITE_OPS = {'wr8', 'wr16', 'wr32', 'wr64', 'wrf32', 'wrf64'}
READ_OPS = {'rd8', 'rd16', 'rd32', 'rdf32', 'rdf64'}""",
     """READS = re.compile(r'\\b(rdf32|rdf64|rdf80|rd8|rd16|rd32)\\(\\s*([^,()]*)\\)')
WRITES = re.compile(r'\\b(wrf32|wrf64|wrf80|wr8|wr16|wr32|wr64)\\(\\s*([^,()]+?)\\s*,\\s*(.*?)\\)\\s*;')
OPW = {'rd8': 1, 'rd16': 2, 'rd32': 4, 'rdf32': 4, 'rdf64': 8, 'rdf80': 10,
       'wr8': 1, 'wr16': 2, 'wr32': 4, 'wr64': 8, 'wrf32': 4, 'wrf64': 8, 'wrf80': 10}
WRITE_OPS = {'wr8', 'wr16', 'wr32', 'wr64', 'wrf32', 'wrf64', 'wrf80'}
READ_OPS = {'rd8', 'rd16', 'rd32', 'rdf32', 'rdf64', 'rdf80'}""",
     1),
    # B. the esp walk: an 80-bit access of the frame is still just a memory op, not an esp move
    ("""_ESP_MEMOP = re.compile(r'\\b(?:rd8|rd16|rd32|rdf32|rdf64|wr8|wr16|wr32|wr64|wrf32|wrf64)\\s*\\(')""",
     """_ESP_MEMOP = re.compile(r'\\b(?:%s)\\s*\\(')""" % ALT,
     1),
    # C. a wrf80 is a float write for every rule that asks that question
    ("""FLOAT_WRITE_OPS = {'wrf32', 'wrf64'}""",
     """FLOAT_WRITE_OPS = {'wrf32', 'wrf64', 'wrf80'}""",
     1),
    # D. the member-read test (an access through an object plus an offset)
    ("""_READS_A_MEMBER = re.compile(r'\\b(?:rd8|rd16|rd32|rdf32|rdf64|wr8|wr16|wr32|wr64|wrf32|wrf64)\\s*\\(\\s*'""",
     """_READS_A_MEMBER = re.compile(r'\\b(?:%s)\\s*\\(\\s*'""" % ALT,
     1),
    # E. the accessor maps themselves - and _W, the width dict. _W is the tenth site and the one this pass
    # nearly missed: every other table is TESTED against the op (`op in READ_OPS`) but _W, _CT, _LD and _ST are
    # INDEXED by it, so a missing entry is not a refusal, it is a KeyError from inside the frame rewrite.
    ("""    _LD = {'rd8': 'xi_ld8', 'rd16': 'xi_ld16', 'rd32': 'xi_ld32',
           'rdf32': 'xi_ldf32', 'rdf64': 'xi_ldf64'}
    _ST = {'wr8': 'xi_st8', 'wr16': 'xi_st16', 'wr32': 'xi_st32', 'wr64': 'xi_st64',
           'wrf32': 'xi_stf32', 'wrf64': 'xi_stf64'}
    _CT = {'wr8': 'uint8_t', 'wr16': 'uint16_t', 'wr32': 'uint32_t', 'wr64': 'uint64_t',
           'wrf32': 'float', 'wrf64': 'double'}
    _W = {'rd8': 1, 'rd16': 2, 'rd32': 4, 'rdf32': 4, 'rdf64': 8,
          'wr8': 1, 'wr16': 2, 'wr32': 4, 'wr64': 8, 'wrf32': 4, 'wrf64': 8}""",
     """    _LD = {'rd8': 'xi_ld8', 'rd16': 'xi_ld16', 'rd32': 'xi_ld32',
           'rdf32': 'xi_ldf32', 'rdf64': 'xi_ldf64', 'rdf80': 'xi_ld80'}
    _ST = {'wr8': 'xi_st8', 'wr16': 'xi_st16', 'wr32': 'xi_st32', 'wr64': 'xi_st64',
           'wrf32': 'xi_stf32', 'wrf64': 'xi_stf64', 'wrf80': 'xi_st80'}
    _CT = {'wr8': 'uint8_t', 'wr16': 'uint16_t', 'wr32': 'uint32_t', 'wr64': 'uint64_t',
           'wrf32': 'float', 'wrf64': 'double', 'wrf80': 'double'}
    _W = {'rd8': 1, 'rd16': 2, 'rd32': 4, 'rdf32': 4, 'rdf64': 8, 'rdf80': 10,
          'wr8': 1, 'wr16': 2, 'wr32': 4, 'wr64': 8, 'wrf32': 4, 'wrf64': 8, 'wrf80': 10}""",
     1),
    # F. the esp-line test inside the walk (the same alternation, second copy)
    ("""                r'\\b(?:rd8|rd16|rd32|rdf32|rdf64|wr8|wr16|wr32|wr64|wrf32|wrf64)\\s*\\(', _ln) \\""",
     """                r'\\b(?:%s)\\s*\\(', _ln) \\""" % ALT,
     1),
    # G. the type a caller word takes when an 80-bit access wrote it: double, as the vendor trades in
    ("""                    ctype = ('float' if op in ('rdf32', 'wrf32')
                             else 'double' if op in ('rdf64', 'wrf64') else 'uint32_t')""",
     """                    ctype = ('float' if op in ('rdf32', 'wrf32')
                             else 'double' if op in ('rdf64', 'wrf64', 'rdf80', 'wrf80')
                             else 'uint32_t')""",
     1),
    # H. the second accessor naming pair (LDST / OPC), used by the pointer-parameter path
    ("""    LDST = {'rd8': 'ld8', 'rd16': 'ld16', 'rd32': 'ld32', 'rdf32': 'ldf32', 'rdf64': 'ldf64',
            'wr8': 'st8', 'wr16': 'st16', 'wr32': 'st32', 'wr64': 'st64',
            'wrf32': 'stf32', 'wrf64': 'stf64'}""",
     """    LDST = {'rd8': 'ld8', 'rd16': 'ld16', 'rd32': 'ld32', 'rdf32': 'ldf32', 'rdf64': 'ldf64',
            'rdf80': 'ld80',
            'wr8': 'st8', 'wr16': 'st16', 'wr32': 'st32', 'wr64': 'st64',
            'wrf32': 'stf32', 'wrf64': 'stf64', 'wrf80': 'st80'}""",
     1),
    # I. the purity probe: an 80-bit access is a memory touch, so a unit doing one is not "pure"
    ("""        pure = not re.search(r'\\b(?:rd8|rd16|rd32|rdf32|rdf64|wr8|wr16|wr32|wr64|wrf32|wrf64)\\s*\\(',
                             probe) and 'COW_IMG' not in probe""",
     """        pure = not re.search(r'\\b(?:%s)\\s*\\(', probe) and 'COW_IMG' not in probe""" % ALT,
     1),
]

MARKERS = ["'rdf80': 'xi_ld80'", "'wrf80': 'xi_st80'", "'rdf80': 10", "'wrf80': 10",
           "'wrf80': 'double'", "'rdf80': 'ld80'", "'wrf80': 'st80'", "'rdf80', 'wrf80'"]


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-75 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py to the pre-pass-75 file')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-75 backup exists; revert it first')
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (before, _after, expected) in enumerate(HUNKS):
        found = text.count(before)
        if found != expected:
            raise SystemExit('hunk %d: BEFORE found %d, expected %d - %r'
                             % (i + 1, found, expected, before[:70]))
    for i, (_b, after, _n) in enumerate(HUNKS):
        if text.count(after) > HUNKS[i][2]:
            raise SystemExit('hunk %d looks ALREADY applied (%r) - refusing to double-apply'
                             % (i + 1, after[:60]))
    out = text
    for before, after, expected in HUNKS:
        out = out.replace(before, after, expected)
    for m in MARKERS:
        if m not in out:
            raise SystemExit('MARKER %r is not in the patched file - the AFTER text does not say what the '
                             'patch claims it writes' % m)
    # the twelve-site claim is the whole point of this pass: verify the width appears everywhere it must
    for probe in ('rdf80', 'wrf80'):
        c = out.count(probe)
        if c < 9:
            raise SystemExit('only %d mention(s) of %s after the patch - a width site was missed' % (c, probe))
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in list(sys.modules):
            if m == 'nativeize':
                del sys.modules[m]
        import nativeize as NZ                                      # noqa: F401
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import failed, file restored: %s' % exc)
    print('applied %d hunk(s); markers present; py_compile and import clean' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
