r"""Pass 31: do not demand a struct from a function that never touches the object.

WHAT THE MEASUREMENT SAID. build/object_use_31.py took the 143 census rows refused for exactly one thing -
'class <X> not typed' - and asked what each body actually does with the object. 98 of them bind no this AND
read no member. The first two I opened were POL units like this one:

    /* COW_CONTRACT ret=void stack_args=1 */
    void cow_fn_100dc3a0(Guest* g) {
        uint32_t sp0 = COW_ENTRY_SP0(g);
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        cow_stdcall(g, rd32(COW_IMG(0x1032946cu)), 1, arg1);   /* ws2_32.dll!inet_ntoa */
        return;
    }

There is no struct in that function. The class name comes from oracle.jsonl (who owns the entry), and the
generator asked for the layout BEFORE asking whether the body uses it - so a static helper of a class nobody
has typed yet is condemned by a layout it never reads, and every row waiting above it waits too. The
generators own comment at the binding decision already knows this shape exists: "No qualifying binding means
it is a plain function of the class (a static/free helper), which is still legal native C." The class check
two thirds of the file later disagreed with it.

THE RULE, narrowed by the measurement rather than by taste: when the class is named but not typed, refuse
only if this unit needs the layout - it bound a this pointer, or its body reads or writes through a base with
a displacement. Both of those mean the object is in play, and there the layout is the honest requirement (37
of the 143 rows are that case, and they still refuse). With neither, the unit is what the binding decision
already called it: a plain function of the class.

Control: build/control_free_class_31.py - attributable (the 98-row population releases with the rule and
refuses without it), can-fail (a unit that DOES read a member of an untyped class still refuses, and the
refusal still names the class), predicate (the module-level regex on synthetic bodies), no-drift (40
installed gold units byte-identical), compile (both arches), and a global tree invariant no rule has
enforced before: no shipped unit may name `struct X *` for an X that is not in the typed layout.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')

REGEX_BEFORE = "_DECL_TYPE_ALT = (r'_Bool|bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\\s+long)?'\n"
REGEX_AFTER = r"""# Does this body touch an OBJECT? A guest load or store whose address is `base +/- displacement` is a
# member access: something is being treated as a struct, so its layout is needed. Used by the class check
# below, which must not demand a layout from a unit that never does this.
#
# The frame bases are NOT objects. sp0/sp1/pnx_sp are this generators own stack model (a stack argument is
# `rd32(sp0 + 0x4u)`, which is a read of the callers frame, not of a struct), and excluding them is what
# makes the predicate mean what it says - without the exclusion, seven units whose only displacement reads
# were stack arguments were counted as needing a layout they never touch. `self` deliberately still matches:
# it is the object.
_NOT_AN_OBJECT = r'(?!sp0\b|sp1\b|pnx_sp)'
_READS_A_MEMBER = re.compile(r'\b(?:rd8|rd16|rd32|rdf32|rdf64|wr8|wr16|wr32|wr64|wrf32|wrf64)\s*\(\s*'
                             + _NOT_AN_OBJECT + r'[A-Za-z_]\w*\s*[-+]')

""" + REGEX_BEFORE

BEFORE = """    cls_key = norm(cls)
    hit = layout.get(cls_key)
    if not hit:
        if cls:
            return None, None, None, 'class %s not typed' % cls
"""
AFTER = """    cls_key = norm(cls)
    hit = layout.get(cls_key)
    if not hit:
        # The class is NAMED (the oracle says who owns this entry) but not TYPED. That is only a problem
        # when this unit uses the object: 98 of the 143 rows refused for this one clause bind no this and
        # read no member, so there is no struct to name and the refusal charged them to a layout none of
        # them touches (build/object_use_31.py). The binding decision above already calls this shape a
        # plain function of the class; the class check must not contradict it. Where the object IS in play
        # - a this pointer, or a load/store through a base with a displacement - the layout really is the
        # requirement and we still refuse, naming the class, which is what 37 of those rows do.
        if cls and (self_var or _READS_A_MEMBER.search(body or '')):
            return None, None, None, 'class %s not typed' % cls
"""

HUNKS = [(REGEX_BEFORE, REGEX_AFTER, 1), (BEFORE, AFTER, 1)]


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        bak = TARGET + '.bak31freeclass'
        if not os.path.exists(bak):
            print('no .bak31freeclass to revert')
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(bak, encoding='utf-8').read())
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %s from .bak31freeclass' % TARGET)
        return 0
    if '_READS_A_MEMBER' in text:
        print('ALREADY APPLIED (%s)' % TARGET)
        return 0
    bad = [(b[:52], text.count(b), n) for b, _a, n in HUNKS if text.count(b) != n]
    if bad:
        for b, got, want in bad:
            print('ANCHOR COUNT %d (want %d) for %r - nothing touched' % (got, want, b))
        return 1
    open(TARGET + '.bak31freeclass', 'w', encoding='utf-8', newline='').write(text)
    new = text
    for b, a, n in HUNKS:
        new = new.replace(b, a)
    if new == text:
        print('REPLACE WAS A NO-OP')
        return 1
    for must in ('_READS_A_MEMBER = re.compile', "if cls and (self_var or _READS_A_MEMBER.search"):
        if must not in new:
            print('hunk did not land: %r' % must)
            return 1
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as e:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED, restored\n%s' % e)
        return 1
    print('applied %s (%d -> %d bytes), py_compile clean' % (TARGET, len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
