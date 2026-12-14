r"""PASS 148 rule: a bitwise operator on a float-typed member reads its BIT PATTERN, not its value.

`XiSkeletonActor +0x10` is typed `float` because the guest loads it with `rdf32` - and the same class ANDs it:

    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (32)) & (self->field_0x10)) != edx)

C compiles that as a conversion (uint32_t & float -> float arithmetic), and x64 refuses:
`invalid operands to binary expression ('uint32_t' and 'float')`. The machine had no such problem: it held four
bytes in a register and both readings were views of them. `types/fields.csv` already recorded that - the member's
`kinds_seen` says `float|addr|arith(&+)|load:rd32|rdf32|carried` - and pass 140 measured the class as latent
(239 such members, 0 live refused rows, 0 installed units doing it), so the honest fix was never a union in
`classes.h`; it is to say, at the use site, which view the code wanted.

C cannot AND a float, so the code wanted the pattern. This wraps ONLY that case:

    & (self->field_0x10)   ->   & (cow_f2bits(self->field_0x10))

Design notes:
  - it reuses the file's OWN authority rather than inventing a helper: `cow_f2bits` (src/native/include/
    xi_native.h:291) is copied from the vendor and narrows to float then memcpy's to uint32_t, so the bits are
    the ones the judged side produces. float -> double -> float is exact, so passing our `float` member to it
    is faithful. A new `xi_bits32` would have been a second source of truth for the same fact.
  - it fires ONLY when a bitwise operator (`& | ^ ~`) touches that member access within the surrounding text, so
    the float view (`rdf32`, arithmetic, comparisons) is untouched. That is also why the latent class is safe:
    pass 140 measured 0 installed units putting a float member in an integer operator, so nothing shipped today
    should re-render.
  - only members whose layout kind is `float`, taken from the shipped layout for THIS unit's class.
  - it never wraps an access that is already inside a cow_f2bits, and skips accesses followed by `(`/`[`/`->`/`.`
    so a call or a nested member is not mangled.
  - `PNX_FLOAT_BITS=0` restores the old behaviour word for word for the control's OFF arm.
  - the release gate compiles the released units at x64 AND x86, and the 32-bit judge is the referee on the
    semantics.
"""
import os
import py_compile
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak148'

MARKERS = [
    "FLOAT_BITS_ON = (os.environ.get('PNX_FLOAT_BITS') or '1') != '0'",
    "_float_members148",
    "reads %d float-typed member access(es) as their BIT PATTERN",
]

HUNKS = [
    ("""OPAQUE_CLASS_ON = (os.environ.get('PNX_OPAQUE_CLASS') or '1') != '0'""",
     """OPAQUE_CLASS_ON = (os.environ.get('PNX_OPAQUE_CLASS') or '1') != '0'
# PASS 148: a bitwise operator applied to a FLOAT-typed member is the guest reading the same four bytes as an
# integer. C would convert the value; the machine kept the pattern, so take the bits through the vendor's own
# cow_f2bits (src/native/include/xi_native.h:291). Fires only with a bitwise operator in the surrounding text,
# so the float view is untouched. PNX_FLOAT_BITS=0 restores the old behaviour for the control.
FLOAT_BITS_ON = (os.environ.get('PNX_FLOAT_BITS') or '1') != '0'""", 1),

    ("""    if _ptr_fixed:
        hazards_frame.append('converts a typed pointer to an integer value %d time(s) where the '
                             'guest used its address as data (through uintptr_t)' % _ptr_fixed)""",
     """    if _ptr_fixed:
        hazards_frame.append('converts a typed pointer to an integer value %d time(s) where the '
                             'guest used its address as data (through uintptr_t)' % _ptr_fixed)
    # PASS 148: the OTHER view of the same bytes. A member typed float because the guest loaded it with rdf32
    # may also be ANDed by the code - the machine held four bytes in a register and both readings are views of
    # them, but C cannot AND a float (x64: invalid operands to binary expression ('uint32_t' and 'float')). The
    # code wanted the BIT PATTERN there, so say so at the use site rather than re-typing the class: fields.csv
    # already recorded `float|arith(&+)|load:rd32|rdf32` for exactly these members (pass 140 measured 239 of
    # them latent). cow_f2bits is this project's existing authority for the conversion, copied from the vendor
    # so the judged side agrees; a new helper would be a second source of truth for one fact.
    _float_members148 = set()
    if FLOAT_BITS_ON and cls and layout is not None:
        _hit148 = layout.get(norm(cls))
        if _hit148:
            for _off148, _mm148 in ((_hit148[1] or {}) if isinstance(_hit148, tuple) else {}).items():
                if (_mm148.get('kind') or '') == 'float' and _mm148.get('name'):
                    _float_members148.add(_mm148['name'])
    if FLOAT_BITS_ON and _float_members148 and native_body:
        _base148 = re.escape(self_var or 'self')
        _wrapped148 = [0]
        for _n148 in sorted(_float_members148, key=len, reverse=True):
            _pat148 = re.compile(r'(?<![\\w.>])(?:%s)\\s*->\\s*%s\\b(?!\\s*(?:\\(|\\[|->|\\.|=))'
                                 % (_base148, re.escape(_n148)))
            _src148 = native_body

            def _rep148(m, _nm=_n148, _whole=_src148):
                # only where a bitwise operator touches it: that is the integer view of those bytes.
                # Scoped to the ENCLOSING LINE: a character window leaked into the neighbouring line and
                # wrapped a plain `eax = self->field_0x8;` only because the line above had a `&` - a
                # different claim, and wrong for a float use sitting next to an integer one.
                _ls148 = _whole.rfind(chr(10), 0, m.start()) + 1
                _le148 = _whole.find(chr(10), m.end())
                _seg = _whole[_ls148:(_le148 if _le148 >= 0 else len(_whole))]
                if not re.search(r'[&|^]|~\\s*\\(?', _seg):
                    return m.group(0)
                if 'cow_f2bits' in _whole[max(0, m.start() - 14):m.start()]:
                    return m.group(0)                  # already the pattern view
                _wrapped148[0] += 1
                return 'cow_f2bits(%s)' % m.group(0)

            native_body = _pat148.sub(_rep148, native_body)
        if _wrapped148[0]:
            hazards_frame.append(
                'reads %d float-typed member access(es) as their BIT PATTERN (cow_f2bits) because a bitwise '
                'operator is applied to them: the guest held those four bytes in a register and used both '
                'views, and a C conversion would change the value' % _wrapped148[0])""", 1),
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            raise SystemExit('no .bak148 to revert from')
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted from .bak148')
        return
    for mk in MARKERS:
        if mk in text:
            raise SystemExit('already applied (%r) - revert first' % mk[:60])
    for i, (before, after, count) in enumerate(HUNKS, 1):
        n = text.count(before)
        if n != count:
            raise SystemExit('hunk %d: anchor found %d times, expected %d\n---\n%s'
                             % (i, n, count, before[:220]))
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for before, after, _c in HUNKS:
        text = text.replace(before, after, 1)
    for mk in MARKERS:
        if mk not in text:
            raise SystemExit('MARKER %r is not in the text we are about to write' % mk[:70])
    _write(text)
    py_compile.compile(TARGET, doraise=True)
    p = subprocess.run([sys.executable, '-c',
                        "import sys; sys.path.insert(0,'tools'); import nativeize as N;"
                        "print('import ok, float bits =', N.FLOAT_BITS_ON)"],
                       cwd=ROOT, capture_output=True, text=True)
    if p.returncode != 0:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('import gate failed, restored .bak148:\n%s%s' % (p.stdout, p.stderr))
    print('applied the float bit-pattern rule to tools/nativeize.py (%s)' % p.stdout.strip())


if __name__ == '__main__':
    main()
