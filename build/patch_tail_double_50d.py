"""Pass 50d: never write a second `return` where the lift already has one.

The shipped unit 0x10327f76 reads

    uint32_t CCmdQueue_ctor_eh_unwind_2(uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx)
    {
    return return ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10269140u)(...);

`error: expected expression`, and the `in_return` flag that exists to prevent exactly this said False -
build/test_inside_return_50.py shows the helper answering True for the same text once the emitted call is
swapped back for the lift's `cow_tailcall(...)`. So the flag is right when it is computed and wrong by the
time it is used, somewhere in a loop that mutates `out` while a caller holds spans measured against the
older text (the ordering trap this file already documents for bridges at "a bridge call landed INSIDE
another call's scratch slot").

Fixing the flag's provenance would mean re-plumbing the caller loop; the invariant is cheap to enforce
where it matters instead: at the moment of splicing, look at the text that is actually there, and if the
site already sits after a `return`, drop the `return` this rule is about to add. Two places, because both
tail paths splice their own return: pass 50's runtime-target loop and the positional-helper caller that
feeds pass 50b's fallback. It is a guard on the emission, not a new capability - which is the direction
that keeps `return` count a property of the text rather than of a flag.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak50ddbl'

# --- pass 50's own loop: it has the span and the live text
A1 = """            out = out[:_s] + _vrepl + out[_e:]
            _vt_changed = True
"""
B1 = """            if _helper == 'cow_tailcall' and _vrepl.lstrip().startswith('return ') \\
                    and _inside_return(out, _s):
                # the lift's own return is still there; a second one is not C. Read the TEXT at splice
                # time rather than trusting a flag computed earlier against a text since rewritten.
                hazards.append('0x%x: the tail rule dropped its own return because the site already '
                               'sits after one (the lift wrote `return cow_tailcall(...)`) - the '
                               'invariant is checked against the live text, not a flag' % tgt_of(_tgt))
                _vrepl = _vrepl.lstrip()[len('return '):]
            out = out[:_s] + _vrepl + out[_e:]
            _vt_changed = True
"""

# --- the positional-helper caller that feeds pass 50b's raw fallback
A2 = """            if repl is None or repl == out[s:e]:
                continue
            out = out[:s] + repl + out[e:]
            changed = True
"""
B2 = """            if repl is None or repl == out[s:e]:
                continue
            if helper == 'cow_tailcall' and repl.lstrip().startswith('return ') \\
                    and _inside_return(out, s):
                # same guard as the runtime-target path: the `return` belongs to the lift
                hazards.append('0x%x: the tail rule dropped its own return because the site already '
                               'sits after one (checked against the live text at splice time)' % tgt)
                repl = repl.lstrip()[len('return '):]
            out = out[:s] + repl + out[e:]
            changed = True
"""

HUNKS = [(A1, B1, 1), (A2, B2, 1)]
MARKERS = ("dropped its own return because the site already", "not a flag")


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
            print('REFUSING: marker %r missing' % marker)
            return 1
    if MARKERS[0] in text:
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
