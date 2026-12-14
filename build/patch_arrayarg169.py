"""PASS 169 patch: an ARRAY local is a pointer by C's own rule, so the call crossing must see its name.

The row: 0x102d2840 (D3DXGetImageInfoFromFileInMemory). The station declares the guest's stack buffer as
`uint8_t local_58[84];` and then

    CD3DXImage_Load(0u, XI_CAST(unsigned char *, 0u), local_58, ...)      <- a uint32_t parameter
    CD3DXImage_dtor(XI_CAST(unsigned char *, local_58), ...)              <- a pointer parameter

which clang rejects at BOTH widths: 'incompatible pointer to integer conversion passing uint8_t[84]' and
'cast to smaller integer type uint32_t from uint8_t *'. Those are the two pointer-width decisions the call
crossing exists to make, and it cannot see the name: the sets that decide them are built from pointer locals,
pointer parameters, the object, the type map, and a harvest of body declarations that REQUIRES A STAR (:5807).
The block's own comment says why the star harvest was added at all - "which is how Mdl_GetEntryTable(arg1_addr,
0u) passed a pointer into a parameter declared uint32_t". An array declaration is the same mistake in the other
spelling, because an array name decays to a pointer in every expression C has.

Two placements, because the fact is consumed twice, and the second one is why an earlier draft of this pass
shipped nothing:

  * the positional loop in the call site (:5871 onward) - it decides how a VALUE reaches a parameter, and it
    has two branches (unknown type, and a declared integer type). Added as an EXACT-name test
    (`_a.strip() in _arr169`), NOT by widening `_ptr_arg_names`: an element `args[0]` is a value, not the
    array, and a broad substring test on the name would have wrapped it. That is not a hypothetical - the
    first draft did exactly that and moved the installed unit 0x10136e60 (`build/drift169.py`).
  * `_ptr_arith_to_int` (:8287) - the pass that swaps XI_CAST -> XI_PTRP when a name is the whole argument of
    a boundary macro (:320-322). It builds its own name set, so the array name has to be added there too, or
    the second error line stays. That pass already carries the guard this rule needs (`(?!\s*(?:->|\[|::))` at
    :214), so adding a name there is safe for elements.

Fail closed: `array_declared_names` accepts only a simple `TYPE name[ ... ];` local statement, so an
initialiser, a parameter list or anything unusual leaves the row refused exactly as it is today.

Usage: python build/patch_arrayarg169.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak169'

H1_BEFORE = "def star_declared_names(text):"
H1_AFTER = """def array_declared_names(text):
    \"\"\"Names of a unit's OWN array locals: `uint8_t local_58[84];`.

    An array name decays to a pointer in every expression C has, so it is the same situation
    `star_declared_names` exists for - the difference is only spelling, and a pattern that requires a star
    cannot see it. Measured on 0x102d2840, where the guest stack buffer was passed to a callee parameter
    declared uint32_t (the guest ADDRESS of the buffer) and to another declared a pointer, and clang called
    both at x64 and x86.

    Fail closed on shape: a simple `TYPE name[ ... ];` local statement and nothing else. An initialiser, a
    parameter list, or a declaration that does not end the line is left alone, so a row that is refused
    today for another reason keeps that refusal rather than gaining a new crossing.
    \"\"\"
    if not text:
        return []
    return [m.group(1) for m in re.finditer(
        r'(?m)^\\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\\s+)*'
        r'[A-Za-z_]\\w*\\s+(?:const\\s+|volatile\\s+)*([A-Za-z_]\\w*)\\s*\\[[^\\]]*\\]\\s*;', text)]


def star_declared_names(text):"""

H2_BEFORE = """        _out = []
        for _i, _a in enumerate(supplied):
"""
H2_AFTER = """        # PASS 169: the names this unit declares as ARRAYS. Kept as their own set rather than folded into
        # `_ptr_arg_names`, because the test below is on the whole argument: `local_58` is the buffer (a
        # pointer), `args[0]` is one element of it (a value), and a substring match on the name cannot tell
        # those apart - the first draft of this pass used the broad set and moved the installed unit
        # 0x10136e60 for exactly that reason (build/drift169.py).
        _arr169 = set(array_declared_names(out))
        _out = []
        for _i, _a in enumerate(supplied):
"""

H3_BEFORE = """                if _is_ptr_expr(_a) or (
                        _ptr_arg_names and re.search("""
H3_AFTER = """                if _is_ptr_expr(_a) or _a.strip() in _arr169 or (
                        _ptr_arg_names and re.search("""

H4_BEFORE = """            _by_type = _got_ptr or bool("""
H4_AFTER = """            # PASS 169: an array name is a pointer value by C's rule, so the integer-parameter branch may
            # take it (exact name only - see _arr169 above).
            _by_type = _got_ptr or _a.strip() in _arr169 or bool("""

H5_BEFORE = """    native_body, _ptr_fixed = _ptr_arith_to_int(
        native_body,
        (set([self_var] if self_var else []) | set(ptr_locals or []) | set(ptr_params or [])))"""
H5_AFTER = """    # PASS 169 arm 2: the OTHER consumer of the same fact. This is the pass that swaps XI_CAST -> XI_PTRP
    # when a name is the whole argument of a boundary macro (:320-322), and it builds its own name set from
    # self / ptr_locals / ptr_params - so the array name has to be added here too, or
    # `XI_CAST(unsigned char *, local_58)` stays a (uint32_t) cast of a pointer and x64 calls it
    # 'cast to smaller integer type uint32_t from uint8_t *'. Safe for elements: this pass's own pattern
    # refuses a name immediately followed by a subscript (`(?!\\s*(?:->|\\[|::))` at :214).
    native_body, _ptr_fixed = _ptr_arith_to_int(
        native_body,
        (set([self_var] if self_var else []) | set(ptr_locals or []) | set(ptr_params or [])
         | set(array_declared_names(native_body))))"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1), (H3_BEFORE, H3_AFTER, 1),
         (H4_BEFORE, H4_AFTER, 1), (H5_BEFORE, H5_AFTER, 1)]

MARKERS = [
    'def array_declared_names(text):',
    '_arr169 = set(array_declared_names(out))',
    'if _is_ptr_expr(_a) or _a.strip() in _arr169 or (',
    '_by_type = _got_ptr or _a.strip() in _arr169 or bool(',
    '| set(array_declared_names(native_body))))',
    'PASS 169 arm 2: the OTHER consumer of the same fact',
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
    for i, (b, a, c) in enumerate(HUNKS, 1):
        if text.count(b) != c:
            sys.exit('hunk %d: before-text found %d, expected %d' % (i, text.count(b), c))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text
    for b, a, c in HUNKS:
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
