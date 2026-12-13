"""Pass 74: cross an INT DECLARATION whose initializer is a pointer-typed expression.

Why this class (measured, build/price_ptrinit_74b.py): the pass-73 harvest withdrew 10 of 11 rows with one
compiler sentence, `incompatible pointer to integer conversion initializing 'uint32_t' with an expression of
type 'struct CMoProcessor *'`. The lift writes an address local itself:

    { /* movaps xmm7, xmmword ptr [ecx] */ uint32_t A = self + 0xaa0u; pnx_xmm[7] = pnx_ld128(A); }

The lift is right in the guest: A is a 32-bit register holding an address. But once the class is TYPED, `self`
is `struct CMoProcessor *`, so that initializer is a pointer assigned to an int and the pointer-width family
makes it an error at x64.

CONTROL FIRST, as every rule here is earned: pass 53's assign_cross already crosses the ASSIGNMENT form
(`x = name;`, exactly one name on the right) and it runs last among the body rewrites so the pointer-name sets
are final. This adds only the shape it deliberately does not reach - a DECLARATION, whose type spelling is
itself the evidence that the left side is an int, with an initializer of one name plus or minus one constant.
build/price_ptrinit_74b.py ran the same shape as a control over every installed native unit: 24 files match by
NAME, and of those ZERO have a pointer-typed base, so no installed (therefore compiling) unit depends on the
current behaviour and the class is genuinely open rather than handled somewhere I had not found.

THE EMISSION FORM IS NOT MINE TO INVENT (can-fail caught it on 10004e90, isolated by
build/isolate_ptrinit_74.py): the name-wrapping pass at nativeize.py:240-255 already crosses a pointer NAME to
an integer use, and it deliberately leaves a name alone when it already reads `(uint32_t)(uintptr_t)(name)`. The
first version of this rule wrapped the WHOLE initializer, that pass did not recognise the form, wrapped the base
too, and the unit ended up with three nested casts where the tree uses two. Emitting the house form on the base
means one crossing, no duplicate, and a unit this rule touches is byte-identical to one the other pass already
handled - which is what makes the can-fail arm meaningful here: class membership is taken from the rule's own
effect with the rule absent, not from a text guess about who is a pointer.

Narrow by construction:
  * the left side must be declared with an INTEGER type spelling in this very statement (that is the evidence);
  * the right side must be one identifier optionally +- one constant, and that identifier must be in the same
    pointer-name set the call paths already trust (_ptr_arg_names | star_declared_names);
  * a statement that already says uintptr_t is left alone, so the rule is idempotent;
  * the crossing is the house convention `(uint32_t)(uintptr_t)(...)`, the one assign_cross emits, so the
    later `XI_PTR(unsigned char *, A)` still sees the uint32_t it wants;
  * it records a hazard, because a host address is being narrowed to 32 bits and that is a pointer-width claim
    the goal says goes in types/HAZARDS.csv.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak74'

HUNKS = [
    # A. the rule, next to its sibling so a reader sees the two shapes together
    ("""def callee_params(header_name, fname):""",
     '''def assign_cross_init(out, ptr_names):
    """pass 74: cross `int_local = pointer_name [+-] constant;` DECLARED as an int.

    pass 53's assign_cross takes the assignment form with a right side of EXACTLY one name. This takes the
    declaration form, where the statement's own integer type spelling is the evidence for the left side, and
    one name optionally plus or minus one constant on the right. The lift writes these itself: an address
    held in a 32-bit register, `uint32_t A = self + 0xaa0u;`, which stops being an int once `self` is typed
    as a struct pointer.

    The crossing goes on the BASE, in the spelling the name-wrapping pass above already recognises
    (`(uint32_t)(uintptr_t)(self)`), so it is not wrapped a second time downstream and the use site
    (`XI_PTR(...)`, `xi_ld32`) still reads a uint32_t.
    """
    if not out or not ptr_names:
        return out, 0
    names = {n for n in ptr_names if n and re.match(r'^[A-Za-z_]\\w*$', n)}
    if not names:
        return out, 0
    n = 0

    def _sub(m):
        nonlocal n
        typ, lhs, base, off = m.group(1), m.group(2), m.group(3), m.group(4) or ''
        if lhs not in names and base in names and '(uintptr_t)' not in m.group(0):
            n += 1
            return '%s %s = (uint32_t)(uintptr_t)(%s)%s;' % (typ, lhs, base, off)
        return m.group(0)

    out = re.sub(r'\\b((?:const\\s+)?(?:u?int(?:8|16|32|64)_t|unsigned(?:\\s+int)?|size_t))\\s+'
                 r'([A-Za-z_]\\w*)\\s*=\\s*([A-Za-z_]\\w*)(\\s*[-+]\\s*(?:0x[0-9a-fA-F]+|\\d+)u?)?\\s*;',
                 _sub, out)
    return out, n


def callee_params(header_name, fname):''',
     1),
    # B. call it where the pointer-name sets are final
    ("""    _ac_names = set(_ptr_arg_names or ()) | star_declared_names(out)
    out, _ac_n = assign_cross(out, _ac_names)""",
     """    _ac_names = set(_ptr_arg_names or ()) | star_declared_names(out)
    out, _ac_n = assign_cross(out, _ac_names)
    # pass 74: the DECLARATION sibling of the crossing above, so `uint32_t A = self + 0x10u;` from the lift
    # does not become a pointer-to-integer error the moment the class is typed. Same name set, same position:
    # after every other body rewrite, so the pointer names are the ones the call paths settled on.
    out, _aci_n = assign_cross_init(out, _ac_names)""",
     1),
    # C. name the claim in the hazards, which is where the goal says a pointer-width claim belongs
    ("""    if _ac_n:
        hazards.append('crosses %d pointer-to-integer ASSIGNMENT(s) (int_local = declared_pointer): the '""",
     """    if _aci_n:
        hazards.append('crosses %d pointer-to-integer DECLARATION(s) (int_local = declared_pointer [+-] '
                       'constant): the lift holds a guest ADDRESS in a 32-bit register, and typing the class '
                       'makes that initializer a pointer, so the base is crossed through uintptr_t in the '
                       'spelling the name-wrapping pass uses; a host address above 4 GB would not survive the '
                       '32-bit register, which is the pointer-width claim (types/HAZARDS.csv)'
                       % _aci_n)
    if _ac_n:
        hazards.append('crosses %d pointer-to-integer ASSIGNMENT(s) (int_local = declared_pointer): the '""",
     1),
]

MARKERS = ['def assign_cross_init(', 'assign_cross_init(out, _ac_names)',
           'pointer-to-integer DECLARATION(s)', 'pass 74']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-74 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py to the pre-pass-74 file')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-74 backup exists; revert it first')
    text = open(TARGET, encoding='utf-8', newline='').read()
    # assert every BEFORE is present the expected number of times BEFORE touching anything
    for i, (before, _after, expected) in enumerate(HUNKS):
        found = text.count(before)
        if found != expected:
            raise SystemExit('hunk %d: BEFORE found %d, expected %d - %r'
                             % (i + 1, found, expected, before[:70]))
    for i, (_b, after, _n) in enumerate(HUNKS):
        if text.count(after) > _n_of(i):
            raise SystemExit('hunk %d looks ALREADY applied (%r present) - refusing to double-apply'
                             % (i + 1, after[:60]))
    out = text
    for before, after, expected in HUNKS:
        out = out.replace(before, after, expected)
    for m in MARKERS:
        if m not in out:
            raise SystemExit('MARKER %r is not in the patched file - the AFTER text does not say what the '
                             'patch claims it writes' % m)
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in list(sys.modules):
            if m == 'nativeize':
                del sys.modules[m]
        import nativeize as NZ                                      # noqa: F401
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import failed, file restored: %s' % exc)
    print('applied %d hunk(s); markers present; py_compile and import clean' % len(HUNKS))
    return 0


def _n_of(i):
    return HUNKS[i][2]


if __name__ == '__main__':
    sys.exit(main())
