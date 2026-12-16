"""PASS 210: the narrow-word rule, at the site that actually builds by-name call arguments.

Pass 209 wrote this rule and reverted it because it was INERT: I put the wrap at the end of `fill_reg_tail`, but
`fill_reg_tail` only receives the parameters the call site did NOT supply (nativeize.py:6599 gates it on
`len(params) > len(_out)`). A call like 0x1000d2e0 -> `swap_bytes_u16(param)` supplies its one argument, so it
never reaches that function. The values that are passed are assembled in `conv_args` (:6503) in the positional
loop at :6533, and that is where the width must be put back.

WHY (unchanged from pass 209's measurement): side A calls the original code, and the callee's vendor adapter
narrows the incoming word before the body sees it -

    const uint32_t raw   = rd16(sp0 + 4u) & 0xFFFFu;
    const uint32_t param = (raw & 0x8000u) ? (raw | 0xFFFF0000u) : raw;

- while a call by name enters our C body directly and skips that adapter. The callee is gold and
  sabotage-verified; the caller fails `why=eax, blocks=4/4, clean=7`. 489 installed callees have such an adapter
  and 747 installed units call one by name (728 never judged, 0 gold), so the rule cannot lose gold.

THE RULE, and every way it fails closed:
  * the width comes from the callee's OWN vendor adapter - `cow_fn_<e>(g, A0, A1, ...)` plus the definitions of
    those expressions - never from our prototype and never from the parameter name;
  * the positional list must match the values we are about to pass, or nothing is wrapped;
  * a parameter the callee declares a pointer is left to the crossing rules above;
  * a value that already carries a mask or a width cast is left alone;
  * an adapter we cannot classify yields None for that position, not a guess;
  * `PNX_NARROWWORD209=0` restores today's text word for word.
The value is wrapped with C conversions (one evaluation, so an `xi_ld32(...)` is not read twice), which on the
two compilers we build with produce the vendor's conditional exactly.
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = os.path.join(HERE, 'nativeize.py.bak210')
MARKERS = ['PNX_NARROWWORD209', 'callee_param_word_forms', '_narrow209']

# ---------------------------------------------------------------- hunk 1: the two module-level helpers
H1_BEFORE = "def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,\r\n"
H1_AFTER = '''# PASS 210: what width does a callee's OWN adapter read each of its parameters from? The adapter is the
# vendor's rendering of that function's first instructions, so it - not our prototype - decides what shape the
# callee expects a word in. A call by name skips that adapter, so the caller has to put the width back.
_NW_READ = re.compile(r'^rd(8|16|32)\\(\\s*(?:sp0|g->esp)\\s*\\+\\s*(0x[0-9a-fA-F]+|\\d+)u?\\s*\\)'
                      r'\\s*(?:&\\s*(0x[0-9a-fA-F]+)u?\\s*)?$')
_NW_SEXT = re.compile(r'^\\(\\s*(\\w+)\\s*&\\s*(0x80u|0x8000u)\\s*\\)\\s*\\?\\s*\\(\\s*(\\w+)\\s*\\|\\s*'
                      r'(0xFFFFFF00u|0xFFFF0000u)\\s*\\)\\s*:\\s*(\\w+)\\s*\\)?$')


def callee_param_word_forms(callee_entry):
    """['sext16', None, ...] positionally, or None when the adapter does not say cleanly.

    Reads only the vendor lift's COW_ADAPTER: the narrow reads it performs, and its own call
    `cow_fn_<e>(g, A0, A1, ...)` - which is what binds a declared parameter to a shape. The DEFINITION
    `uint32_t cow_fn_<e>(Guest* g, uint32_t param)` also matches a naive search and its argument list is TYPES,
    so the call is required to start with exactly `g`; without that guard the known-answer row returned
    [None, None] and the rule looked inert. Fail closed on everything: no lift, no call, an unresolvable
    expression, an unrecognised width. (nativeize.py does not import io, so this uses open() - a NameError here
    would be swallowed by the fail-closed except and look like an honest refusal.)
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
        args = None
        for m209 in re.finditer(r'\\bcow_fn_%s\\s*\\(([^)]*)\\)' % re.escape(callee_entry), body):
            a209 = [x.strip() for x in m209.group(1).split(',') if x.strip()]
            if a209 and a209[0] == 'g':
                args = a209[1:]
                break
        if args is None:
            return None
        forms = []
        for a in args:
            d = defs.get(a)
            if d is None:
                forms.append(None)
                continue
            sx = _NW_SEXT.match(d)
            if sx and sx.group(1) == sx.group(3) == sx.group(5):
                want = sx.group(4).replace('FFFFFF00', '80').replace('FFFF0000', '8000')
                if sx.group(2) == want:
                    base = defs.get(sx.group(1))
                    mm = _NW_READ.match(base or '')
                    forms.append(('sext' + mm.group(1)) if mm and mm.group(1) in ('8', '16') else None)
                    continue
                forms.append(None)
                continue
            mm = _NW_READ.match(d)
            forms.append(('zext' + mm.group(1)) if mm and mm.group(1) in ('8', '16') else None)
        return forms or None
    except Exception:                                            # noqa: BLE001
        return None


def narrow_word_wrap(v, form):
    """the value the callee's adapter would have handed its body, as C conversions (one evaluation)."""
    if form == 'sext8':
        return '(uint32_t)(int32_t)(int8_t)(%s)' % v
    if form == 'sext16':
        return '(uint32_t)(int32_t)(int16_t)(%s)' % v
    if form == 'zext8':
        return '(uint32_t)(uint8_t)(%s)' % v
    if form == 'zext16':
        return '(uint32_t)(uint16_t)(%s)' % v
    return v


''' + H1_BEFORE

# ---------------------------------------------------------------- hunk 2: the decision, before the loop
H2_BEFORE = ("        _arr169 = set(array_declared_names(out))\r\n"
             "        _out = []\r\n")
H2_AFTER = ("        _arr169 = set(array_declared_names(out))\r\n"
            "        # PASS 210: the widths the callee's own vendor adapter reads each parameter at. A call by name\r\n"
            "        # enters our C body and never runs that adapter, so a parameter the adapter takes from an 8- or\r\n"
            "        # 16-bit read of a stack word would otherwise arrive 32 bits wide and the callee's body would\r\n"
            "        # compute on bits the machine never gave it. Positional, because the adapter's own call is what\r\n"
            "        # binds a parameter to a shape - and if that list does not line up with the values we are about\r\n"
            "        # to pass, nothing is wrapped. PNX_NARROWWORD209=0 restores today's expressions exactly.\r\n"
            "        _forms209 = None\r\n"
            "        if os.environ.get('PNX_NARROWWORD209', '1').strip().lower() \\\r\n"
            "                not in ('0', 'off', 'no', 'false'):\r\n"
            "            try:\r\n"
            "                _forms209 = callee_param_word_forms('%08x' % tgt)\r\n"
            "            except Exception:                        # noqa: BLE001\r\n"
            "                _forms209 = None\r\n"
            "            if _forms209 and len(_forms209) != len(supplied):\r\n"
            "                _forms209 = None\r\n"
            "\r\n"
            "        def _narrow209(v, idx, ty):\r\n"
            "            if not _forms209 or idx >= len(_forms209):\r\n"
            "                return v\r\n"
            "            f209 = _forms209[idx]\r\n"
            "            if not f209 or (ty and ty.rstrip().endswith('*')):\r\n"
            "                return v                            # the crossing rules own a pointer parameter\r\n"
            "            if '& 0x' in v or any(k in v for k in ('(int8_t)', '(int16_t)', '(uint8_t)', '(uint16_t)')):\r\n"
            "                return v                            # already width-shaped; do not stack casts\r\n"
            "            w209 = narrow_word_wrap(v, f209)\r\n"
            "            if w209 != v:\r\n"
            "                hazards.append('gives the callee 0x%x parameter %d the %s-bit word its own vendor '\r\n"
            "                               'adapter reads at [esp+..]: a call by name skips that adapter, so the '\r\n"
            "                               'body would otherwise see the full 32 bits'\r\n"
            "                               % (tgt, idx, f209[2:]))\r\n"
            "            return w209\r\n"
            "\r\n"
            "        _out = []\r\n")

# ---------------------------------------------------------------- hunks 3+4: the two plain append sites
H3_BEFORE = ("                else:\r\n"
             "                    _out.append(_a)\r\n"
             "                continue\r\n")
H3_AFTER = ("                else:\r\n"
            "                    _out.append(_narrow209(_a, _i, _t))\r\n"
            "                continue\r\n")

H4_BEFORE = ("            elif _by_type and not _want_ptr:\r\n"
             "                _out.append('(uint32_t)(uintptr_t)(%s)' % _a)\r\n"
             "                hazards.append('passes the address %s to 0x%x as an integer register value'\r\n"
             "                               % (_a[:32], tgt))\r\n"
             "            else:\r\n"
             "                _out.append(_a)\r\n")
H4_AFTER = ("            elif _by_type and not _want_ptr:\r\n"
            "                _out.append('(uint32_t)(uintptr_t)(%s)' % _a)\r\n"
            "                hazards.append('passes the address %s to 0x%x as an integer register value'\r\n"
            "                               % (_a[:32], tgt))\r\n"
            "            else:\r\n"
            "                _out.append(_narrow209(_a, _i, _t))\r\n")

HUNKS = [(H1_BEFORE, H1_AFTER), (H2_BEFORE, H2_AFTER), (H3_BEFORE, H3_AFTER), (H4_BEFORE, H4_AFTER)]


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
            print('   %-30r -> %s' % (m, m in chk))
        for keep in ('PNX_NARROWGLOBAL207', 'PNX_NAMESTABLE206', 'PNX_SHIMORDER202', 'PNX_UNDERCALL205'):
            print('   LATER RULE %-22s survived -> %s' % (keep, keep in chk))
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%r); nothing written' % m)
            return 0
    for i, (b, a) in enumerate(HUNKS):
        c = text.count(_nl(text, b))
        print('hunk %d anchor found %d time(s) (want 1)' % (i, c))
        if c != 1:
            print('ABORT - nothing written')
            return 1
    if not os.path.exists(BAK):
        open(BAK, 'w', encoding='utf-8', newline='').write(text)
        print('backup -> build/nativeize.py.bak210')
    new = text
    for b, a in HUNKS:
        new = new.replace(_nl(text, b), _nl(text, a), 1)
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)      # WRITE FIRST, then compile what is on disk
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
        ka = NZ.callee_param_word_forms('1000d0f0')
        print('known answer: callee_param_word_forms(1000d0f0) = %r' % (ka,))
        if ka != ['sext16']:
            open(TARGET, 'w', encoding='utf-8', newline='').write(text)
            print('KNOWN ANSWER WRONG, restored')
            return 1
        neg = NZ.callee_param_word_forms('10001000')
        print('negative control (a row with no narrow adapter) = %r' % (neg,))
    except Exception as exc:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('IMPORT gate FAILED, restored:\n%r' % exc)
        return 1
    print('applied pass 210 narrow-word rule at conv_args (%d -> %d chars)' % (len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
