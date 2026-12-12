r"""Pass 29, patch 29h: the 32-bit path must assemble its tree and name its callee closure, like run().

With the image compiling, the 32-bit prover reported

    no_adapter   0x100010e0  no src/lifted file for this entry

which is not an adapter problem at all - it is the prover being pointed at COW_LIFT_SRC = TREE while
nothing has put our unit and shim there. `run()` (the 64-bit path) does two things this path forgot:

  1. assemble(entries) - rebuilds build/judge_tree: their layout/, the rise bridge headers, our
     classes.h and xi_native.h, the shim cow_<e>.c and the native unit, and the headers the unit
     includes. Without it the scratch tree is whatever an earlier 64-bit run left, or nothing.
  2. COW_LIFT_EXTRA_SRCS with the callee closure plus layout/calls.c. A native unit that really calls
     another native unit is a LINK dependency; assemble copies the callee in so the header resolves,
     but the prover builds its source list from --entries plus EXTRA_SRCS, so the copy alone still
     links as LNK2019 (that comment is run()'s, written when the 64-bit path met it).

Both are copied rather than re-invented, so the two harnesses differ only in target and flags, which is
the whole point of having the second one: a verdict from the 32-bit harness must be the same verdict
the 64-bit one would give, or it is not evidence.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

BEFORE = """    os.environ['COW_LIFT_SRC'] = TREE
    os.environ['COW_LIFT_TAG'] = 'pnx32'
"""
AFTER = """    # the two things run() does that this path had not been doing. Without assemble() the scratch tree
    # holds no shim and no unit and the prover answers 'no src/lifted file for this entry' (which it
    # calls no_adapter); without the callee closure a unit that calls another native unit links LNK2019.
    # Same code as run(), so the only difference between the harnesses is the target.
    if not assemble(entries):
        print('  could not assemble the scratch tree for the 32-bit run')
        return {}
    _extras, _seen = [], set()
    for e in entries:
        for p in callee_closure(e):
            if p.endswith('.c') and p not in _seen:
                _seen.add(p)
                _extras.append(p)
            if len(_extras) >= 300:
                break
        if len(_extras) >= 300:
            break
    os.environ['COW_LIFT_EXTRA_SRCS'] = ','.join(
        ['layout/calls.c'] + _extras) if _extras else 'layout/calls.c'
    os.environ['COW_LIFT_SRC'] = TREE
    os.environ['COW_LIFT_TAG'] = 'pnx32'
"""

HUNKS = [(BEFORE, AFTER), ("""    # the 32-bit harness needs the loader that maps the image at its preferred base
    for extra in ('runtime\\\\win32\\\\loader.c', 'runtime\\\\win32\\\\bridge.c'):
""", """    # COW_LIFT_EXTRA_SRCS is read at IMPORT time (lift_proof.py:127), and in a long-lived process the
    # prover may already be imported, where the environment assignment above is too late - so set the
    # attribute too, exactly as the BUILD_DIR and IMG_DIR overrides above do.
    LP.EXTRA_SRCS = [s for s in (os.environ.get('COW_LIFT_EXTRA_SRCS') or 'layout/calls.c').split(',')
                     if s]
    # the 32-bit harness needs the loader that maps the image at its preferred base
    for extra in ('runtime\\\\win32\\\\loader.c', 'runtime\\\\win32\\\\bridge.c'):
""")]


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        bak = TARGET + '.bak29h'
        if not os.path.exists(bak):
            print('no .bak29h to revert')
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(bak, encoding='utf-8').read())
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %s from .bak29h' % TARGET)
        return 0
    if 'could not assemble the scratch tree for the 32-bit run' in text:
        print('ALREADY APPLIED (%s)' % TARGET)
        return 0
    bad = [(b, text.count(b)) for b, _a in HUNKS if text.count(b) != 1]
    if bad:
        for b, n in bad:
            print('ANCHOR COUNT %d for %r - expected 1, nothing touched' % (n, b[:60]))
        return 1
    open(TARGET + '.bak29h', 'w', encoding='utf-8', newline='').write(text)
    new = text
    for b, a in HUNKS:
        new = new.replace(b, a, 1)
    if new == text:
        print('REPLACE WAS A NO-OP')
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
