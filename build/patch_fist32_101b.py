"""Pass 101b: give the native world an FIST32, transcribed from the vendor with citation.

Two files, both ours (vendor stays read only):

  src/native/include/xi_native.h  add xi_frnd_cw and xi_fist32, transcribed from
                                  vendor/cow_ffxi_disassembly/runtime/guest.h:238-266 -
                                  `fist32(Guest* g, double x) { return fist32_cw(g->fcw, x); }` and the
                                  rounding it depends on. The out-of-range / NaN case stores the integer
                                  INDEFINITE value, which is the part a hand-written cast gets wrong, so it
                                  is copied rather than paraphrased.
  tools/nativeize.py              admit `fist32` to X87_SUPPORTED, rewrite `fist32(g, x)` to
                                  `xi_fist32(pnx_fcw, x)` the way `fr` already becomes `xi_fr(pnx_fcw, x)`,
                                  and add it to X87_USE so a unit that uses it gets the x87 state (the fcw
                                  it rounds with) at all.

Evidence this is the blocker: the 37 in_fcw rows, once the control-word handoff landed, all died on
`bare Guest pointer g` left by `fist32(g, d9)` - a name the native world had no form for anywhere
(grep: no fist/fild in xi_native.h, none in tools/nativeize.py).
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
HDR = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')
NZ = os.path.join(ROOT, 'tools', 'nativeize.py')

HDR_BEFORE = """static inline double xi_fr(uint32_t fcw, double x)
{
    /* Precision control: PC=00 (24-bit) rounds every result to single precision, exactly as the
     * runtime's fr_cw does. Anything else keeps the double. */
    return (((fcw >> 8) & 3u) == 0u) ? (double)(float)x : x;
}
"""
HDR_AFTER = """static inline double xi_fr(uint32_t fcw, double x)
{
    /* Precision control: PC=00 (24-bit) rounds every result to single precision, exactly as the
     * runtime's fr_cw does. Anything else keeps the double. */
    return (((fcw >> 8) & 3u) == 0u) ? (double)(float)x : x;
}
/* FIST/FISTP - store a float as an integer, rounded per the control word. Transcribed from
 * vendor/cow_ffxi_disassembly/runtime/guest.h:238-266, which is
 *     RT_INLINE int32_t fist32(Guest* g, double x) { return fist32_cw(g->fcw, x); }
 * so the native form takes the fcw the shim seeded from g->fcw instead of the guest. The
 * out-of-range / NaN case stores the integer INDEFINITE value: that is the part a plain C cast gets
 * wrong (a cast is undefined past the range), so it is copied rather than paraphrased. */
static inline double xi_frnd_cw(uint32_t cw, double x)
{
    /* Round per the control word's RC field (00 nearest-even, 01 down, 10 up, 11 truncate). */
    switch ((cw >> 10) & 3u)
    {
    case 0: return nearbyint(x);   /* host default rounding mode is nearest-even */
    case 1: return floor(x);
    case 2: return ceil(x);
    default: return trunc(x);
    }
}
static inline int32_t xi_fist32(uint32_t cw, double x)
{
    double r = xi_frnd_cw(cw, x);
    return (r != r || r < -2147483648.0 || r > 2147483647.0) ? (int32_t)0x80000000u : (int32_t)r;
}
"""

NZ_HUNKS = [
    ("X87_SUPPORTED = ('fr', 'fpush', 'fpop', 'ST')",
     "X87_SUPPORTED = ('fr', 'fpush', 'fpop', 'ST', 'fist32')", 1),
    ("""    for nm, repl in (('fr', lambda a: 'xi_fr(pnx_fcw, %s)' % a),
                     ('fpush', lambda a: 'xi_fpush(pnx_st, pnx_top, %s)' % a)):""",
     """    for nm, repl in (('fr', lambda a: 'xi_fr(pnx_fcw, %s)' % a),
                     # fist32(g, x) -> xi_fist32(pnx_fcw, x): the vendor's own form is
                     # fist32_cw(g->fcw, x) (runtime/guest.h:266), and pnx_fcw IS the control word the
                     # shim seeded from g->fcw. The leading `g,` is dropped here as well as in the
                     # shared path, so the rewrite stays right if that ever changes.
                     ('fist32', lambda a: 'xi_fist32(pnx_fcw, %s)'
                      % re.sub(r'^\\s*g\\s*,\\s*', '', a)),
                     ('fpush', lambda a: 'xi_fpush(pnx_st, pnx_top, %s)' % a)):""", 1),
    ("""r'fprem|(?<![\\w.])ST)\\s*\\(', rest))""",
     """r'fprem|fist32|(?<![\\w.])ST)\\s*\\(', rest))""", 1),
    ("""x87_\\w+|fr|fr_cw|fcom\\w*|fscale|fprem)|ST)\\s*\\(')""",
     """x87_\\w+|fr|fr_cw|fcom\\w*|fscale|fprem|fist32)|ST)\\s*\\(')""", 1),
    ("""x87_\\w+|fr|fr_cw|fcom\\w*|fscale|fprem|ST)\\s*\\(',""",
     """x87_\\w+|fr|fr_cw|fcom\\w*|fscale|fprem|fist32|ST)\\s*\\(',""", 1),
]


def apply():
    h = open(HDR, encoding='utf-8', newline='').read()
    if 'xi_fist32' in h:
        print('header already carries xi_fist32; skipping (HDR_AFTER contains HDR_BEFORE, so a '
              're-apply would double-insert)')
    elif h.count(HDR_BEFORE) != 1:
        raise SystemExit('header anchor found %d times' % h.count(HDR_BEFORE))
    nh = h if 'xi_fist32' in h else h.replace(HDR_BEFORE, HDR_AFTER, 1)
    if nh is not h:
        for m in ('xi_frnd_cw', 'xi_fist32', 'integer INDEFINITE'):
            if m not in nh:
                raise SystemExit('header marker missing: %r' % m)
        if not os.path.exists(HDR + '.bak101b'):
            shutil.copy2(HDR, HDR + '.bak101b')
        open(HDR, 'w', encoding='utf-8', newline='').write(nh)
        print('added xi_frnd_cw / xi_fist32 to %s' % os.path.relpath(HDR, ROOT))

    t = open(NZ, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(NZ_HUNKS):
        got = t.count(b)
        if got != n:
            raise SystemExit('nativeize hunk %d anchor found %d times, expected %d' % (i + 1, got, n))
    nt = t
    for _b, a, n in NZ_HUNKS:
        nt = nt.replace(_b, a, n)
    for m in ("'fist32'", 'xi_fist32(pnx_fcw', 'fprem|fist32'):
        if m not in nt:
            raise SystemExit('nativeize marker missing: %r' % m)
    compile(nt, NZ, 'exec')
    if not os.path.exists(NZ + '.bak101b'):
        shutil.copy2(NZ, NZ + '.bak101b')
    open(NZ, 'w', encoding='utf-8', newline='').write(nt)
    py_compile.compile(NZ, doraise=True)
    print('wired fist32 into %s' % os.path.relpath(NZ, ROOT))
    return 0


def revert():
    for p in (HDR, NZ):
        if os.path.exists(p + '.bak101b'):
            shutil.copy2(p + '.bak101b', p)
            print('reverted %s' % os.path.relpath(p, ROOT))
        else:
            print('no backup for %s' % os.path.relpath(p, ROOT))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        h = open(HDR, encoding='utf-8', newline='').read()
        print('header anchor count %d (want 1)' % h.count(HDR_BEFORE))
        t = open(NZ, encoding='utf-8', newline='').read()
        for i, (b, _a, n) in enumerate(NZ_HUNKS):
            print('nativeize hunk %d anchor count %d (want %d)' % (i + 1, t.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
