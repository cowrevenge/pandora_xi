"""Pass 105 rule: a pop's esp advance is dead bookkeeping once the frame is a fixed-offset buffer.

Thirteen of the twenty rows the release gate withdrew die on one line (build/group_byline_104.py), and the line
is not a unit bug - it is our own rewrite:

    vendor:   { uint32_t v = rd32(g->esp); g->esp += 4u; g->esi = v; } /* pop esi */
    ours:     { uint32_t v = arg_0x0; (uint32_t)(uintptr_t)(pnx_sp0 + (0)) += 4u; *out_esi = v; }

The frame rule (nativeize.py _frame_values) turns a frame name used as a VALUE into
`(uint32_t)(uintptr_t)(pnx_sp0 + (N))`, which is right for a read and impossible as an assignment target:
`error: expression is not assignable`.

It is also nothing to keep. In the native model the frame is a buffer addressed at STATIC offsets - the esp
walk computed every access's offset while rewriting (`base_esp = _esp_at[...]`), and `pnx_sp0` is declared
const - so no later line can observe an advance made at runtime. That claim is measured per row, not assumed
(build/price_popadvance_105.py): in 13 of 13 rows the advance is the ONLY place the frame address is used as a
value, so nothing reads the position it moved. The rule drops the statement only under that condition and
records a hazard; a row where some other line still reads the frame address as a value keeps the line, stays
unassignable, and is withdrawn and listed rather than shipped on an unproven drop.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak105'

H1_BEFORE = """_FRAME93 = {}
"""
H1_AFTER = '''_ADVANCE105 = re.compile(r'\\(uint32_t\\)\\(uintptr_t\\)\\(pnx_sp0 \\+ \\(-?\\d+\\)\\)\\s*(?:\\+=|=)\\s*'
                         r'(?:0x[0-9a-fA-F]+|\\d+)u?\\s*;')
_FRAMEVALUE105 = re.compile(r'\\(uint32_t\\)\\(uintptr_t\\)\\(pnx_sp0')


def drop_dead_esp_advance(native_body):
    """Delete an esp advance that no other line can observe, or leave it and say so.

    The statement is our own rendering of the lift's `g->esp += 4u` from a pop: the frame name used as a value
    and then assigned to, which is not C. It is safe to remove only when it is the SOLE use of the frame
    address as a value anywhere in the body - every other frame access carries a static offset the esp walk
    already folded, so an advance at runtime has nothing left to move. If any other line does read the frame
    address as a value, the drop is unproven: the line stays, the row keeps failing to compile, and the
    harvest withdraws and lists it.
    """
    advs = _ADVANCE105.findall(native_body)
    if not advs:
        return native_body, 0, []
    rest = _ADVANCE105.sub('', native_body)
    others = _FRAMEVALUE105.findall(rest)
    if others:
        return native_body, 0, ['%d esp advance(s) left in place: %d other line(s) still read the frame '
                                'address as a value, so the advance is not provably dead'
                                % (len(advs), len(others))]
    out = _ADVANCE105.sub('', native_body)
    # a statement that became empty inside a { } block is fine in C, but tidy a doubled semicolon
    out = out.replace(';;', ';')
    return out, len(advs), []


_FRAME93 = {}
'''

H2_BEFORE = """    native = ('/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c\\n'
"""
H2_AFTER = """    # PASS 105: a pop's esp advance, left as an assignment to a frame ADDRESS by the value rule, is not C and
    # is not observable here either - the frame is a fixed-offset buffer with a const base. Dropped only when
    # it is the sole value-use of that address in the body (measured 13/13 in build/price_popadvance_105.py).
    native_body, _n105, _h105 = drop_dead_esp_advance(native_body)
    for _t105 in _h105:
        hazards.append(_t105)
    if _n105:
        hazards.append('dropped %d esp advance(s) from a pop/push the frame rule had rendered as a value; '
                       'no other line reads the frame address as a value, so the advance moved nothing'
                       % _n105)

    native = ('/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c\\n'
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = ('def drop_dead_esp_advance(native_body):', 'PASS 105: a pop\'s esp advance',
           'not provably dead', '_ADVANCE105 = re.compile', 'moved nothing')


def _read():
    raw = open(TARGET, encoding='utf-8', newline='').read()
    crlf = '\r\n' in raw
    return raw.replace('\r\n', '\n'), crlf


def _write(text, crlf):
    open(TARGET, 'w', encoding='utf-8', newline='').write(
        text.replace('\n', '\r\n') if crlf else text)


def apply():
    text, crlf = _read()
    for i, (b, a, n) in enumerate(HUNKS):
        got = text.count(b)
        if got != n:
            raise SystemExit('hunk %d anchor found %d times, expected %d' % (i + 1, got, n))
    new = text
    for _b, a, n in HUNKS:
        new = new.replace(_b, a, n)
    for m in MARKERS:
        if m not in new:
            raise SystemExit('marker missing after patch: %r' % m)
    compile(new, TARGET, 'exec')
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    _write(new, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 105 rule to %s' % os.path.relpath(TARGET, ROOT))
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text, _crlf = _read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
