"""PASS 127 rule: a block-entry case that COMPARES the object is not a rebind, and the comparison must ask the
guest question.

Two defects in one site (nativeize.py:4856-4884, the object-rebind block for block-entry cases).

1. The rebind is found with `re.sub(r'(?<![\\w>.])self\\s*=\\s*([^;]+);')`. The lookbehind correctly keeps
   `x->self =` and `a.self =` from being read as rebinding the object, but nothing keeps a SECOND `=`: the line
   `if (self == 0x34u)` matches, and the captured "right-hand side" is `= 0x34u) { ...` up to the next semicolon
   - which is exactly what the stored refusal shows (`... address value: = 0x34u)\\n    {\\n eax = in_eax`). The
   rule then cannot prove that fragment is an address and refuses the whole unit. 18 live rows carry that
   sentence. Fix: `=(?!=)`, and a belt-and-braces return-unchanged if a captured rhs still begins with `=`.

2. Once the comparison survives, it compares a POINTER typed object with an integer. On the host the left side is
   a 64-bit pointer, so it asks a different question than the guest asked - and the pointer-width family is
   -Werror here. self_compare_cast() casts the object to uint32_t at those tests, which asks the question the
   guest asked: the bits are the ones XI_CAST was built from. It is module level so the control can put the same
   question to the shipping function, and it does nothing when the object is not a pointer type.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')

MARKERS = [
    "def self_compare_cast(text, self_var, self_ct):",
    "rest, _n127 = self_compare_cast(rest, self_var, _self_ct)",
    "r'(?<![\\w>.])%s\\s*=(?!=)\\s*([^;]+);'",
    "if rhs.startswith('=')",
]

HELPER = '''def self_compare_cast(text, self_var, self_ct):
    """Cast the object to its 32-bit guest view where a case COMPARES it against a value. (PASS 127)

    A block-entry case tests the object the way the guest did - `if (self == 0x34u)`. In our native C `self` is a
    pointer, so on the host that comparison would ask a different question (a 64-bit address against a small
    constant) and the pointer-width family, which this tree compiles with -Werror, would stop the build. Casting
    to uint32_t asks the question the guest asked: the value in the pointer is exactly the 32-bit word XI_CAST was
    built from, so its low 32 bits are the guest's bits.

    Returns (text, n_cast). Nothing happens when the object is not pointer typed, so a plain-integer self is left
    exactly as the vendor wrote it.
    """
    if not self_var or not (self_ct or '').endswith('*'):
        return text, 0
    _pat127 = re.compile(r'(?<![\\w>.])(?<!\\))%s(?=\\s*(?:==|!=))' % re.escape(self_var))
    _n127 = [0]

    def _sub127(_m):
        _n127[0] += 1
        return '(uint32_t)%s' % self_var

    return _pat127.sub(_sub127, text), _n127[0]


def rebind_int_expr(e, types, depth=0):
'''

HUNKS = [
    ("""def rebind_int_expr(e, types, depth=0):
""", HELPER),

    # --- the rebind pattern must not eat a comparison, and the cast happens on the same region
    ("""            rhs = m.group(1).strip()
            if (rhs in types and types[rhs] == 'uint32_t') or _int_lit.match(rhs) \\
                    or _loader.match(rhs):
""",
     """            rhs = m.group(1).strip()
            if rhs.startswith('='):
                # belt and braces: a `==` that survived the pattern is not an assignment, and refusing the
                # unit for it is how 18 rows were lost (PASS 127)
                return m.group(0)
            if (rhs in types and types[rhs] == 'uint32_t') or _int_lit.match(rhs) \\
                    or _loader.match(rhs):
"""),

    ("""        _rebind.bad = None
        rest = re.sub(r'(?<![\\w>.])%s\\s*=\\s*([^;]+);' % re.escape(self_var), _rebind, rest)
""",
     """        _rebind.bad = None
        # `=(?!=)`: the lookbehind kept `x->self =` out but not `self == 0x34u`, so a COMPARISON in a case was
        # read as an assignment to the object, its "right-hand side" ran to the next semicolon, and the unit was
        # refused for a value that was never assigned (PASS 127).
        rest = re.sub(r'(?<![\\w>.])%s\\s*=(?!=)\\s*([^;]+);' % re.escape(self_var), _rebind, rest)
        rest, _n127 = self_compare_cast(rest, self_var, _self_ct)
        if _n127:
            hazards_frame.append('compares the object against a value in %d case test(s); cast it to uint32_t '
                                 'there so the comparison asks the guest question - the pointer holds exactly the '
                                 '32-bit word XI_CAST was built from, so the bits are the guest\\'s'
                                 % _n127)
"""),
]


def _read(path):
    raw = open(path, 'rb').read().decode('utf-8')
    nl = '\r\n' if '\r\n' in raw else '\n'
    return raw.replace('\r\n', '\n'), nl


def _write(path, text, nl):
    if nl != '\n':
        text = text.replace('\n', nl)
    open(path, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        bak = TARGET + '.bak127'
        if os.path.exists(bak):
            _write(TARGET, open(bak, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak127')
            return 0
        subprocess.run(['git', 'checkout', '--', 'tools/nativeize.py'], cwd=ROOT)
        print('reverted from git')
        return 0
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after) in enumerate(HUNKS):
        c = text.count(before)
        if c != 1:
            print('FAIL hunk %d: expected 1 match, found %d' % (i, c))
            print('   before: %r' % before[:110])
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    bad = [ch for ch in text if ord(ch) < 9 or (13 < ord(ch) < 32)]
    if bad:
        print('FAIL: control characters: %r' % bad[:4])
        return 1
    open(TARGET + '.bak127', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s) to tools/nativeize.py' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
