r"""PASS 212: a float store through a pointer passes a FLOAT, not the integer of the width.

Found by Phase 3 on the `memory` group (notes/GROUPS.csv), second mechanism. The row that shows it is
0x1001d000 (1,562 B, blocks 25/25 - FULL coverage, clean=79, so a pure value disagreement):

  vendor   wrf32(arg2, (float)d4);
  ours     xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d4));

but src/native/include/xi_native.h:191 is `static inline void xi_stf32(unsigned char *p, float v)` - the second
argument is a FLOAT. So C converts the float to an integer and back before the memcpy: a 0.7f value is stored as
0x00000000 where the guest stored 0x3f333333. The compiler cannot see it because a uint32_t converts to float
silently, which is why the judge is the only check that catches it. Pass 211 fixed the same class on the
IMAGE-GLOBAL path (the XI_GLOBAL type argument); this is the pointer / loaded-base path.

CAUSE, one line: in wr_sub, `cast = {1:'uint8_t',2:'uint16_t',4:'uint32_t',8:'uint64_t'}[width]` is an
integer-only table keyed by byte WIDTH, and the `if nd.startswith('PTR:')` branch above returns
`xi_<op>(ptr, (cast)(val))` - so a `wrf32` gets `(uint32_t)` because its width is 4. The float-shape branch
below it (`if op in FLOAT_WRITE_OPS:`) exists and says the right thing ('a float store is an assignment to a
float field, not a 4-byte integer store') but it is only reached when the destination is NOT a PTR: address.

RULE: for a float write op, the VALUE type is the C type the storer takes - float for wrf32, double for
wrf64/wrf80 (xi_stf64/p and xi_st80/p both take double) - not the integer of the width. One map plus one
guarded reassignment of `cast`, so BOTH PTR branches (the address-form one and the last-resort one) get it.
PNX_FLOATSTORE212=0 restores today's text word for word. wr8/wr16/wr32/wr64 keep the integer cast, which is
correct for them, so the branch can still say NO.

POPULATION (build/floatstore212.py, read-only over the installed tree): 619 units emit an INTEGER value into
xi_stf32/xi_stf64. On the counted 32-bit judge 0 of them are gold, 75 fail and 534 are never judged; 0 gold in
the x64 backlog store. So the rule cannot lose gold by drift, and the vendor side has 1,357 lifts with a
wrf32/wrf64 store, so this is a real class rather than a one-row story.
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak212'

MAP_ANCHOR = "FLOAT_WRITE_OPS = {'wrf32', 'wrf64', 'wrf80'}"
MAP_AFTER = MAP_ANCHOR + """
# PASS 212: the C type the FLOAT storer takes, which is not the integer of the access width. xi_stf32 takes a
# float and xi_stf64 / xi_st80 take a double (src/native/include/xi_native.h:191-192, :362), so casting the
# value to uint32_t truncates it before the memcpy and the judge sees a store side A never made.
FLOAT_STORE_VALUE_TYPES212 = {'wrf32': 'float', 'wrf64': 'double', 'wrf80': 'double'}"""

CAST_ANCHOR = """        cast = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[width]
        dest_t = member_types.get(nd)
        if nd.startswith('PTR:'):
            return 'xi_%s(%s, (%s)(%s))' % (LDST.get(op, 'st32'), nd[4:], cast, val)
"""
CAST_AFTER = """        cast = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[width]
        if (os.environ.get('PNX_FLOATSTORE212', '1').strip().lower()
                not in ('0', 'off', 'no', 'false') and op in FLOAT_STORE_VALUE_TYPES212):
            # the table above is keyed by byte WIDTH and is integer-only, so a wrf32 (width 4) arrived here as
            # 'uint32_t' - and the PTR: branch below returns before the float-shape branch can apply. The
            # storer's own parameter type is the claim that matters.
            cast = FLOAT_STORE_VALUE_TYPES212[op]
        dest_t = member_types.get(nd)
        if nd.startswith('PTR:'):
            return 'xi_%s(%s, (%s)(%s))' % (LDST.get(op, 'st32'), nd[4:], cast, val)
"""

HUNKS = [(MAP_ANCHOR, MAP_AFTER, 1), (CAST_ANCHOR, CAST_AFTER, 1)]
MARKERS = ('FLOAT_STORE_VALUE_TYPES212', 'PNX_FLOATSTORE212')


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\n', '\r\n')
    return block


def main():
    revert = '--revert' in sys.argv
    text = open(TARGET, encoding='utf-8', newline='').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        for mark in ('FLOAT_GLOBAL_OPS211', 'PNX_NARROWWORD209', 'PNX_NARROWGLOBAL207', 'PNX_NAMESTABLE206',
                     'PNX_SHIMORDER202', 'PNX_UNDERCALL205'):
            print('  later rule still present: %s = %s' % (mark, mark in text))
        print('reverted; station restored from', BAK)
        return 0
    if MARKERS[0] in text:
        print('already applied')
        return 0
    work = text
    for i, (before, after, want) in enumerate(HUNKS):
        block = _nl(work, before)
        n = work.count(block)
        print('hunk %d anchor found %d time(s) (want %d)' % (i, n, want))
        if n != want:
            return 1
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    for before, after, _want in HUNKS:
        work = work.replace(_nl(work, before), _nl(work, after), 1)
    # gate order (the pass-209 lesson): write FIRST, py_compile what is ON DISK, then import and print a
    # KNOWN ANSWER; restore the pre-write bytes on any failure.
    open(TARGET, 'w', encoding='utf-8', newline='').write(work)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                    # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile failed on the text WRITTEN, restored:', exc)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    try:
        os.environ['PNX_FLOATSTORE212'] = '1'
        for m in ('nativeize', 'build', 'price_callees_52'):
            sys.modules.pop(m, None)
        import nativeize as NZ
        assert NZ.FLOAT_STORE_VALUE_TYPES212 == {'wrf32': 'float', 'wrf64': 'double', 'wrf80': 'double'}
        # KNOWN ANSWER: 0x1001d000 - the row that found the bug. Its vendor body ends in
        # `wrf32(arg2 + 8u, (float)d8);`, so the store must pass a float, and the old integer spelling must be
        # gone. Asked of the SHIPPING transpile, never a re-implementation.
        import build as BD
        import price_callees_52 as P52
        import io as _io
        REG = _io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8')
        import json as _json
        REG = _json.load(REG)
        layout, names, oracle = P52.ctx()
        e = '1001d000'
        txt = _io.open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        body = r[0] if isinstance(r, (tuple, list)) and r and isinstance(r[0], str) else ''
        good = ('xi_stf32' in body and '(uint32_t)((float)' not in body
                and any(ln.strip().startswith('xi_stf32(') and '(float)(' in ln
                        for ln in body.splitlines()))
        print('known answer %s: xi_stf32 present and no integer value: %s' % (e, good))
        if not good:
            for ln in body.splitlines():
                if 'xi_stf32' in ln:
                    print('   ', ln.strip()[:170])
            raise AssertionError('the known-answer row did not change shape')
        # and it must still say NO: an integer store keeps its integer cast
        os.environ['PNX_FLOATSTORE212'] = '0'
        for m in ('nativeize',):
            sys.modules.pop(m, None)
        import nativeize as NZ0
        r0 = NZ0.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        b0 = r0[0] if isinstance(r0, (tuple, list)) and r0 and isinstance(r0[0], str) else ''
        back = '(uint32_t)((float)' in b0
        print('switch OFF reproduces the old integer value: %s' % back)
        if not back:
            raise AssertionError('PNX_FLOATSTORE212=0 does not restore the pre-pass text')
    except Exception as exc:                                    # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('import / known-answer gate failed, restored:', repr(exc))
        return 1
    print('applied pass 212 float-store value rule (%d -> %d chars)' % (len(text), len(work)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
