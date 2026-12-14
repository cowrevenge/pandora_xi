"""PASS 161 patch: a NEGATIVE offset on typed self is the claim the pointer-parameter branch
already makes - so stop refusing it and record it the same way.

tools/nativeize.py deref() has two branches for an access whose base is a typed object:

  typed self (:5143-5154)              if off < 0: return None, 'negative offset on self'
  typed pointer parameter (:5171-5188) if off < 0: emit  *(T *)((char *)(p) - N)  + a hazard

The second one is the file's own answer to the same question, written with its reasoning:

    "The old code refused here. The arithmetic is valid C - the cast to char * already made the
    displacement BYTES, and subtracting below the base is what the guest did - so what a negative
    offset really claims is that the unit reads BELOW the object this parameter points at. That may
    be a field of an enclosing structure or may be out of bounds, and the judge is the thing that
    decides; recording it is what this tree does with a claim it cannot prove."

`self` is the same situation with a class name attached: the lifts emit e.g.

    g->eax = rd32(self - 0x34u);            (0x10084f00)
    if (rd32(self - 0x1cu) == 1u)           (0x10188ca0)

which is a load whose address is 0x34 bytes below the object. The class layout cannot answer for
memory below offset 0 - that is exactly why the branch refused - but the pointer-parameter branch
established the house treatment: emit the address arithmetic on the typed pointer, name the claim in
a hazard, and let the judge decide. Refusing only hides a shape the tree already ships elsewhere.

SCOPE, kept as narrow as the evidence:
  - only a bare `self` / `self - K` base (the branch's own regex), and only when there is no leading
    `&`: `&self - K` is the subobject-address case, whose value is the ADDRESS, and the deref form
    this rule emits would read it instead of naming it. Those keep refusing.
  - the type comes from OPC.get(op, 'uint32_t') - the width the ACCESS means, exactly as the
    pointer-parameter branch does - so rd8/wr16/rd32 keep their widths and nothing is widened.
  - the positive-offset path is untouched, so no unit that reads a real field can drift.

Usage: python build/patch_negself161.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak161'

BEFORE = r"""        if m:
            off = disp_off(m.group(1), m.group(2), m.group(3))
            if off < 0:
                return None, 'negative offset on self'"""

AFTER = r"""        if m:
            off = disp_off(m.group(1), m.group(2), m.group(3))
            if off < 0:
                # PASS 161: the pointer-parameter branch below already answers this question (:5176
                # - its own comment says "The old code refused here") and this branch simply never
                # got the same treatment. `self - 0x34u` is a load whose address is below the
                # object; the class layout cannot speak for memory under offset 0, so the honest
                # form is the address arithmetic on the typed pointer, with the claim named in a
                # hazard and the judge deciding it. A leading `&` is the SUBOBJECT-address case,
                # where the value is the address itself and a deref would read it instead of naming
                # it - that keeps refusing. Type comes from the access width, never wider.
                if m.group(0).lstrip().startswith('&'):
                    return None, 'negative offset on self (address form)'
                _t161 = OPC.get(op, 'uint32_t')
                hazards_frame.append(
                    'accesses %d bytes BELOW the typed object %s (a negative offset on self): the '
                    'site may be a field of an enclosing structure or out of bounds, and the judge '
                    'decides' % (-off, self_var))
                return '*(%s *)((char *)(%s) - %du)' % (_t161, self_var, -off), ''"""

HUNKS = [(BEFORE, AFTER, 1)]

MARKERS = [
    'PASS 161: the pointer-parameter branch below already answers this question',
    "return None, 'negative offset on self (address form)'",
    '_t161 = OPC.get(op, ',
    'a negative offset on self): the ',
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
