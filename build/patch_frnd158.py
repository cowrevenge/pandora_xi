"""PASS 158 patch: model the two x87 helpers that are pure functions of the CONTROL WORD.

The station's x87 rewrite table (tools/nativeize.py:2861-2868) models `fr`, `fist32` and
`fpush`. The vendor defines eight such helpers in runtime/guest.h, and two of the ones that
still reach the leftover gate are NOT modelled:

    runtime/guest.h:247   RT_INLINE double frnd(Guest* g, double x) { return frnd_cw(g->fcw, x); }
    runtime/guest.h:267   RT_INLINE int64_t fist64(Guest* g, double x) { return fist64_cw(g->fcw, x); }

Both are exactly the shape the shipped `fist32` row already relies on: the first argument is
literally the Guest, and the body is a function of `g->fcw` alone -- which a native unit owns as
`pnx_fcw` (the parameter the shim seeds from g->fcw). `xi_frnd_cw` is ALREADY transcribed into
src/native/include/xi_native.h:215 (it is what the shipped xi_fist32 calls); only its int64 twin
is missing, so xi_fist64 is copied line for line from guest.h:260-263, integer-INDEFINITE case
included -- that case is the reason a plain C cast is not an acceptable paraphrase.

SCOPE, and why it is this narrow (measured with build/pop2_158.py, build/pop3_158.py over the
381-row live census):
  - 5 rows call frnd(g,...) and 1 calls fist64(g,...); all 6 are refused by the station's own
    leftover-plumbing gate, and all 6 already enter the x87 path (each also uses fr, fpush or
    ST(0)), which is what gives them pnx_st/pnx_top/pnx_fcw.
  - X87_USE (:2960) is DELIBERATELY NOT touched. It sets x87_state AND is a hard refusal at
    :5202 over text whose comments are still in it; folding a new name into it would let a lift
    that only QUOTES `frnd(` in a comment lose its unit. That is the same reason the file keeps
    X87_COW_NAMES separate (:2949-2959). Nothing in the population needs it: every row here is
    already in the x87 path. The leftover gate still refuses a frnd the rule could not match,
    because the `g` it carries is a tell of its own.
  - the _surv report (:2943-2945) is likewise left alone: an unmodellable frnd stays in the text
    and is refused there, just labelled 'bare Guest pointer g' rather than 'x87 opcode'. Honest,
    and it keeps this patch to the one thing it proves.

Usage: python build/patch_frnd158.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
HDR = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')
BAK = TARGET + '.bak158'
BAKH = HDR + '.bak158'

HUNKS = [
    (TARGET,
     r"""X87_SUPPORTED = ('fr', 'fpush', 'fpop', 'ST', 'fist32')""",
     r"""# PASS 158: `frnd` and `fist64` join the modelled set. The vendor defines them as pure
# functions of the control word (runtime/guest.h:247 `frnd(g,x) == frnd_cw(g->fcw,x)`, :267
# `fist64(g,x) == fist64_cw(g->fcw,x)`), which is the same fact the shipped `fist32` row already
# stands on, and a native unit owns the control word as pnx_fcw. See the rewrite table below.
X87_SUPPORTED = ('fr', 'fpush', 'fpop', 'ST', 'fist32', 'frnd', 'fist64')""",
     1),
    (TARGET,
     r"""    names = set(re.findall(r'\b(?:fpush|fpop|fstcw|fldcw|fstsw|x87_\w+|fr|fr_cw|fcom\w*|fscale|'
                           r'fprem|fist32|(?<![\w.])ST)\s*\(', rest))""",
     r"""    names = set(re.findall(r'\b(?:fpush|fpop|fstcw|fldcw|fstsw|x87_\w+|fr|fr_cw|fcom\w*|fscale|'
                           r'fprem|fist32|fist64|frnd|(?<![\w.])ST)\s*\(', rest))""",
     1),
    (TARGET,
     r"""                     ('fist32', lambda a: 'xi_fist32(pnx_fcw, %s)'
                      % re.sub(r'^\s*g\s*,\s*', '', a)),
                     ('fpush', lambda a: 'xi_fpush(pnx_st, pnx_top, %s)' % a)):""",
     r"""                     ('fist32', lambda a: 'xi_fist32(pnx_fcw, %s)'
                      % re.sub(r'^\s*g\s*,\s*', '', a)),
                     # PASS 158: the two control-word helpers the table was missing. The vendor's own
                     # definitions are runtime/guest.h:247 `RT_INLINE double frnd(Guest* g, double x)
                     # { return frnd_cw(g->fcw, x); }` and :267 `fist64(g,x) { return fist64_cw(...) }`
                     # -- a function of the control word and the value, with the Guest used only to
                     # reach g->fcw. xi_frnd_cw is already in xi_native.h (xi_fist32 calls it); its
                     # int64 twin xi_fist64 is transcribed there in the same block. Like the fist32
                     # row above, the leading `g,` is dropped here as well as in the shared path, so
                     # the rewrite stays right if that ever changes.
                     ('frnd', lambda a: 'xi_frnd_cw(pnx_fcw, %s)'
                      % re.sub(r'^\s*g\s*,\s*', '', a)),
                     ('fist64', lambda a: 'xi_fist64(pnx_fcw, %s)'
                      % re.sub(r'^\s*g\s*,\s*', '', a)),
                     ('fpush', lambda a: 'xi_fpush(pnx_st, pnx_top, %s)' % a)):""",
     1),
    (HDR,
     r"""static inline int32_t xi_fist32(uint32_t cw, double x)
{
    double r = xi_frnd_cw(cw, x);
    return (r != r || r < -2147483648.0 || r > 2147483647.0) ? (int32_t)0x80000000u : (int32_t)r;
}""",
     r"""static inline int32_t xi_fist32(uint32_t cw, double x)
{
    double r = xi_frnd_cw(cw, x);
    return (r != r || r < -2147483648.0 || r > 2147483647.0) ? (int32_t)0x80000000u : (int32_t)r;
}
/* FIST/FISTP with a 64-bit destination - the int64 twin of the row above, transcribed line for
 * line from vendor/cow_ffxi_disassembly/runtime/guest.h:260-263:
 *     RT_INLINE int64_t fist64_cw(unsigned cw, double x)
 *     { double r = frnd_cw(cw, x);
 *       return (r != r || r < -9223372036854775808.0 || r >= 9223372036854775808.0)
 *              ? (int64_t)0x8000000000000000ull : (int64_t)r; }
 *     RT_INLINE int64_t fist64(Guest* g, double x) { return fist64_cw(g->fcw, x); }
 * The boundary is `>=`, not `>`, on the top side: 2^63 is not representable as int64, so it too
 * takes the INDEFINITE value. It is copied rather than paraphrased for the same reason as
 * xi_fist32 - past the range a plain C cast is undefined, and the runtime's answer is a specific
 * bit pattern the judge compares. A native unit has no Guest, so it takes the fcw the shim seeded
 * from g->fcw (docs/FLOAT_RULE.md rule 2). */
static inline int64_t xi_fist64(uint32_t cw, double x)
{
    double r = xi_frnd_cw(cw, x);
    return (r != r || r < -9223372036854775808.0 || r >= 9223372036854775808.0)
           ? (int64_t)0x8000000000000000ull : (int64_t)r;
}""",
     1),
]

MARKERS = [
    'PASS 158: `frnd` and `fist64` join the modelled set',
    r"""r'fprem|fist32|fist64|frnd|(?<![\w.])ST)\s*\(', rest))""",
    r"""('frnd', lambda a: 'xi_frnd_cw(pnx_fcw, %s)'""",
    r"""('fist64', lambda a: 'xi_fist64(pnx_fcw, %s)'""",
    'static inline int64_t xi_fist64(uint32_t cw, double x)',
    'PASS 158: the two control-word helpers the table was missing',
]


def _read(path):
    with open(path, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    return raw.replace(chr(13) + chr(10), chr(10)), chr(13) + chr(10) in raw


def _write(path, t, crlf):
    out = t.replace(chr(10), chr(13) + chr(10)) if crlf else t
    with open(path, 'w', encoding='utf-8', newline='') as fh:
        fh.write(out)


def main():
    texts = {}
    for p in (TARGET, HDR):
        texts[p] = _read(p)
    if '--revert' in sys.argv:
        for p, _b, a, _c in HUNKS:
            t = texts[p][0]
            if a not in t:
                sys.exit('revert: not present in %s: %r' % (os.path.basename(p), a[:60]))
        import shutil
        shutil.copyfile(TARGET, BAK)
        shutil.copyfile(HDR, BAKH)
        for p, b, a, c in HUNKS:
            t, crlf = texts[p]
            if t.count(a) != c:
                sys.exit('revert: %r found %d, expected %d' % (a[:50], t.count(a), c))
            t = t.replace(a, b, c)
            texts[p] = (t, crlf)
        for p, (t, crlf) in texts.items():
            _write(p, t, crlf)
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %d hunk(s); py_compile clean' % len(HUNKS))
        return
    if '--show' in sys.argv:
        for _p, b, a, _c in HUNKS:
            print('--- BEFORE ---\n%s\n--- AFTER ---\n%s\n' % (b, a))
        return
    applied = sum(1 for p, _b, a, _c in HUNKS if a in texts[p][0])
    if applied == len(HUNKS):
        print('already applied')
        return
    if applied:
        sys.exit('partially applied (%d/%d) - refusing to guess' % (applied, len(HUNKS)))
    import shutil
    shutil.copyfile(TARGET, BAK)
    shutil.copyfile(HDR, BAKH)
    for i, (p, b, a, c) in enumerate(HUNKS, 1):
        t, crlf = texts[p]
        if t.count(b) != c:
            sys.exit('hunk %d (%s): before-text found %d, expected %d'
                     % (i, os.path.basename(p), t.count(b), c))
        texts[p] = (t.replace(b, a, c), crlf)
    for p, (t, crlf) in texts.items():
        _write(p, t, crlf)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))


if __name__ == '__main__':
    main()
