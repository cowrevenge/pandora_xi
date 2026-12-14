"""PASS 164 patch: model FCOM, the last x87 opcode the four live rows are refused for.

The station refuses 'x87 opcode not modelled: fcom (docs/FLOAT_RULE.md rule 5)' on 4 rows
(build/fcomclass_164.py). The vendor definition says what the instruction is (read only,
vendor/cow_ffxi_disassembly/runtime/guest.h:219-226):

    RT_INLINE void fcom(Guest* g, double a, double b)
    {   if (a != a || b != b) { g->c3 = 1; g->c2 = 1; g->c0 = 1; }
        else if (a > b)       { g->c3 = 0; g->c2 = 0; g->c0 = 0; }
        else if (a < b)       { g->c3 = 0; g->c2 = 0; g->c0 = 1; }
        else                  { g->c3 = 1; g->c2 = 0; g->c0 = 0; } }

It writes three condition bits and nothing else - and this tree ALREADY ships that comparison as
`xi_fsw` (src/native/include/xi_native.h:273, transcribed line for line from layout/cow_rise.h:80,
pass 28 lineage). So the native form is not new arithmetic: it is xi_fsw with the top and exception
terms zeroed, and the three bits written in the GUEST spelling so the machine-write pass at
:4843 turns each one into a through-parameter the shim copies back - the same idiom the cow_ x87
forms above use 'on purpose' (the comment at :2941).

Two guards, both read off the body BEFORE anything is emitted, keep it fail-closed:

  * only a COMPLETE statement `fcom(g, A, B);` - nothing before it on its line and a `;` after it.
    An fcom inside an expression would gain a brace it does not own, and `else fcom(...);` would
    leave two of the three assignments outside the else. Anything else stays in the text, where the
    _surv check (:2982, which already lists fcom) returns the same refusal sentence.
  * only when the lift does not mention `g->c0..c3` anywhere in the body. A native unit reads a
    machine scalar as the value it had AT ENTRY (the hazard the file writes at :4848), so a unit that
    both sets the flags and inspects them would compare a value this block never produced. That
    guard is what separates the two shapes build/fcomclass_164.py found: 0x1031b269 and 0x1031de3a
    never mention the flags (their comparison was already lowered to C by the lift, and the fcom is
    a flag-setting vestige) while 0x1031e7e6 and 0x1031ea9e both write and read g->c0..c3 - those
    two keep refusing, with their own sentence, until the flags become unit locals.

THE SECOND ARM - same class, same pass. Two more live rows die one step later, on
`guest plumbing left after rewrite: vendor helper call (not modelled)` naming `cow_fscale`, and the
vendor definition (layout/cow_rise.h:153) shows why they belong together:

    /* FSCALE */
    static inline double cow_fscale(double x, double s) { return ldexp(x, (int)trunc(s)); }

two doubles in, one double out, no Guest and no memory - which is precisely the test pass 90 wrote
into the file for admitting a helper here ("It is PURE ... which is why it belongs here and why
admitting it cannot change any other unit", :7579-7584, next to `cow_faddp` -> `xi_faddp`). So this
pass also gives cow_fscale its twin xi_fscale in src/native/include/xi_native.h (a transcription of
that one line; <math.h> is already included there at :24) and rewrites the name at the same place
pass 90 chose, after every call path and before _scan, so the classifier sees what ships.

Both arms are pure-function additions: neither invents state, and each refuses on its own sentence
if the call is not in the form the vendor writes.

Usage: python build/patch_fcom164.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak164'
HEADER = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')
BAK_H = HEADER + '.bak164'

BEFORE1 = r"""X87_SUPPORTED = ('fr', 'fpush', 'fpop', 'ST', 'fist32', 'frnd', 'fist64')"""
AFTER1 = r"""X87_SUPPORTED = ('fr', 'fpush', 'fpop', 'ST', 'fist32', 'frnd', 'fist64', 'fcom')"""

BEFORE2 = r"""def x87_rewrite(rest):
    '''Rewrite the modelled x87 helpers. Returns (text, unsupported_or_None).'''"""
AFTER2 = r"""def x87_rewrite(rest, hazards=None):
    '''Rewrite the modelled x87 helpers. Returns (text, unsupported_or_None).

    `hazards` is the caller frame hazard list (optional, so the other callers are unchanged): the
    FCOM arm below records its claim there, the way the x87 pass does everywhere else.
    '''"""

BEFORE3 = r"""    # ST(i) is the vendor's own macro (runtime/guest.h: (g->st[(g->top+(i))&7u])). It reads the
    # stack the shim owns, so it becomes a call to xi_st with the same index"""
AFTER3 = r"""    # PASS 164: FCOM. The vendor sets three condition bits and nothing else
    # (runtime/guest.h:219-226, quoted in build/patch_fcom164.py), and this tree already ships that
    # comparison as xi_fsw (src/native/include/xi_native.h:273). So emit xi_fsw with the top and
    # exception terms zeroed and write the bits in the GUEST spelling, which the machine-write pass
    # (:4843) turns into through-parameters the shim copies back - the idiom the cow_ forms above
    # use on purpose (:2941). The evaluation happens once, in the helper call.
    #
    # Fail-closed on two facts read off the body BEFORE anything is emitted: the call must be a
    # complete statement (an fcom inside an expression would gain a brace it does not own, and
    # `else fcom(...);` would leave two of the three assignments outside the else), and the lift must
    # not mention g->c0..c3 anywhere. A native unit reads a machine scalar as its value AT ENTRY
    # (:4848), so a unit that both sets and inspects the flags would compare a value this block never
    # produced - those rows keep the refusal sentence that _surv below still raises.
    _fcom_pat164 = re.compile(r'(?<![\w.])fcom\s*\(')
    _has_flags164 = bool(re.search(r'\bg->(?:c0|c1|c2|c3)\b', out))
    _done164 = 0
    _pos164 = 0
    while not _has_flags164:
        _m164 = _fcom_pat164.search(out, _pos164)
        if not _m164:
            break
        _end164 = _balanced_args(out, _m164.end() - 1)
        if _end164 < 0:
            _pos164 = _m164.end()
            continue
        _A164 = [a.strip() for a in split_args(out[_m164.end():_end164 - 1])]
        _ls164 = out.rfind('\n', 0, _m164.start()) + 1
        _tail164 = out[_end164:_end164 + 8]
        _stmt164 = (out[_ls164:_m164.start()].strip() == '' and _tail164.lstrip().startswith(';'))
        if len(_A164) != 3 or _A164[0] != 'g' or not _stmt164:
            _pos164 = _m164.end()
            continue
        out = (out[:_m164.start()]
               + ('{ const uint16_t pnx_fcom_ = xi_fsw(%s, %s, 0u, 0u, 0u); '
                  'g->c3 = (uint32_t)((pnx_fcom_ >> 14) & 1u); '
                  'g->c2 = (uint32_t)((pnx_fcom_ >> 10) & 1u); '
                  'g->c0 = (uint32_t)((pnx_fcom_ >> 8) & 1u); }' % (_A164[1], _A164[2]))
               + out[_end164:])
        _done164 += 1
        _pos164 = _m164.start()
    if _done164 and hazards is not None:
        hazards.append('models fcom by writing the three condition bits the vendor sets '
                       '(runtime/guest.h:219-226) from the shipped xi_fsw comparison, as machine '
                       'outputs the shim copies back; the body mentions g->c0..c3 nowhere else, so '
                       'nothing can read a value this block did not produce (the judge decides)')
    # ST(i) is the vendor's own macro (runtime/guest.h: (g->st[(g->top+(i))&7u])). It reads the
    # stack the shim owns, so it becomes a call to xi_st with the same index"""

BEFORE4 = r"""        rest, _x87_bad = x87_rewrite(rest)"""
AFTER4 = r"""        rest, _x87_bad = x87_rewrite(rest, hazards_frame)"""

# --- the second arm: cow_fscale, the pure FSCALE helper (layout/cow_rise.h:153)
BEFORE5 = r"""    out = re.sub(r'\bcow_faddp\s*\(', 'xi_faddp(', out)"""
AFTER5 = r"""    out = re.sub(r'\bcow_faddp\s*\(', 'xi_faddp(', out)
    # PASS 164: FSCALE, the same admission one line down. The vendor definition is
    # layout/cow_rise.h:153 `static inline double cow_fscale(double x, double s)
    # { return ldexp(x, (int)trunc(s)); }` - two doubles in, one double out, no Guest, no memory -
    # which is exactly the test pass 90 wrote above for admitting a helper here. xi_native.h now
    # ships xi_fscale as its twin (<math.h> is already included there), so rewrite the name and stop
    # counting a helper we ship as guest plumbing. Same placement: after every call path, before
    # _scan, so the classifier sees what ships.
    out = re.sub(r'\bcow_fscale\s*\(', 'xi_fscale(', out)"""

HUNKS = [(BEFORE1, AFTER1, 1), (BEFORE2, AFTER2, 1), (BEFORE3, AFTER3, 1),
         (BEFORE4, AFTER4, 1), (BEFORE5, AFTER5, 1)]

MARKERS = [
    "'frnd', 'fist64', 'fcom')",
    "def x87_rewrite(rest, hazards=None):",
    "_fcom_pat164 = re.compile(r'(?<![\\w.])fcom\\s*\\(')",
    "const uint16_t pnx_fcom_ = xi_fsw(%s, %s, 0u, 0u, 0u); ",
    "models fcom by writing the three condition bits the vendor sets ",
    "rest, _x87_bad = x87_rewrite(rest, hazards_frame)",
    "out = re.sub(r'\\bcow_fscale\\s*\\(', 'xi_fscale(', out)",
]

# --- the header twin
BEFORE_H = r"""#endif /* XI_NATIVE_X87_MODEL */"""
AFTER_H = r"""/* PASS 164: FSCALE, transcribed line for line from the vendor's layout/cow_rise.h:153 (read only),
 * where the vendor's own one-line comment above it is the single word FSCALE:
 *     static inline double cow_fscale(double x, double s) { return ldexp(x, (int)trunc(s)); }
 * It is PURE - two doubles in, one double out, no Guest and no memory - which is the pass-90 test
 * for admitting a helper here (see xi_faddp above), and why admitting it cannot change any other
 * unit. FSCALE is `x * 2^trunc(s)`: the vendor truncates the SOURCE with trunc() and casts to int
 * before ldexp, and that cast is what makes an infinite or NaN source take the ldexp answer for a
 * huge exponent rather than the arithmetic one, so it is kept exactly as written and not "simplified"
 * to a pow() call. <math.h> is included at the top of this header. */
static inline double xi_fscale(double x, double s)     /* fscale: x * 2^trunc(s) */
{
    return ldexp(x, (int)trunc(s));
}

#endif /* XI_NATIVE_X87_MODEL */"""

HUNKS_H = [(BEFORE_H, AFTER_H, 1)]
MARKERS_H = ['static inline double xi_fscale(double x, double s)',
             'return ldexp(x, (int)trunc(s));']


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    globals()['_NL'] = chr(13) + chr(10) if chr(13) + chr(10) in raw else chr(10)
    return raw.replace(chr(13) + chr(10), chr(10))


def _write(t):
    nl = globals().get('_NL', chr(10))
    out = t.replace(chr(10), nl) if nl == chr(13) + chr(10) else t
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(out)


def main():
    jobs = [(TARGET, HUNKS, MARKERS, BAK, True), (HEADER, HUNKS_H, MARKERS_H, BAK_H, False)]

    def _rd(p):
        with open(p, encoding='utf-8', newline='') as fh:
            raw = fh.read()
        return (chr(13) + chr(10) if chr(13) + chr(10) in raw else chr(10), \
                raw.replace(chr(13) + chr(10), chr(10)))

    def _wr(p, t, nl):
        open(p, 'w', encoding='utf-8', newline='').write(t.replace(chr(10), nl)
                                                          if nl == chr(13) + chr(10) else t)

    if '--revert' in sys.argv:
        texts = {}
        for p, hs, _m, _b, _c in jobs:
            nl, t = _rd(p)
            for _b2, a, _n in hs:
                if a not in t:
                    sys.exit('revert: not present in %s: %r' % (os.path.basename(p), a[:60]))
            texts[p] = (nl, t)
        import shutil
        for p, hs, _m, bak, _c in jobs:
            shutil.copyfile(p, bak)
            nl, t = texts[p]
            for b, a, n in hs:
                if t.count(a) != n:
                    sys.exit('revert: found %d expected %d in %s'
                             % (t.count(a), n, os.path.basename(p)))
                t = t.replace(a, b, n)
            _wr(p, t, nl)
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted both files; py_compile clean')
        return
    if '--show' in sys.argv:
        for p, hs, _m, _b, _c in jobs:
            for b, a, _n in hs:
                print('--- BEFORE (%s) ---\n%s\n--- AFTER ---\n%s\n' % (os.path.basename(p), b, a))
        return
    total = sum(len(hs) for _p, hs, _m, _b, _c in jobs)
    done = 0
    for p, hs, _m, _b, _c in jobs:
        nl, t = _rd(p)
        done += sum(1 for _b2, a, _n in hs if a in t)
    if done == total:
        print('already applied')
        return
    if done:
        sys.exit('partially applied (%d/%d)' % (done, total))
    import shutil
    for p, hs, mk, bak, compile_it in jobs:
        shutil.copyfile(p, bak)
        nl, t = _rd(p)
        for i, (b, a, n) in enumerate(hs, 1):
            if t.count(b) != n:
                sys.exit('%s hunk %d: before-text found %d, expected %d'
                         % (os.path.basename(p), i, t.count(b), n))
            t = t.replace(b, a, n)
        for m in mk:
            if m not in t:
                sys.exit('marker not written in %s: %r' % (os.path.basename(p), m[:70]))
        _wr(p, t, nl)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s) across %d file(s); py_compile clean' % (total, len(jobs)))


if __name__ == '__main__':
    main()
