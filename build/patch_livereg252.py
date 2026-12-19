"""Pass 252: a by-name callee's in_<reg> input should come from the caller's REGISTER WORD, not 0u.

THE DEFECT, read off the smallest row of the `edx` group (100749e0, 686 B) and its vendor lift.

  vendor site   t1 = cow_thiscall(g, COW_IMG(0x10075060u), rd32(COW_IMG(0x1047d140u)), 1, self);
                ...the lift's lines just above it are `g->edx = in_edx;` - the guest's edx at the call IS the
                unit's own edx value...
  callee header uint32_t YmTask_...(struct YmTask *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx);
  our call      YmTask_...(XI_CAST(struct YmTask *, XI_GLOBAL(uint32_t,0x1047d140u)), self, 0u, 0u)

The callee's shim then seeds `g->edx` from that `0u`, so side B runs the callee with a register the guest
never had in it. Measured population (`build/regzero252.py`, asking the callee's own generated header for the
parameter vocabulary, with the known answer asserted INSIDE the scan): **1,466 rows - 1,194 failed and 3 gold**
- where a declared `in_<reg>` is handed `0u` while the caller holds the value.

WHY THIS IS A GAP IN AN EXISTING RULE, NOT A NEW ONE. `fill_reg_tail` (:2821) already names a callee's
`in_<reg>` from `regvals` (what the call helper recorded, :3006) and, failing that, from a caller LOCAL that
happens to be named `edx` (:3022). What it never consults is the spelling this file actually uses for a live
register: the station models the unit's registers as the out_ words it shares with the shim, so the caller's
live edx is exactly `(*out_edx)` and its entry edx is `in_edx`. Both are already in scope and both are being
walked past on the way to a typed zero. So this adds one `elif` to that existing ladder, before the 0u
fallback at :3063:

  '(*out_<reg>)'  when the body reads it (that word IS the station's live register model), or
  'in_<reg>'      when the body declares it and never assigns *out_<reg> (so entry value == live value)

Fail-closed three ways: the parameter must really be declared with that name (so the emitted call compiles),
a POINTER-typed in_<reg> is not satisfied by a uint32_t word (mirroring the guard the fcw branch above
already applies), and a register the caller neither reads nor declares falls through to today's 0u path
untouched. Switch PNX_LIVEREG250... `PNX_LIVEREG252` default OFF for the measurement, =0 restores today's
ladder word for word.

The predicate is module level (`caller_reg_word_252`) so a control asks the SHIPPING function - the pass-146
lesson, and the reason `build/regzero252.py` also reads the callee header through the shipped index instead of
re-solving it.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak252'
NL = chr(10)

HELPER = '''
# --- PASS 252: the caller's own register WORDS, for a callee's declared in_<reg> -------------------
def livereg252_on():
    """The switch, read at CALL time so a control can flip it between renders in one process."""
    return (os.environ.get('PNX_LIVEREG252') or '0').strip().lower() in ('1', 'on', 'yes', 'true')


def caller_reg_word_252(plain_body, reg):
    """An expression that gives the callee the caller's value for `reg`, or None.

    '(*out_<reg>)'  the station's own live-register spelling: the unit reads the word the shim seeds from the
                    Guest and copies back. If the body reads it, it is a live value, not a guess.
    'in_<reg>'      the entry value, allowed only when the body never assigns *out_<reg> - otherwise the live
                    register has moved on since entry and the entry value would be a stale claim.
    Both must be DECLARED parameters of this unit, or the emitted call would not compile.
    """
    rr = re.escape(reg)
    if re.search(r'\\buint\\d+_t\\s*\\*\\s*out_' + rr + r'\\b', plain_body) \\
            and re.search(r'\\(\\s*\\*\\s*out_' + rr + r'\\s*\\)', plain_body):
        return '(*out_' + reg + ')'
    if re.search(r'\\buint\\d+_t\\s+in_' + rr + r'\\b', plain_body) \\
            and not re.search(r'\\*\\s*out_' + rr + r'\\s*(?:\\+|-|\\*|/|%|&|\\^|\\||<<|>>)?=', plain_body):
        return 'in_' + reg
    return None


'''

BEFORE = """            _plain = re.sub(r'/\\*.*?\\*/', ' ', body_text, flags=re.S)
            _plain = re.sub(r'//[^\\n]*', ' ', _plain)
            if reg in body_declared_names(_plain) \\
                    or re.search(r'(?<![\\w.])%s\\s*=' % re.escape(reg), _plain):
                vals.append(reg)
                notes.append('gives the callee its register input %s from the caller local %s'
                             % (reg, reg))
            else:
"""

AFTER = """            _plain = re.sub(r'/\\*.*?\\*/', ' ', body_text, flags=re.S)
            _plain = re.sub(r'//[^\\n]*', ' ', _plain)
            if reg in body_declared_names(_plain) \\
                    or re.search(r'(?<![\\w.])%s\\s*=' % re.escape(reg), _plain):
                vals.append(reg)
                notes.append('gives the callee its register input %s from the caller local %s'
                             % (reg, reg))
            elif (livereg252_on() and _ty252_ok_252(ptypes, _ti)
                    and caller_reg_word_252(_plain, reg)):
                # PASS 252: the ladder above knows a caller LOCAL named `edx`; it did not know the spelling
                # this file uses for a live register, so 1,466 rows handed the callee 0u for a value the
                # caller was holding. The word is the unit's own declared parameter, so this is not a guess
                # and the call still compiles.
                _w252 = caller_reg_word_252(_plain, reg)
                vals.append(_w252)
                notes.append('gives the callee its register input %s from %s, this unit\\'s own word for that '
                             'register (the call helper did not name it and the site has no local called %s)'
                             % (reg, _w252, reg))
            else:
"""

# ptypes/index availability differs by call path, so guard the type test in a tiny helper
TYPEHELPER = '''

def _ty252_ok_252(ptypes, idx):
    """A POINTER-typed in_<reg> is not satisfied by our uint32_t register word (same guard the fcw branch
    applies above). Unknown type (no ptypes on this path) is allowed: the compile gate is the arbiter."""
    try:
        if not ptypes or idx is None or idx >= len(ptypes):
            return True
        t = (ptypes[idx] or '').strip()
        return not t.endswith('*')
    except Exception:                                               # noqa: BLE001 - fail open to the gate
        return True

'''

ANCHOR = "def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,"

HUNKS = [(ANCHOR, TYPEHELPER.strip('\n') + NL + NL + ANCHOR, 1),
         (BEFORE, AFTER, 1),
         ("def copyback250_on():", HELPER.lstrip('\n') + "def copyback250_on():", 1)]
MARKERS = ["def caller_reg_word_252(", "def livereg252_on():", "_ty252_ok_252", "PNX_LIVEREG252"]


def read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        text = fh.read()
    crlf = '\r\n' in text
    return (text.replace('\r\n', '\n') if crlf else text), crlf


def write(text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    text, crlf = read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup to revert', flush=True)
            return 1
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        after, _ = read()
        print('reverted. markers still present: %s' % [m for m in MARKERS if m in after], flush=True)
        print('survivors (must both be True): copy-back rule=%s ; sp0 rule=%s'
              % ('def out_claimed_250(' in after, 'PNX_SP0_AS_VALUE' in after), flush=True)
        return 0
    for before, _a, count in HUNKS:
        found = text.count(before)
        if found != count:
            print('ANCHOR MISMATCH (%d of %d): %r' % (found, count, before[:70]), flush=True)
            return 1
    if any(m in text for m in MARKERS):
        print('already applied', flush=True)
        return 0
    with open(BAK, 'w', encoding='utf-8', newline='') as fh:
        fh.write(open(TARGET, encoding='utf-8', newline='').read())
    for before, after, _c in HUNKS:
        text = text.replace(before, after, 1)
    for m in MARKERS:
        if m not in text:
            print('MARKER MISSING: %r' % m, flush=True)
            return 1
    write(text, crlf)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                        # noqa: BLE001
        print('PY_COMPILE FAILED, restored: %r' % exc, flush=True)
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    sys.modules.pop('nativeize', None)
    nz = __import__('nativeize')
    ok = []
    # KNOWN ANSWERS for 100749e0's real text: it reads (*out_edx) and never assigns it except the self-move
    _b1 = ('uint32_t f(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)\n'
           '{ *out_edx = in_edx; t2 = (*out_edx); return t1; }')
    ok.append(('edx is a live word, not a zero', nz.caller_reg_word_252(_b1, 'edx') == '(*out_edx)'))
    _b2 = 'uint32_t f(uint32_t in_eax) { return g(in_eax); }'
    ok.append(('entry value when the register was never written',
               nz.caller_reg_word_252(_b2, 'eax') == 'in_eax'))
    _b3 = 'uint32_t f(uint32_t in_eax, uint32_t *out_eax) { *out_eax = 7u; return h(in_eax); }'
    ok.append(('NOT the entry value once the live word moved', nz.caller_reg_word_252(_b3, 'eax') is None))
    ok.append(('no word at all -> None (falls through to today)',
               nz.caller_reg_word_252('uint32_t f(void) { return 1u; }', 'esi') is None))
    ok.append(('a pointer-typed in_<reg> is refused by the type guard',
               nz._ty252_ok_252(['struct X *'], 0) is False))
    ok.append(('an unknown type fails OPEN to the compile gate', nz._ty252_ok_252(None, None) is True))
    ok.append(('switch defaults OFF', nz.livereg252_on() is False))
    os.environ['PNX_LIVEREG252'] = '1'
    ok.append(('switch turns ON', nz.livereg252_on() is True))
    del os.environ['PNX_LIVEREG252']
    if not all(v for _n, v in ok):
        print('KNOWN ANSWERS FAILED, restored: %s' % [n for n, v in ok if not v], flush=True)
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    for n, _v in ok:
        print('  ok: %s' % n, flush=True)
    print('applied; line delta %d' % (text.count(NL) - open(BAK, encoding='utf-8', errors='replace')
                                      .read().count(NL)), flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
