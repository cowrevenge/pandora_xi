r"""Pass 30: a field that is dereferenced and only ever ADDED to is a pointer, not a conflict.

WHY THIS IS THE CLASS. build/price_typing_30.py and build/price_conflicts_30.py measured the untyped-offset
clause, which is brief step 1 and the largest class this tree can fix by itself. The census puts it at the
bottom of 876 (XiAtelBuff 0x170), 643 (CTkMenuCtrlData 0x8) and 402 (CTkMenuMng 0x82) dependent rows, and
the dominant refusal shape is one string:

    kind=conflict  kinds_seen=addr|arith|load:rd32|wr32

tools/mine_fields.py's kind_of() says a field used BOTH as an address and in arithmetic is a conflict, and
that policy is earned - its own docstring names the casualty ("that is how field_0x840 shipped as void* and
then got XORed"). But `arith` is one boolean set by ANY of

    ^ & | + - * /     or a comparison against a non-zero value

and adding to a loaded word is exactly what you do with a POINTER: walk an array, offset a buffer, advance
a cursor. XOR, AND, OR, MUL and DIV are what you do with an INTEGER - and those are what broke field_0x840.
So the boolean is mixing the case that should stay refused with the case that was never in doubt.

THE RULE, as narrow as the evidence allows: when a field is dereferenced (`addr`) AND the only arithmetic
ever seen on it is + or -, and it was never compared to a non-zero value, it is a POINTER. Anything else -
a bitwise or multiplicative operator, or a non-zero comparison - keeps it a conflict, listed not guessed.
Measured before writing (build/conflicts_30.json): of 204 conflict offsets with both kinds of evidence, 59
qualify (gating 85 census rows) and 145 stay conflicts (236 rows), and the ones that stay are exactly the
ugly ones - `XiAtelBuff 0x170 ops=*+-~`, `XiSkeletonActor 0x840 ops=&+`, `YmScheduler 0x36 ops=*+-|`.

To make that auditable rather than implied, the operators are RECORDED per offset and printed in
kinds_seen, so fields.csv shows `arith(+-)` or `arith(*+-~)` and anyone can disagree with the specific
evidence, not with a boolean.

CONTROL: build/control_arith_pointer_30.py - attributable (a row that releases with the rule and refuses
without it), predicate (synthetic records through the real kind_of, including the field_0x840 shape),
no-downgrade (regenerated fields.csv vs the committed one: same rows, and the ONLY permitted change is
conflict -> pointer), can-fail (the value-ish population must still be conflict), and compile (types/check32.c
at -m32 and -m64 through tools/build.py's own gate).
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'mine_fields.py')

REC_INIT = """        rec = acc.setdefault(off, {'widths': set(), 'addr': False, 'float': False,
                                   'arith': False, 'ops': set()})
"""
REC_NEW = """        rec = acc.setdefault(off, {'widths': set(), 'addr': False, 'float': False,
                                   'arith': False, 'ops': set(),
                                   # WHICH operators made it arithmetic, kept so the decision is auditable
                                   # and so the pointer rule can tell + from ^ (see kind_of)
                                   'arith_ops': set(), 'arith_cmp': False})
"""

NOTE_BEFORE = """    def note(off, key):
        if off in acc:
            acc[off][key] = True
"""
NOTE_AFTER = """    def note(off, key):
        if off in acc:
            acc[off][key] = True

    def note_use(off, text, cmp_=False):
        \"\"\"Record which operators the arithmetic evidence actually consisted of.

        The boolean is kept (nothing that read `arith` changes behaviour), and this adds the detail the
        pointer rule needs. A comparison against a non-zero value is marked separately: adding to a
        pointer is ordinary, comparing one to 7 is not.
        \"\"\"
        if off not in acc:
            return
        if cmp_:
            acc[off]['arith_cmp'] = True
        for ch in text:
            if ch in '^&|*/+-':
                acc[off]['arith_ops'].add(ch)
"""

LOOP1_BEFORE = """    for m in re.finditer(r'\\b(?:%s)\\(\\s*self((?:\\s*[-+]\\s*0x[0-9a-fA-F]+u?)?)\\s*\\)'
                         r'\\s*(?:%s|%s%s)' % (OP_ALTS, ARITH_OPS, CMP_OPS, NEG_ZERO), body):
        note(offset_of(m.group(1)), 'arith')
"""
LOOP1_AFTER = """    for m in re.finditer(r'\\b(?:%s)\\(\\s*self((?:\\s*[-+]\\s*0x[0-9a-fA-F]+u?)?)\\s*\\)'
                         r'\\s*(?:%s|%s%s)' % (OP_ALTS, ARITH_OPS, CMP_OPS, NEG_ZERO), body):
        note(offset_of(m.group(1)), 'arith')
        note_use(offset_of(m.group(1)), m.group(0),
                 bool(re.search(r'(?:<=|>=|==|!=|<|>)', m.group(0))))
"""

LOOP2_BEFORE = """    for m in re.finditer(r'(?:%s|%s%s)\\s*(?:\\(+\\s*(?:uint8_t|uint16_t|uint32_t|int)\\s*\\)+\\s*)?'
                         r'\\b(?:%s)\\(\\s*self((?:\\s*[-+]\\s*0x[0-9a-fA-F]+u?)?)\\s*\\)'
                         % (ARITH_OPS, CMP_OPS, NEG_ZERO, OP_ALTS), body):
        note(offset_of(m.group(1)), 'arith')
"""
LOOP2_AFTER = """    for m in re.finditer(r'(?:%s|%s%s)\\s*(?:\\(+\\s*(?:uint8_t|uint16_t|uint32_t|int)\\s*\\)+\\s*)?'
                         r'\\b(?:%s)\\(\\s*self((?:\\s*[-+]\\s*0x[0-9a-fA-F]+u?)?)\\s*\\)'
                         % (ARITH_OPS, CMP_OPS, NEG_ZERO, OP_ALTS), body):
        note(offset_of(m.group(1)), 'arith')
        note_use(offset_of(m.group(1)), m.group(0),
                 bool(re.search(r'(?:<=|>=|==|!=|<|>)', m.group(0))))
"""

KIND_BEFORE = """    if addr and arith:
        return 'conflict'
"""
KIND_AFTER = """    if addr and arith:
        # Additive use of a word that is ALSO dereferenced is pointer arithmetic, which is why the two
        # pieces of evidence coexist at all: you walk an array you also read through. A bitwise or
        # multiplicative operator, or a comparison against a non-zero value, is what you do to an INTEGER,
        # and that is the case that burned this tree before (field_0x840 shipped as void* and got XORed).
        # So the tie breaks only in the narrow direction the evidence supports - and the operators are
        # recorded and printed, so the claim can be checked per field instead of believed per rule.
        ops = rec.get('arith_ops') or set()
        if ops and not rec.get('arith_cmp') and not (ops - set('+-')):
            return 'pointer'
        return 'conflict'
"""

SEEN_BEFORE = """    if rec.get('arith'):
        seen.append('arith')
"""
SEEN_AFTER = """    if rec.get('arith'):
        ops = ''.join(sorted(rec.get('arith_ops') or ()))
        seen.append('arith(%s%s)' % (ops, '~' if rec.get('arith_cmp') else ''))
"""

MERGE_INIT_BEFORE = """            tgt = mined.setdefault(key, {
                'class': cls, 'offset': off, 'widths': set(), 'ops': set(),
                'addr': False, 'float': False, 'arith': False, 'vtable': False,
                'fns': set(), 'multi_self': 0, 'csrc': set()})
"""
MERGE_INIT_AFTER = """            tgt = mined.setdefault(key, {
                'class': cls, 'offset': off, 'widths': set(), 'ops': set(),
                'addr': False, 'float': False, 'arith': False, 'vtable': False,
                'arith_ops': set(), 'arith_cmp': False,
                'fns': set(), 'multi_self': 0, 'csrc': set()})
"""

MERGE_BEFORE = """            for k in ('addr', 'float', 'arith', 'vtable'):
                if rec.get(k):
                    tgt[k] = True
"""
MERGE_AFTER = """            for k in ('addr', 'float', 'arith', 'vtable', 'arith_cmp'):
                if rec.get(k):
                    tgt[k] = True
            # the operators union rather than overwrite: one unit may only ever add to the field and
            # another may XOR it, and the merged record has to show the XOR or the pointer rule would
            # type a field that some caller uses as an integer.
            tgt['arith_ops'] = set(tgt.get('arith_ops') or ()) | set(rec.get('arith_ops') or ())
"""

# (before, after, expected_count)
HUNKS = [(REC_INIT, REC_NEW, 2),
         (NOTE_BEFORE, NOTE_AFTER, 1),
         (LOOP1_BEFORE, LOOP1_AFTER, 1),
         (LOOP2_BEFORE, LOOP2_AFTER, 1),
         (KIND_BEFORE, KIND_AFTER, 1),
         (SEEN_BEFORE, SEEN_AFTER, 1),
         (MERGE_INIT_BEFORE, MERGE_INIT_AFTER, 1),
         (MERGE_BEFORE, MERGE_AFTER, 1)]


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        bak = TARGET + '.bak30arith'
        if not os.path.exists(bak):
            print('no .bak30arith to revert')
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(bak, encoding='utf-8').read())
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %s from .bak30arith' % TARGET)
        return 0
    if 'def note_use(' in text:
        print('ALREADY APPLIED (%s)' % TARGET)
        return 0
    bad = [(b[:50], text.count(b), n) for b, _a, n in HUNKS if text.count(b) != n]
    if bad:
        for b, got, want in bad:
            print('ANCHOR COUNT %d (want %d) for %r - nothing touched' % (got, want, b))
        return 1
    open(TARGET + '.bak30arith', 'w', encoding='utf-8', newline='').write(text)
    new = text
    for b, a, n in HUNKS:
        new = new.replace(b, a)
    if new == text:
        print('REPLACE WAS A NO-OP')
        return 1
    for must in ('def note_use(', "return 'pointer'", "arith(%s%s)"):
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
