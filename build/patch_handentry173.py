r"""PASS 173 patch: the entry of a hand-written model is the definition whose RESULT the adapter returns.

Rows: the five census rows refused with `hand-written model, the adapter names N of the M definitions ... which
one is the entry could not be settled without guessing` (0x101b3f70 and four siblings).

adopt_hand_model (:4214) already refuses to guess: the ENTRY is the one definition the adapter calls, and when
the adapter calls several (a hand model factors `..._fcw_of` or a dot product next to its entry) it narrows to
the one whose result is assigned AND an `rt_return(g, r)` exists. That last test is too weak in exactly one way,
and the unit itself supplies the missing fact. 0x101b3f70:

    const uint32_t hwnd  = cow_ime_owner_hwnd(owner_addr);
    const uint32_t eax   = cow_ime_query_composition(hwnd, scratch, owner_addr);
    ...
    rt_return(g, eax, 0u);

Both calls are `= name(` and an rt_return exists, so the existing arm sees two candidates and declines. But the
return names the VARIABLE, and the variable was assigned from ONE of them. `rt_return(g, eax, ...)` says, in the
adapters own words, which call produced the value this entry hands back - and only the entry returns a value for
the guest, because that is what an entry IS: the function the harness calls at 0x<entry> whose eax the machine
then compares. The helpers are arguments on the way to it.

The rule is therefore a strictly narrower question asked only where the old rule already gave up:
  * take the variable `rt_return(g, VAR, ...)` names (all occurrences must agree - two different returned
    variables means the adapter shape is not the one this was written for);
  * among the definitions the adapter calls, keep those that assigned THAT variable
    (`<integer type> VAR = name(...)`);
  * fire only on exactly one, which is the entry. Anything else keeps the refusal and its existing sentence.
Placement is the safety: it runs inside `if len(called) > 1:` and only after the existing `ret_calls` narrowing
has failed to produce one, so every unit that ships today takes an unchanged path (asserted by the no-drift arm).

Usage: python build/patch_handentry173.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak173'

H_BEFORE = """        if len(ret_calls) == 1:
            called = ret_calls
    if len(called) != 1:"""
H_AFTER = r"""        if len(ret_calls) == 1:
            called = ret_calls
        if len(called) != 1:
            # PASS 173: the adapters own return statement names the VALUE this entry hands to the machine, and
            # a value is not invented - it was assigned from one of these calls. `rt_return(g, eax, ...)` is
            # therefore the statement that says which of the called definitions IS the entry: the harness calls
            # the entry at 0x<entry> and compares what it returns in eax, so the definition whose result feeds
            # that word is the entry and the others are helpers on the way to it. Asked only where the rule
            # above already gave up, and it fires only when every rt_return agrees on one variable and exactly
            # one called definition assigned THAT variable in the SAME statement (the two tests must be one
    # pattern: asked separately, every definition passes the global `TYPE var =` test). Anything looser
    # keeps the refusal below, with its existing
            # wording. Nothing that ships today reaches this line.
            _rv173 = {m.group(1) for m in re.finditer(
                r'rt_return\s*\(\s*g\s*,\s*([A-Za-z_]\w*)\s*[,)]', adapter)}
            if len(_rv173) == 1:
                _var173 = _rv173.pop()
                _entry173 = [d for d in called
                             if re.search(r'\b(?:const\s+|volatile\s+)?'
                                          r'(?:uint32_t|CowU32|unsigned\s+int|unsigned|size_t|int|long'
                                          r'|bool|_Bool)\s+%s\s*=\s*%s\s*\('
                                          % (re.escape(_var173), re.escape(d.group(2))), adapter)]
                if len(_entry173) == 1:
                    called = _entry173
    if len(called) != 1:"""

MARKERS = [
    'PASS 173: the adapters own return statement names the VALUE',
    "_rv173 = {m.group(1) for m in re.finditer(",
    "_entry173 = [d for d in called",
    'which of the called definitions IS the entry',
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
    for i, (b, a, c) in enumerate(HUNKS, 1):
        if text.count(b) != c:
            sys.exit('hunk %d: before-text found %d, expected %d' % (i, text.count(b), c))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text
    for b, a, c in HUNKS:
        t = t.replace(b, a, c)
    for m in MARKERS:
        if m not in t:
            sys.exit('marker not written: %r' % m[:70])
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))


HUNKS = [(H_BEFORE, H_AFTER, 1)]

if __name__ == '__main__':
    main()

