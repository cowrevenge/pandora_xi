"""Pass 54: model the four x87 helpers the lifts spell with a cow_ name.

The biggest remaining class in the census is 'x87 helper (docs/FLOAT_RULE.md)': 518 rows name it, and
build/price_x87_54.py breaks the bucket into what it actually is -

    305 rows  cow_fsw(g, a, b, depth)          FNSTSW after an FCOM of two values
    234 rows  cow_take_float(g)                receive a float result from a callee
      5 rows  cow_fsw_g(g, depth)              FNSTSW with no compare of its own
      2 rows  cow_fxam(g, x)                   left refused: it WRITES g->c0..c3, which the machine
                                               read/write split cannot answer at a random point

None of them is an unmodelled x87 OPCODE. All four are plain helper functions the vendor defines in
layout/cow_rise.h and layout/cow_call.h, and the lifts call them by name - which is why they sit in
the 'x87 helper' bucket rather than in the 'x87 opcode not modelled' refusal: X87_USE (nativeize.py:1781)
matches fpush/fpop/fr/ST/... and never matched a cow_-spelled name, so these units never even entered
the x87 path, and the leftover-plumbing gate then refused them for naming `cow_fsw` and a bare `g`.

WHAT THIS PATCH DOES, and why it is a transcription rather than a re-derivation. The vendor is read
only, so the model goes in OUR header (src/native/include/xi_native.h) as `xi_fsw` / `xi_fsw_g`, and
each line is copied from the vendor's definition with the Guest reached through parameters:

    cow_rise.h:80    if (a != a || b != b) { c3 = c2 = c0 = 1 }  else a>b / a<b / equal
                     return (c3<<14) | (((g->top - depth) & 7) << 11) | (c2<<10) | (c0<<8)
                            | (g->fswx & 0x3F)
    cow_rise.h:93    cow_fsw_g: the same word, but C0-C3 are the values the GUEST left
    cow_call.h:138   cow_ret_float(g, v) -> fpush(g, v)      cow_call.h:143 cow_take_float(g) -> fpop(g)

Because x87_rewrite runs BEFORE the machine-read pass (nativeize.py:2741 vs :2795), the rewrites emit
`g->top`, `g->fswx`, `g->c0..c3` and the EXISTING rules normalise them: `g->top` becomes `(*pnx_top)`
(the stack the unit itself is pushing and popping, so an FCOM after a push sees the right TOP), and
the scalars become machine input parameters the shim fills from the Guest. No new plumbing.

THE COMPROMISE, stated so the judge can decide it: C0-C3 and the six exception bits are read as the
machine's values AT ENTRY. A unit that performs its own fcom mid-body and expects the condition codes
to have moved would be wrong - that is why a hazard is logged, and why cow_fsw (which needs only
fswx) is 305 rows and cow_fsw_g (which needs all four codes) is 5.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NZ = os.path.join(ROOT, 'tools', 'nativeize.py')
HDR = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')
BAK_NZ = NZ + '.bak54x87'
BAK_HDR = HDR + '.bak54x87'

MARKERS = (
    ('nativeize.py X87_COW_NAMES', 'X87_COW_NAMES = re.compile'),
    ('nativeize.py xi_fsw rewrite', "xi_fsw(%s, %s, g->top, %s, g->fswx)"),
    ('nativeize.py cow_take_float rewrite', 'xi_fpop(pnx_st, pnx_top)'),
    ('nativeize.py fsw hazard', 'reads the guest FSW'),
    ('xi_native.h xi_fsw', 'static inline uint16_t xi_fsw('),
    ('xi_native.h xi_fsw_g', 'static inline uint16_t xi_fsw_g('),
)

# ---------------------------------------------------------------- header (our file, vendor untouched)
HDR_ANCHOR = '''static inline double xi_fpop(double *st, unsigned *top)
{
    double v = st[*top];
    *top = (*top + 1u) & 7u;
    return v;
}
'''
HDR_NEW = HDR_ANCHOR + '''
/* FNSTSW, transcribed line for line from the vendor's layout/cow_rise.h:80 (read only). `top` and
 * `fswx` arrive as parameters because a native unit has no Guest to reach through: `top` is the
 * x87 stack this very unit is pushing and popping (the caller passes its own local), and `fswx` is
 * the machine's six exception bits, which the shim hands in as a machine input. The compare itself
 * is plain double arithmetic, exactly as the vendor writes it - the NaN test is `x != x`, which is
 * why no <math.h> call is needed here. */
static inline uint16_t xi_fsw(double a, double b, unsigned top, unsigned depth, uint32_t fswx)
{
    unsigned c3, c2, c0;
    if (a != a || b != b) { c3 = 1u; c2 = 1u; c0 = 1u; }
    else if (a > b) { c3 = 0u; c2 = 0u; c0 = 0u; }
    else if (a < b) { c3 = 0u; c2 = 0u; c0 = 1u; }
    else { c3 = 1u; c2 = 0u; c0 = 0u; }
    return (uint16_t)((c3 << 14) | (((top - depth) & 7u) << 11) | (c2 << 10) | (c0 << 8)
                      | (fswx & 0x3Fu));
}

/* FNSTSW with no compare of its own behind it (layout/cow_rise.h:93): C0-C3 are the values the
 * GUEST left from its own fcom / fprem / fxam, so they come in as inputs rather than being computed
 * here. Nothing computed these before this pass existed, which is what kept the five rows that need
 * them in the 'x87 helper' bucket instead of naming the gap. */
static inline uint16_t xi_fsw_g(unsigned c3, unsigned c2, unsigned c1, unsigned c0,
                                unsigned top, unsigned depth, uint32_t fswx)
{
    return (uint16_t)((c3 << 14) | (((top - depth) & 7u) << 11) | (c2 << 10) | (c1 << 9)
                      | (c0 << 8) | (fswx & 0x3Fu));
}
'''

# ------------------------------------------------------------------------- nativeize.py hunks
HUNKS = [
    # (before, after, expected_count)
    ('''X87_USE = re.compile(r'(?<![\\w.])(?:\\b(?:fpush|fpop|fstcw|fldcw|fstsw|x87_\\w+|fr|fr_cw|fcom\\w*|fscale|fprem)|ST)\\s*\\(')''',
     '''# the four x87 helpers the lifts spell with a cow_ name (layout/cow_rise.h:80 and :93,
# layout/cow_call.h:138 and :143). They are not opcodes, so X87_USE never saw them and the units
# never entered the x87 path at all - they were refused later for naming cow_fsw and a bare `g`.
#
# DELIBERATELY a SEPARATE pattern, not an edit to X87_USE. X87_USE drives two things: it sets
# x87_state (which is what gives a unit the pnx_st/pnx_top/pnx_fcw parameters these rewrites name),
# and it is also a HARD REFUSAL at transpile:3074 that scans text whose comments are still in it.
# Folding the cow_ names into X87_USE would therefore let a lift that only MENTIONS cow_fsw in a
# comment - the vendor's comments quote the guest disassembly - lose its unit. So the state trigger
# below asks X87_USE or X87_COW_NAMES, and the refusal keeps asking X87_USE alone.
X87_COW_NAMES = re.compile(r'\\bcow_(?:fsw_g|fsw|take_float|ret_float)\\s*\\(')
X87_USE = re.compile(r'(?<![\\w.])(?:\\b(?:fpush|fpop|fstcw|fldcw|fstsw|x87_\\w+|fr|fr_cw|fcom\\w*|fscale|fprem)|ST)\\s*\\(')''', 1),

    ('''    out = re.sub(r'(?<![\\w.])fpop\\s*\\(\\s*g\\s*\\)', 'xi_fpop(pnx_st, pnx_top)', out)
    # the state the helpers used to reach through g. Both are PARAMETERS THE SHIM OWNS (it seeds and
    # copies them back), so they are already pointers: taking & of one is a pointer-to-pointer.''',
     '''    out = re.sub(r'(?<![\\w.])fpop\\s*\\(\\s*g\\s*\\)', 'xi_fpop(pnx_st, pnx_top)', out)
    # the cow_-spelled x87 helpers. Each form is rewritten ONLY when its argument list matches the
    # vendor's signature exactly - the first argument must be literally `g` and the count must be
    # right - because anything else has to stay in the text for the leftover-plumbing gate to refuse
    # (fail-closed: a half-matched x87 helper would silently change what the unit computes).
    #
    # They are emitted in the GUEST's spelling of the state (g->top, g->fswx, g->c0..c3) on purpose:
    # this function runs before the machine read pass (transpile at :2795), so the rules that already
    # turn a machine scalar into a shim-filled input parameter do the rest, and `g->top` is taken by
    # the substitution immediately below to the unit's OWN stack.
    # `_want` counts the VALUES after the leading Guest argument is consumed, so a form whose
    # argument list is anything else stays in the text and is refused downstream.
    for _cow, _want, _make in (
            ('cow_take_float', 0, lambda A: 'xi_fpop(pnx_st, pnx_top)'),
            ('cow_ret_float', 1, lambda A: 'xi_fpush(pnx_st, pnx_top, %s)' % A[0]),
            ('cow_fsw', 3, lambda A: 'xi_fsw(%s, %s, g->top, %s, g->fswx)' % (A[0], A[1], A[2])),
            ('cow_fsw_g', 1, lambda A: 'xi_fsw_g(g->c3, g->c2, g->c1, g->c0, g->top, %s, g->fswx)'
                                       % A[0])):
        _pat = re.compile(r'\\bcow_%s\\s*\\(' % _cow.replace('cow_', ''))
        _pos = 0
        while True:
            _m = _pat.search(out, _pos)
            if not _m:
                break
            _end = _balanced_args(out, _m.end() - 1)
            if _end < 0:
                _pos = _m.end()
                continue
            _A = [a.strip() for a in split_args(out[_m.end():_end - 1])]
            if len(_A) == _want + 1 and _A[0] == 'g':
                _A = _A[1:]                    # consume the Guest, keep the VALUES
            elif _cow == 'cow_take_float' and len(_A) == 1 and _A[0] == 'g':
                _A = []
            else:
                _A = None
            if _A is None:
                _pos = _m.end()
                continue
            out = out[:_m.start()] + _make(_A) + out[_end:]
            # resume AT the replacement (the pass-24 lesson in the fr/fpush loop above): a nested
            # cow_fsw(g, cow_take_float(g), b, 1u) begins inside the text we just wrote
            _pos = _m.start()
    # the state the helpers used to reach through g. Both are PARAMETERS THE SHIM OWNS (it seeds and
    # copies them back), so they are already pointers: taking & of one is a pointer-to-pointer.''', 1),

    ('''    x87_state = bool(X87_USE.search(rest))
    if x87_state:
        rest, _x87_bad = x87_rewrite(rest)''',
     '''    # the cow_ x87 helpers join the x87 path here. X87_COW_NAMES is asked on comment-blanked text
    # on purpose: a lift that only MENTIONS cow_fsw in a comment must not gain three parameters and
    # a hazard line it has no use for (the same scanner the balance guard uses, :1168).
    _x87_fsw = bool(X87_COW_NAMES.search(_strip_c_and_strings(rest)))
    x87_state = bool(X87_USE.search(rest)) or _x87_fsw
    if x87_state:
        rest, _x87_bad = x87_rewrite(rest)''', 1),

    ('''        hazards_frame.append('models x87 with a local st[]/top and an fcw input '
                             '(docs/FLOAT_RULE.md rule 2: the store is the contract)')''',
     '''        hazards_frame.append('models x87 with a local st[]/top and an fcw input '
                             '(docs/FLOAT_RULE.md rule 2: the store is the contract)')
    if _x87_fsw:
        # the honest part of the claim. FNSTSW reports C0-C3 and the six exception bits; a native
        # unit has no x87 and the shim hands these in as machine inputs, so they are the values the
        # machine had AT ENTRY. A unit whose answer depends on a compare it performed itself would
        # be wrong here, and the judge, not this rule, decides those rows.
        hazards_frame.append('reads the guest FSW (C0-C3 and the x87 exception bits) as the machine '
                             'values at entry, not as this unit left them (layout/cow_rise.h:80)')''', 1),
]


def _read(p):
    return open(p, encoding='utf-8', newline='').read()


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def applied(texts):
    return all(m in t for t in texts for m in [m for m in MARKERS if any(m in x for x in texts)])


def main():
    revert = '--revert' in sys.argv
    nz, hdr = _read(NZ), _read(HDR)
    if revert:
        for path, bak in ((NZ, BAK_NZ), (HDR, BAK_HDR)):
            if not os.path.exists(bak):
                print('no backup at %s - nothing to revert' % bak)
                return 1
            shutil.copyfile(bak, path)
            print('reverted %s from %s' % (os.path.basename(path), os.path.basename(bak)))
        return 0

    # assert EVERYTHING before touching a file: a partial apply is worse than none
    missing = []
    for before, _after, want in HUNKS:
        got = nz.count(before)
        if got != want:
            missing.append('nativeize: expected %d, found %d for anchor %r' % (want, got, before[:70]))
    if HDR_NEW.strip() not in hdr:
        got = hdr.count(HDR_ANCHOR)
        if got != 1:
            missing.append('xi_native.h: expected 1, found %d for the xi_fpop anchor' % got)
    if missing:
        print('REFUSING to patch (anchors did not match):')
        for m in missing:
            print('  ' + m)
        return 1

    shutil.copyfile(NZ, BAK_NZ)
    shutil.copyfile(HDR, BAK_HDR)
    for before, after, _want in HUNKS:
        nz = nz.replace(before, after, 1)
    if HDR_NEW.strip() not in hdr:
        hdr = hdr.replace(HDR_ANCHOR, HDR_NEW, 1)
    _write(NZ, nz)
    _write(HDR, hdr)
    try:
        py_compile.compile(NZ, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK_NZ, NZ)
        shutil.copyfile(BAK_HDR, HDR)
        print('py_compile failed, both files restored:\n%s' % exc)
        return 1
    for label, needle in MARKERS:
        src = nz if 'nativeize' in label else hdr
        if needle not in src:
            shutil.copyfile(BAK_NZ, NZ)
            shutil.copyfile(BAK_HDR, HDR)
            print('MARKER MISSING after apply, both files restored: %s (%s)' % (label, needle))
            return 1
    print('patched nativeize.py (%d hunks) and xi_native.h; py_compile clean; %d markers present'
          % (len(HUNKS), len(MARKERS)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
