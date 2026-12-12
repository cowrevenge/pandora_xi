r"""Pass 29e: the 32-bit path is an experiment, so it must not be able to book verdicts by accident.

The store is the thing the board counts. judge_x86 merges what it judged into build/judge/verdicts.json
exactly as the x64 path does, which is right when it is the path being trusted and destructive when it is a
probe: while diagnosing the x86 link I ran it from the command line several times and it overwrote twelve
rows with `native-x86` / nocompile / error verdicts, quietly replacing what the x64 path had proved.

So the 32-bit path now writes to a PROBE store by default and only touches the real one when
PNX_X86_BOOK=1 says it is being used for real. The tier it reports is the same either way - what changes is
only who is allowed to be damaged by it.

APPLY:  python build/patch_x86_scratch_store_29.py --apply
REVERT: python build/patch_x86_scratch_store_29.py --revert
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak-pass29-scratchstore'

BEFORE = """def judge_x86(entries):"""

AFTER = """def judge_x86(entries):
    # The verdict store is what the board counts, and this path is a diagnostic until it is trusted: it
    # merges into VERDICTS like the x64 path, so while it was being fixed every probe run replaced real
    # verdicts with `native-x86` nocompile/error rows (twelve rows at once, found by reading src back).
    # Default to a PROBE store; PNX_X86_BOOK=1 is the opt-in that says this run is judging for real."""

HUNKS = [(BEFORE, AFTER)]

# and the store redirect itself, applied right after the docstring block of judge_x86
B2 = """    if not os.path.isdir(VENDOR_WORKING):
        print('no vendor working clone at %s' % VENDOR_WORKING)
        return {}
    os.environ['COW_LIFT_SRC'] = TREE"""

A2 = """    if not os.path.isdir(VENDOR_WORKING):
        print('no vendor working clone at %s' % VENDOR_WORKING)
        return {}
    global VERDICTS
    if os.environ.get('PNX_X86_BOOK', '') != '1':
        VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_probe.json')
    os.environ['COW_LIFT_SRC'] = TREE"""

HUNKS = [(B2, A2)]


def main():
    revert = '--revert' in sys.argv[1:]
    src = io.open(TARGET, encoding='utf-8').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        io.open(TARGET, 'w', encoding='utf-8', newline='').write(
            io.open(BAK, encoding='utf-8').read())
        print('reverted judge_native.py from %s' % os.path.basename(BAK))
        return 0
    for i, (before, after) in enumerate(HUNKS, 1):
        n = src.count(before)
        if n != 1:
            print('HUNK %d ANCHOR found %d times, nothing written:\n%s' % (i, n, before[:120]))
            return 1
    if 'PNX_X86_BOOK' in src:
        print('already applied')
        return 0
    for before, after in HUNKS:
        src = src.replace(before, after, 1)
    try:
        compile(src, TARGET, 'exec')
    except SyntaxError as exc:
        print('PATCHED SOURCE DOES NOT COMPILE: %s (nothing written)' % exc)
        return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(
        io.open(TARGET, encoding='utf-8').read())
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(src)
    print('patched judge_native.py (%d hunk(s), py_compile clean)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
