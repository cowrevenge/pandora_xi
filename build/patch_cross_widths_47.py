"""Pass 47: the pointer-to-integer crossing must cover EVERY width and POINTER PARAMETERS too.

Pass 43 fixed `cast to smaller integer type 'uint32_t'` by adding the star-declared names to the loop that routes
host pointers through uintptr_t. The census re-ask then produced two more failures that show the rule was still
half-written:

    1025bea0   cast to smaller integer type 'uint16_t' (aka 'unsigned short') from 'struct CTkTitle *'
    1019a470   incompatible pointer to integer conversion assigning to 'uint32_t'   (ecx = self;)

Two distinct gaps, both in the same loop:

 1. **Width.** The loop matches the literal text `(uint32_t)`. A `(uint16_t)` or `(uint8_t)` cast of the same
    pointer is the same truncation and was left alone - so the fix has to cover the fixed-width integer
    spellings, not one of them. Going through uintptr_t first keeps it honest: pointer -> uintptr_t is the same
    size (no -Wpointer-to-int-cast), and uintptr_t -> uint16_t is an explicit integer narrowing the code asked
    for.
 2. **Where the pointer is declared.** Pass 43 added `star_declared_names`, which reads declarations **in the
    body**. The names that failed are `self` and other POINTER PARAMETERS, declared in the signature, so the
    probe returned `[]` and the rule never saw them. `ptr_params` is already in scope at this site (the
    numeric-context rule beside me uses it), so the set must be self | ptr_locals | ptr_params |
    star-declared | the frame bases.

Both are widenings of a rule the compiler referees: if a wrap is wrong, x64 fails the unit and the gate sees it,
which is the asymmetry that makes this safe to widen - a MISSED wrap is a visible error, an over-wrap of a genuine
integer is also a visible error, so the gate, not my judgement, decides. The controls no-drift arm still measures
40 installed gold units rather than trusting that argument.
"""
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BACKUP = TARGET + '.bak47cross'

BEFORE = """    # a host pointer cast straight to uint32_t truncates on x64; go through uintptr_t.
    # pass 43: the set must include every name THIS body declares with a star, not only the ones the caller
    # handed me. `const unsigned char *saved_esp = pnx_sp0 + (0);` is the frame walks own frame pointer, and
    # `(uint32_t)(saved_esp - 4u)` (an emulated push) was reaching x64 as a cast to a smaller integer type -
    # three units hit it before it was named (10221cb0 plus the two listed rows 10289ad0, 102d2840). The
    # return path already learned this in pass 36; this is the same gap on the cast path.
    for _nm in sorted(set([self_var] if self_var else []) | set(ptr_locals or {})
                      | {'pnx_sp0', 'pnx_sp1', 'pnx_frame'} | star_declared_names(native_body),
                      key=lambda s: -len(s)):"""

AFTER = """    # a host pointer cast straight to a fixed-width integer truncates on x64; go through uintptr_t.
    # pass 43 added the star-declared names; pass 47 adds what that first version still missed, both of which
    # cost a unit in the census re-ask:
    #   * EVERY width. The loop used to match the literal `(uint32_t)`, so `(uint16_t)` on a `struct CTkTitle *`
    #     (1025bea0) and `(uint8_t)` on any pointer walked past it untouched.
    #   * POINTER PARAMETERS. star_declared_names reads declarations in the BODY; the names that failed are
    #     `self` and other pointer parameters, declared in the signature, so the set was empty for them
    #     (1019a470, `ecx = self;`). ptr_params is the caller-supplied set for exactly those names.
    # The compiler referees the result: a missed wrap or a wrong wrap both fail x64 and the gate sees them.
    for _nm in sorted(set([self_var] if self_var else []) | set(ptr_locals or {}) | set(ptr_params or {})
                      | {'pnx_sp0', 'pnx_sp1', 'pnx_frame'} | star_declared_names(native_body),
                      key=lambda s: -len(s)):"""

BEFORE_RE = """        native_body = re.sub(r'\\(\\s*uint32_t\\s*\\)\\s*\\(?%s\\b' % re.escape(_nm),
                             '(uint32_t)(uintptr_t)(%s' % _nm, native_body)"""

AFTER_RE = """        def _cross47(m, _nm=_nm):
            # (TY)(uintptr_t) then ONLY the opening paren the source actually had. The old code always emitted
            # one, which balanced for `(uint32_t)(x - 4u)` but would have corrupted a bare `(uint32_t)x` by
            # opening a paren nothing closes.
            return '(%s)(uintptr_t)%s%s' % (m.group(1), m.group(2) or '', _nm)

        native_body = re.sub(
            r'\\(\\s*((?:u?int(?:8|16|32|64)_t|unsigned\\s+(?:char|short|int|long)'
            r'|signed\\s+(?:char|short|int|long)|size_t|ptrdiff_t))\\s*\\)\\s*(\\()?%s\\b' % re.escape(_nm),
            _cross47, native_body)"""

HUNKS = [(BEFORE, AFTER, 1), (BEFORE_RE, AFTER_RE, 1)]
MARKERS = ("| set(ptr_params or {})", 'def _cross47(m, _nm=_nm):', "u?int(?:8|16|32|64)_t",
           "return '(%s)(uintptr_t)%s%s' % (m.group(1), m.group(2) or '', _nm)")


def apply_patch():
    text = open(TARGET, encoding='utf-8').read()
    for before, after, count in HUNKS:
        got = text.count(before)
        if got != count:
            print('anchor found %d times, expected %d:\n%s' % (got, count, before[:150]))
            return 1
    if not os.path.exists(BACKUP):
        shutil.copy2(TARGET, BACKUP)
    out = text
    for before, after, _c in HUNKS:
        out = out.replace(before, after)
    for marker in MARKERS:
        if marker not in out:
            print('hunk did not land (proved before the write): %r' % marker[:60])
            return 1
    try:
        compile(out, TARGET, 'exec')
    except SyntaxError as exc:
        print('patched file does not compile: %s' % exc)
        return 1
    open(TARGET, 'w', encoding='utf-8').write(out)
    print('patched and compiles: %d -> %d bytes' % (os.path.getsize(BACKUP), os.path.getsize(TARGET)))
    return 0


def revert():
    if os.path.exists(BACKUP):
        shutil.copy2(BACKUP, TARGET)
        print('reverted from %s' % os.path.basename(BACKUP))
        return 0
    print('no backup at %s' % os.path.basename(BACKUP))
    return 1


if __name__ == '__main__':
    if '--revert' in sys.argv:
        sys.exit(revert())
    sys.exit(apply_patch())
