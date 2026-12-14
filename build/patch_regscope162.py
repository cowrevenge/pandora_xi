"""PASS 162 patch: hoist a register declaration that OUR call rewrite left BELOW the call.

The gate at tools/nativeize.py:7319 refuses 'the body reads the register X with nothing declaring it
before the use', and a previous cut of this class called the label misleading without proving it.
build/undecl2_162.py dumped the text AT the refusal (PNX_DUMP lives downstream of this gate, so the
first probe saw nothing) and every one of the 7 rows has the SAME shape:

    USE  29: fn_10312031(0u, XI_CAST(unsigned char *, buf), ..., eax, ebp, ecx, ...)   <- our rewrite
    DECL 104: uint32_t eax = (uint32_t)(uintptr_t)(buf);

    USE   5: (CXiAtelActor_UnlinkCasterAttachments(0u, XI_CAST(...), arg, eax, ...), 0u);
    DECL  7: uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (104));

The USE line always carries the fingerprints of this station's own call rewrite (`XI_CAST(`,
`xi_ld*(`, `&pnx_callee_`, `(uintptr_t)`), and the DECL line is a plain binding of the register to a
frame or field read. So the pass is not 'a pass removed the declaration' - the declaration is there -
it is that the call was placed above it. The gate is right; the ordering is ours to fix.

The rule, and every guard is fail-closed (any miss leaves the text exactly as it is, so the gate
keeps refusing the row):
  * only the seven register names, and only ones no earlier pass already declared;
  * only when the first use is inside a line that carries a fingerprint of OUR rewrite - a vendor
    line we did not touch is the vendor's ordering and stays the vendor's problem;
  * only a simple `TYPE name = EXPR;` declaration, at the SAME indentation as the use (hoisting out
    of a block would change which scope owns it);
  * only an expression that is pure: no cow_/rt_ helper call, no assignment, and none of the names it
    reads may be a name the call line writes (`x = ...` or an `&pnx_callee_x` output slot), because
    then the value the binding produces would depend on the call we are lifting it above.
The claim is recorded as a hazard: the guest had that value in the register already, and the judge -
not this rule - decides the row.

Usage: python build/patch_regscope162.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak162'

BEFORE = r"""    _body_nc = re.sub(r'/\*.*?\*/', ' ', out, flags=re.S)
    _body_nc = re.sub(r'//[^\n]*', ' ', _body_nc)
    for _rg in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):"""

AFTER = r"""    # --- PASS 162: a call line THIS station rewrote can sit above the declaration of a register it
    # passes, and then the gate below rightly condemns the unit for reading a name before it is
    # declared. build/undecl2_162.py dumped the text at that refusal: all 7 live rows are exactly
    # this, the USE line always carrying a fingerprint of our own rewrite and the DECL line a plain
    # binding. Lift the binding above the call - but only where it cannot change what it reads.
    _TY162 = (r'(?:const\s+)?(?:_Bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\s+long)?'
              r'|unsigned(?:\s+int)?|size_t|short|int|char|float|double|bool)')
    _moved162 = []
    _lines162 = out.splitlines()
    for _rg162 in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
        if _rg162 in _already_declared:
            continue
        _u162 = _d162 = None
        for _i162, _l162 in enumerate(_lines162):
            _c162 = re.sub(r'/\*.*?\*/', ' ', _l162)
            if _u162 is None and re.search(r'(?<![\w.])%s\b' % _rg162, _c162):
                _u162 = _i162
            if _d162 is None and _i162 > 0 and re.search(
                    r'^\s*%s\s+%s\s*=' % (_TY162, re.escape(_rg162)), _c162):
                _d162 = _i162
                break
        if _u162 is None or _d162 is None or _d162 <= _u162:
            # strict: when the first mention of the register IS its own declaration nothing needs to
            # move, and reporting it in the hazard would claim a hoist that never happened (the
            # first cut listed esi this way on 0x100ac310)
            continue
        _use162 = re.sub(r'/\*.*?\*/', ' ', _lines162[_u162])
        _decl162 = _lines162[_d162]
        # only OUR rewrite; a vendor ordering stays the vendor's problem
        if not re.search(r'XI_CAST\(|xi_ld\d+\(|xi_st\d+\(|&pnx_callee_|\(uintptr_t\)', _use162):
            continue
        # same indentation, or hoisting would leave the block that owns it
        if (len(_decl162) - len(_decl162.lstrip())) != \
                (len(_lines162[_u162]) - len(_lines162[_u162].lstrip())):
            continue
        _m162 = re.match(r'^\s*(%s\s+%s\s*=\s*)(.*);\s*$'
                         % (_TY162, re.escape(_rg162)), _decl162)
        if not _m162:
            continue
        _rhs162 = _m162.group(2)
        # the binding has to be pure, and must not read anything the call writes
        if re.search(r'\b(?:cow|rt)_[a-z0-9_]+\s*\(', _rhs162) or re.search(r'=[^=]', _rhs162):
            continue
        _wrote162 = set(re.findall(r'(?<![\w.])(\w+)\s*=[^=]', _use162))
        _wrote162 |= {'pnx_callee_%s' % _r
                      for _r in re.findall(r'&pnx_callee_(\w+)', _use162)}
        _reads162 = set(re.findall(r'(?<![\w.])([A-Za-z_]\w*)(?![\w(])', _rhs162))
        if _reads162 & _wrote162:
            continue
        # and nothing the binding reads may be DECLARED between the two lines: hoisting above the
        # declaration that gives it a value is 'use of undeclared identifier', which is exactly how
        # the first cut of this rule withdrew 0x10049520 (it lifted a binding that reads `eax3`
        # above the line declaring eax3). STRICTLY between - the use line own assignments are
        # already covered by _wrote162 below.
        _between162 = '\n'.join(_lines162[_u162 + 1:_d162])
        _declared_between162 = set(re.findall(
            r'(?:%s)\s+([A-Za-z_]\w*)\s*[=;,)]' % _TY162, _between162))
        _declared_between162 |= {x for x in re.findall(r'\b([A-Za-z_]\w*)\s*=', _between162)}
        if _reads162 & _declared_between162:
            continue
        # and a binding that LOADS must not be lifted over a call: the call can write that memory,
        # and then the unit would read a value the guest never read at that point. Between the use
        # and the declaration - NOT counting the use line itself, whose call is the one we are
        # lifting above and whose outputs are the _wrote162 slots already checked - allow only our
        # own pure helpers (the station's own ARITH_PURE_CALLS list, not a copy of it); anything
        # else that looks like a call stops the hoist. build/guarddetail_162.py measured why: with
        # the use line included the guard saw the very callee it was lifting over and refused every
        # row, which made the rule inert.
        if re.search(r'xi_ld\d+\(|\b(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80)\s*\(', _rhs162):
            _skip162 = False
            _pure162 = ARITH_PURE_CALLS
            for _lb162 in _lines162[_u162 + 1:_d162]:
                _cb162 = re.sub(r'//[^\n]*', ' ', re.sub(r'/\*.*?\*/', ' ', _lb162))
                for _mm162 in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', _cb162):
                    # `if (`, `while (`, `for (`, `switch (` are control keywords, not calls, and
                    # build/guarddetail_162.py showed them refusing every hoist that crossed an
                    # ordinary branch.
                    if _mm162.group(1) in ('if', 'while', 'for', 'switch', 'return', 'sizeof',
                                           'do', 'else', 'case'):
                        continue
                    if _mm162.group(1) not in _pure162:
                        _skip162 = True
                        break
                if _skip162:
                    break
            if _skip162:
                continue
        _lines162.pop(_d162)
        _lines162.insert(_u162, _decl162)
        _moved162.append(_rg162)
    if _moved162:
        out = '\n'.join(_lines162) + ('\n' if out.endswith('\n') else '')
        hazards.append('hoisted the declaration of %s above a call line this station rewrote: the '
                       'guest held that value in the register already, the lift bound it below the '
                       'call only because the call was emitted as one expression, and the binding '
                       'reads nothing the call writes (the judge decides the row)'
                       % ', '.join(sorted(set(_moved162))))
        _already_declared |= set(_moved162)
    _body_nc = re.sub(r'/\*.*?\*/', ' ', out, flags=re.S)
    _body_nc = re.sub(r'//[^\n]*', ' ', _body_nc)
    for _rg in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):"""

HUNKS = [(BEFORE, AFTER, 1)]

MARKERS = [
    'PASS 162: a call line THIS station rewrote can sit above the declaration',
    '_moved162 = []',
    "r'XI_CAST\\(|xi_ld\\d+\\(|xi_st\\d+\\(|&pnx_callee_|\\(uintptr_t\\)'",
    'hoisted the declaration of %s above a call line this station rewrote',
    '_already_declared |= set(_moved162)',
]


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
    text = _read()
    if '--revert' in sys.argv:
        for _b, a, _c in HUNKS:
            if a not in text:
                sys.exit('revert: not present: %r' % a[:60])
        import shutil
        shutil.copyfile(TARGET, BAK)
        t = text
        for b, a, c in HUNKS:
            if t.count(a) != c:
                sys.exit('revert: found %d expected %d' % (t.count(a), c))
            t = t.replace(a, b, c)
        _write(t)
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %d hunk(s); py_compile clean' % len(HUNKS))
        return
    if '--show' in sys.argv:
        for b, a, _c in HUNKS:
            print('--- BEFORE ---\n%s\n--- AFTER ---\n%s\n' % (b, a))
        return
    applied = sum(1 for _b, a, _c in HUNKS if a in text)
    if applied == len(HUNKS):
        print('already applied')
        return
    if applied:
        sys.exit('partially applied (%d/%d)' % (applied, len(HUNKS)))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text
    for i, (b, a, c) in enumerate(HUNKS, 1):
        if t.count(b) != c:
            sys.exit('hunk %d: before-text found %d, expected %d' % (i, t.count(b), c))
        t = t.replace(b, a, c)
    for m in MARKERS:
        if m not in t:
            sys.exit('marker not written: %r' % m[:70])
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))


if __name__ == '__main__':
    main()
