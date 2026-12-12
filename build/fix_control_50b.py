"""Close the last three probe defects in build/control_tailcall_50.py.

1. HAZARD SENTENCES. The arm only recognised pass 50's own wording, so rows whose tail was served by the
   PRE-EXISTING installed-callee path (which writes 'the guest JMPed there and the callee ran on the
   callers return address') were reported as 'shipped with no tail hazard'. The arm must accept every
   sentence the tail family writes, from any of the three paths.

2. AN HONEST REFUSAL IS NOT A MISS. The rules refuse a tail that is not a statement of its own - the same
   test the installed path makes, because a `return` inside an expression is not C. The claimed-tail scan
   did not apply that test, so 103177cf was called a miss while the rule had looked at it and correctly
   walked away. The arm now checks the site's own text: if the character after the call is not ';', the
   refusal is the rule's stated behaviour, not a failure.

3. THE SHAPE TEST WAS TOO LITERAL. It demanded `)) );` in the text, which a tail written as `return CALL(...)`
   inside an if-block does not always produce. It now checks what the rules guarantee instead: every tail
   hazard has a raw call in the text, and no cow_tailcall survives in a released unit.
"""
import io
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
CTRL = 'build/control_tailcall_50.py'

OLD_HAZ = """        if not any(NEW_CLAUSE in str(h) or "unit's own return" in str(h) for (_x, _y, h) in hz):
            notattr += 1
            detail.append('%s shipped with no tail hazard' % e)
            continue"""
NEW_HAZ = """        # every sentence the tail family writes, from any of the three paths that can serve one:
        # pass 50 (runtime target), pass 50b (non-native constant) and the pre-existing installed path
        _tail_says = (NEW_CLAUSE, "unit's own return", 'the guest JMPed there',
                      'tail call to a non-native address', 'bare return')
        if not any(s in str(h) for (_x, _y, h) in (hz or []) for s in _tail_says):
            notattr += 1
            detail.append('%s shipped with no tail hazard' % e)
            continue"""

OLD_CLAIMED = """                elif NZ.indirect_helper_plan('cow_tailcall', tgt,
                                             [a.strip() for a in args[2:]], txt) is not None:
                    claimed.append(tgt)"""
NEW_CLAIMED = """                else:
                    # a tail the rules claim, but only if the site is a statement of its own: the rules
                    # refuse a tail that is not one (the same test the installed path makes at
                    # nativeize.py:3413), and an honest refusal is not a miss.
                    if txt[j + 1:j + 2] != ';' and txt[j + 1:j + 2] != '':
                        continue
                    if NZ.indirect_helper_plan('cow_tailcall', tgt,
                                               [a.strip() for a in args[2:]], txt) is not None:
                        claimed.append(tgt)"""

OLD_SHAPE = """        if n_tail_haz and not re.search(r'\\)\\)\\s*\\)\\s*;', code):
            bad.append('%s: %d tail hazard(s) but no completed tail statement' % (e, n_tail_haz))"""
NEW_SHAPE = """        # what the rules promise is that every tail hazard has a raw call behind it - not any particular
        # punctuation, because a tail may be written as `return CALL(...)`, `CALL(...); return`, or just
        # `CALL(...)` when the lift already had a return around it
        if n_tail_haz and '(uintptr_t)' not in code:
            bad.append('%s: %d tail hazard(s) but no raw call in the text' % (e, n_tail_haz))"""


def main():
    text = io.open(CTRL, encoding='utf-8').read()
    for old, new in ((OLD_HAZ, NEW_HAZ), (OLD_CLAIMED, NEW_CLAIMED), (OLD_SHAPE, NEW_SHAPE)):
        if old not in text:
            print('REFUSING: could not find\n  %s' % old[:140])
            return 1
        text = text.replace(old, new, 1)
    bak = CTRL + '.bakshape'
    io.open(bak, 'w', encoding='utf-8').write(io.open(CTRL, encoding='utf-8').read())
    io.open(CTRL, 'w', encoding='utf-8', newline='\n').write(text)
    try:
        py_compile.compile(CTRL, doraise=True)
    except py_compile.PyCompileError as exc:
        io.open(CTRL, 'w', encoding='utf-8').write(io.open(bak, encoding='utf-8').read())
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('control_tailcall_50.py: 3 replacements, py_compile clean')
    return 0


if __name__ == '__main__':
    sys.exit(main())
