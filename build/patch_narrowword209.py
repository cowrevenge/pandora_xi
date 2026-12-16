"""PASS 209 rule: a by-name call must hand the callee the word its OWN adapter reads.

THE BUG (measured this pass). 0x1000d2e0 tail-calls 0x1000d0f0. Side A calls the original code, and the callee's
vendor adapter narrows the incoming word before the body sees it:

    const uint32_t raw   = rd16(sp0 + 4u) & 0xFFFFu;
    const uint32_t param = (raw & 0x8000u) ? (raw | 0xFFFF0000u) : raw;   /* sign-extended from 16 bits */

Side B calls `swap_bytes_u16(param)` by name, which enters our C function and never runs that adapter, so the
body receives the full 32-bit word. The callee is itself GOLD and sabotage-verified; the caller fails
`why=eax, blocks=4/4, clean=7` - the goal's own note that 'a caller whose callees are all gold still fails, so
the call itself is wrong'. Population (build/narrowadapter208.py, read off the vendor lifts): 489 installed units
whose adapter reads a stack word at 8 or 16 bits, and 747 installed units that call one of them by name (728 of
those never judged, 0 gold - so this release cannot lose gold).

THE RULE. Read the callee's vendor adapter: it calls its own body as `cow_fn_<e>(g, A0, A1, ...)`, so the
positional argument expressions say what each declared parameter receives. When A i is a local defined by a
narrow read of a stack word, parameter i receives that value width-extended, and the caller must supply the same
shape. Emit it as C conversions (one evaluation, no double read of an `xi_ld32`), which on both compilers we
build with (clang and MSVC) is the modular low-bits take plus an arithmetic shift back - the same result as the
vendor's conditional:

    uint8_t  -> (uint32_t)(int32_t)(int8_t)(v) / (uint32_t)(uint8_t)(v)
    uint16_t -> (uint32_t)(int32_t)(int16_t)(v) / (uint32_t)(uint16_t)(v)

FAIL CLOSED, in every direction: no callee_entry, no vendor lift, an unrecognised definition, a form count that
does not match the values we are about to pass, a pointer parameter (the crossing rule owns those), or a value
that already carries a mask - all leave today's expression untouched. PNX_NARROWWORD209=0 restores the old text
word for word. The note names the offset and the width, so the record says what it believes.
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = os.path.join(HERE, 'nativeize.py.bak209')
MARKERS = ['PNX_NARROWWORD209', 'callee_param_word_forms']

HELPER_ANCHOR = "def callee_param_frame_offset(entry, name):\r\n"
HELPER = '''# PASS 209: what width does a callee's OWN adapter read each of its parameters from? The adapter is the
# vendor's rendering of the function's first instructions, so it - not our prototype - decides what shape the
# callee expects a word in. A call by name skips that adapter, so the caller has to put the width back.
_NW_READ = re.compile(r'^rd(8|16|32)\\(\\s*(?:sp0|g->esp)\\s*\\+\\s*(0x[0-9a-fA-F]+|\\d+)u?\\s*\\)'
                      r'\\s*(?:&\\s*(0x[0-9a-fA-F]+)u?\\s*)?$')
_NW_SEXT = re.compile(r'^\\(\\s*(\\w+)\\s*&\\s*(0x80u|0x8000u)\\s*\\)\\s*\\?\\s*\\(\\s*(\\w+)\\s*\\|\\s*'
                      r'(0xFFFFFF00u|0xFFFF0000u)\\s*\\)\\s*:\\s*(\\w+)\\s*\\)?$')


def callee_param_word_forms(callee_entry):
    """['sext16', None, 'zext8', ...] positionally, or None when the adapter does not say cleanly.

    Reads only the vendor lift's COW_ADAPTER: `const uint32_t X = rd16(sp0 + 4u) & 0xFFFFu;` and the sign-extend
    idiom built on it, then the adapter's own call `cow_fn_<e>(g, A0, A1, ...)`. Anything we cannot classify is
    reported as None so the caller emits today's expression.
    """
    try:
        p = os.path.join(LIFTED, 'cow_%s.c' % callee_entry)
        if not os.path.exists(p):
            return None
        f = open(p, 'r', encoding='utf-8', errors='replace')
        txt = f.read()
        f.close()
        body = re.sub(r'/\\*.*?\\*/', ' ', txt, flags=re.S)
        defs = {}
        for m in re.finditer(r'const\\s+uint32_t\\s+(\\w+)\\s*=\\s*([^;]+);', body):
            defs[m.group(1)] = m.group(2).strip()
        # the DEFINITION `uint32_t cow_fn_<e>(Guest* g, uint32_t param)` also matches a naive search, and its
        # argument list is TYPES - which silently produced [None, None] for the known-answer row. The adapter's
        # CALL is the one whose first argument is exactly `g`.
        args = None
        for _m209 in re.finditer(r'\\bcow_fn_%s\\s*\\(([^)]*)\\)' % re.escape(callee_entry), body):
            _a209 = [x.strip() for x in _m209.group(1).split(',') if x.strip()]
            if _a209 and _a209[0] == 'g':
                args = _a209[1:]
                break
        if args is None:
            return None
        if not args:
            return None
        forms = []
        for a in args:
            d = defs.get(a)
            if d is None:
                forms.append(None)
                continue
            sx = _NW_SEXT.match(d)
            if sx and sx.group(1) == sx.group(3) == sx.group(5) and sx.group(2) == sx.group(4).replace('FFFFFF00', '80').replace('FFFF0000', '8000'):
                base = defs.get(sx.group(1))
                mm = _NW_READ.match(base or '')
                if mm and mm.group(1) in ('8', '16'):
                    forms.append('sext' + mm.group(1))
                    continue
                forms.append(None)
                continue
            mm = _NW_READ.match(d)
            if mm and mm.group(1) in ('8', '16'):
                forms.append('zext' + mm.group(1))
                continue
            forms.append(None)
        return forms
    except Exception:                                            # noqa: BLE001
        return None


def narrow_word_wrap(v, form):
    """the value the callee's adapter would have received, as C conversions (one evaluation)."""
    if form == 'sext8':
        return '(uint32_t)(int32_t)(int8_t)(%s)' % v
    if form == 'sext16':
        return '(uint32_t)(int32_t)(int16_t)(%s)' % v
    if form == 'zext8':
        return '(uint32_t)(uint8_t)(%s)' % v
    if form == 'zext16':
        return '(uint32_t)(uint16_t)(%s)' % v
    return v


''' + HELPER_ANCHOR

LOOP_ANCHOR = ("    for _i, _v in enumerate(vals):\r\n"
               "        _t = (ptypes or [None] * len(vals))[_i] if _i < len(ptypes or []) else None\r\n")
LOOP_AFTER = ("    # PASS 209: hand the callee the word its OWN adapter reads. A call by name enters our C body and\r\n"
              "    # never runs the callee's vendor adapter, so a parameter the adapter takes from an 8- or 16-bit\r\n"
              "    # read of a stack word arrives too wide here. Positional, because the adapter's own call\r\n"
              "    # `cow_fn_<e>(g, A0, A1, ...)` is what binds a parameter to a shape. Fail closed: no adapter,\r\n"
              "    # an unrecognised definition, a count mismatch, a pointer parameter or a value already masked all\r\n"
              "    # leave today's expression alone. PNX_NARROWWORD209=0 restores the old behaviour entirely.\r\n"
              "    if (callee_entry and os.environ.get('PNX_NARROWWORD209', '1').strip().lower()\r\n"
              "            not in ('0', 'off', 'no', 'false')):\r\n"
              "        _forms209 = callee_param_word_forms(callee_entry)\r\n"
              "        if _forms209 and len(_forms209) == len(vals):\r\n"
              "            for _j209, _f209 in enumerate(_forms209):\r\n"
              "                if not _f209:\r\n"
              "                    continue\r\n"
              "                _vj = vals[_j209]\r\n"
              "                if '& 0x' in _vj or '(int8_t)' in _vj or '(int16_t)' in _vj \\\r\n"
              "                        or '(uint8_t)' in _vj or '(uint16_t)' in _vj:\r\n"
              "                    continue\r\n"
              "                _tj = (ptypes or [None] * len(vals))[_j209] if _j209 < len(ptypes or []) else None\r\n"
              "                if _tj and _tj.rstrip().endswith('*'):\r\n"
              "                    continue\r\n"
              "                vals[_j209] = narrow_word_wrap(_vj, _f209)\r\n"
              "                notes.append('gives the callee its %s parameter the %s-bit word its own adapter '\r\n"
              "                             'reads at [esp+..] (a call by name skips that adapter)'\r\n"
              "                             % (tail[_j209] if _j209 < len(tail) else '?', _f209[2:]))\r\n"
              "\r\n" + LOOP_ANCHOR)


def _nl(text, block):
    want = '\r\n' if '\r\n' in text else '\n'
    return block.replace('\r\n', '\n').replace('\n', want)


def main():
    text = open(TARGET, encoding='utf-8', newline='').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        chk = open(TARGET, encoding='utf-8', newline='').read()
        print('reverted; still present after revert:')
        for m in MARKERS:
            print('   %-28r -> %s' % (m, m in chk))
        for keep in ('PNX_NARROWGLOBAL207', 'PNX_NAMESTABLE206', 'PNX_SHIMORDER202', 'PNX_UNDERCALL205'):
            print('   LATER RULE %-22s survived -> %s' % (keep, keep in chk))
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%r); nothing written' % m)
            return 0
    for i, (b, a) in enumerate([(HELPER_ANCHOR, HELPER), (LOOP_ANCHOR, LOOP_AFTER)]):
        c = text.count(_nl(text, b))
        print('hunk %d anchor found %d time(s) (want 1)' % (i, c))
        if c != 1:
            print('ABORT - nothing written')
            return 1
    if not os.path.exists(BAK):
        open(BAK, 'w', encoding='utf-8', newline='').write(text)
        print('backup -> build/nativeize.py.bak209')
    new = text
    for b, a in [(HELPER_ANCHOR, HELPER), (LOOP_ANCHOR, LOOP_AFTER)]:
        new = new.replace(_nl(text, b), _nl(text, a), 1)
    # does the helper's source even parse on its own? (it is embedded text, so py_compile on the target is the gate)
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED on the written text, restored:\n%s' % exc)
        return 1
    try:
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in ('nativeize', 'build', 'price_callees_52'):
            sys.modules.pop(m, None)
        import nativeize as NZ
        for m2 in MARKERS:
            assert m2 in open(TARGET, encoding='utf-8', errors='replace').read(), m2
        print('import gate ok; callee_param_word_forms(%s) = %r'
              % ('1000d0f0', NZ.callee_param_word_forms('1000d0f0')))
    except Exception as exc:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('IMPORT/BEHAVIOUR gate FAILED, restored:\n%r' % exc)
        return 1
    print('applied pass 209 narrow-word rule (%d -> %d chars)' % (len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
