"""Pass 53: cross a pointer to an integer at an ASSIGNMENT site, not only at a cast.

Pass 43 taught the generator to cross `uint32_t x = <pointer>` in front of a CAST, and pass 47 widened that
to every fixed width and to pointer PARAMETERS. Neither owns the bare assignment, which is the shape that
keeps coming back:

    ecx = self;                      # self is declared `struct X *`, ecx is a uint32_t local
                                       -> x64: incompatible pointer to integer conversion ASSIGNING to
                                          'uint32_t' (aka 'unsigned int') from 'unsigned char *'

Four instances are recorded, and the fourth is the one that stops pass 52's control from going green:
0x100f1160 and 0x10212aa0 in notes/PASS49_LISTED.csv, 0x1019a470 in notes/PASS40_LISTED.csv, and a block
entry in 0x100016c0 whose generated case line reads
`case 0x1000185bu: eax = arg2 - 0x281u; ecx = self; ...` (build/price_assign_50.py). They were listed
rather than fixed because the owning rule - the cast crossing - does not reach an assignment, and bolting
an assignment rewrite onto it unmeasured would have rewritten thousands of units.

WHAT THIS RULE TOUCHES, narrowly: an assignment whose LEFT side is declared an integer (a local, or one of
the register names the generator keeps as variables) and whose RIGHT side is EXACTLY one name that the
text declares as a pointer. Nothing else - not a call, not arithmetic, not a cast (the cast case belongs to
pass 43/47 and must keep its own text). That is the shape the four instances show, and it is the shape the
crossing is provably right for: a guest register is a 32-bit value, so the machine's `mov ecx, self` means
"take the address as a number".

It runs at the end of the body rewrites, where the pointer-name sets are already final, and the emitted
form is the one the rest of the tree already uses: `(uint32_t)(uintptr_t)(name)`.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak53assign'

FUNCS = '''
_INT_DECL_RE = re.compile(r'\\b(?:u?int(?:8|16|32|64)_t|unsigned(?:\\s+int)?|size_t|uint_least32_t)\\s+'
                          r'([A-Za-z_]\\w*)\\s*[=,;)]')


def assign_cross(out, ptr_names):
    """Cross `int_local = declared_pointer;` through uintptr_t. Right side EXACTLY one name.

    Deliberately the narrowest thing that covers the four recorded instances. The left side must be
    something this text declares as an integer (a local with a type spelling, or a register the register
    pass keeps as a variable), and the right side must be a single identifier that the text declares as a
    pointer - so a call, a member read, an arithmetic expression or an existing cast all stay exactly as
    another rule left them.
    """
    if not out or not ptr_names:
        return out, 0
    names = {n for n in ptr_names if n and re.match(r'^[A-Za-z_]\\w*$', n)}
    if not names:
        return out, 0
    ints = set(_INT_DECL_RE.findall(out))
    for reg in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
        if re.search(r'\\b(?:u?int(?:32|64)_t|unsigned)\\s+%s\\b' % reg, out):
            ints.add(reg)
    if not ints:
        return out, 0
    n = 0

    def _sub(m):
        nonlocal n
        lhs, rhs = m.group(1), m.group(2)
        if lhs not in ints or rhs not in names:
            return m.group(0)
        if '(uintptr_t)' in m.group(0):
            return m.group(0)
        n += 1
        return '%s = (uint32_t)(uintptr_t)(%s);' % (lhs, rhs)

    out = re.sub(r'(?<![\\w.\\]])([A-Za-z_]\\w*)\\s*=\\s*([A-Za-z_]\\w*)\\s*;', _sub, out)
    return out, n


'''

A1 = "def callee_params(header_name, fname):"
B1 = FUNCS + A1

# where the body rewrites finish: after the COW_IMG-as-value rewrite, before the refusal gate
A2 = "    out = re.sub(r'COW_IMG\\(\\s*([^()]*?)\\s*\\)', _cowimg, out)\n"
B2 = A2 + """
    # --- pass 53: the assignment-site crossing. Runs last among the body rewrites so the pointer-name
    # sets are final, and only on `int_local = pointer_name;` - the four recorded instances (two in
    # notes/PASS49_LISTED.csv, one in notes/PASS40_LISTED.csv, one block entry in 0x100016c0). Casts are
    # pass 43/47's; this is the shape they do not reach.
    # `_ptr_arg_names` is the set the call paths already trust: it folds in the object, the pointer
    # locals, the pointer parameters and every body declaration with a star. `star_declared_names` is
    # unioned again because this runs after those passes and the body has changed since.
    _ac_names = set(_ptr_arg_names or ()) | star_declared_names(out)
    out, _ac_n = assign_cross(out, _ac_names)
    if _ac_n:
        hazards.append('crosses %d pointer-to-integer ASSIGNMENT(s) (int_local = declared_pointer): the '
                       'guest had a 32-bit register holding an address, so the machine\\'s `mov` becomes a '
                       'crossing through uintptr_t rather than a pointer assignment x64 would reject'
                       % _ac_n)
"""

HUNKS = [(A1, B1, 1), (A2, B2, 1)]
MARKERS = ("def assign_cross(out, ptr_names):", "_INT_DECL_RE = re.compile(",
           "pointer-to-integer ASSIGNMENT", "out, _ac_n = assign_cross(out, _ac_names)")


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.move(BAK, TARGET)
        print('reverted from %s' % os.path.basename(BAK))
        return 0
    trial = text
    for i, (before, after, count) in enumerate(HUNKS, 1):
        found = trial.count(before)
        if found != count:
            print('REFUSING hunk %d: anchor found %d, expected %d' % (i, found, count))
            print(before[:300])
            return 1
        trial = trial.replace(before, after, count)
    for marker in MARKERS:
        if marker not in trial:
            print('REFUSING: marker %r missing from the text to be written' % marker)
            return 1
    if 'def assign_cross(' in text:
        print('already applied')
        return 0
    shutil.copy2(TARGET, BAK)
    open(TARGET, 'w', encoding='utf-8', newline='\n').write(trial)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.move(BAK, TARGET)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('applied %d hunk(s), py_compile clean (backup %s)' % (len(HUNKS), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
