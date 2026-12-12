"""Fix build/control_tailcall_50.py so it can attribute the tail class at all.

Two defects, both in the probe, found by running it:

  1. it reversed only build/patch_tailcall_50.py, so the sabotaged generator still had pass 50b's raw
     fallback and 'refused without the rule' could never be true for the 326 constant-target rows;
  2. it counted ANY live refusal as 'blocked elsewhere' without asking whether the tail clause survived.
     A row whose refusal still names cow_tailcall is this rule's business, not another class's - which is
     exactly the difference build/why_tail_50.py had to be written to see.

Both patches are now reversed together, and a survivor is a MISS when the lift still holds a tail in one of
the two shapes the rules claim (a runtime target the predicate admits, or a constant target with no
registry entry) and nothing was written for it.
"""
import io
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
CTRL = 'build/control_tailcall_50.py'

OLD_IMPORT = "import patch_tailcall_50 as PR                                  # noqa: E402"
NEW_IMPORT = ("import patch_tailcall_50 as PR                                  # noqa: E402\n"
              "import patch_tail_raw_50b as PR2                                # noqa: E402")

OLD_SAB = """def sabotaged():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    n = 0
    for before, after, _c in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PR.HUNKS):
        print('   could only reverse %d of %d hunks' % (n, len(PR.HUNKS)))
        return None"""
NEW_SAB = """def sabotaged():
    # BOTH tail patches come out. Reversing only pass 50 left the sabotaged generator with 50b's raw
    # fallback installed, so 'refused without the rule' was unreachable for the 326 constant-target rows
    # and the arm reported a rule that worked as one that did nothing.
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    hunks = list(PR.HUNKS) + list(PR2.HUNKS)
    n = 0
    for before, after, _c in hunks:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(hunks):
        print('   could only reverse %d of %d hunks' % (n, len(hunks)))
        return None"""

OLD_MARK = """    if 'def tgt_of(expr):' in src or 'tail call through a runtime target' in src:
        print('   the rule survives reversal')
        return None"""
NEW_MARK = """    if ('def tgt_of(expr):' in src or 'tail call through a runtime target' in src
            or 'pass 50b joined cow_tailcall' in src):
        print('   the rule survives reversal')
        return None"""

OLD_COUNT = """        if not b:
            partial += 1
            continue"""
NEW_COUNT = """        if not b:
            # Does the lift still hold a tail in one of the TWO shapes the rules claim? If yes, this is a
            # miss; if the refusal simply moved on to another class, count it honestly as blocked.
            claimed = []
            for m in re.finditer(r'\\bcow_tailcall\\s*\\(', txt):
                i = m.end() - 1
                depth, j = 0, i
                while j < len(txt):
                    if txt[j] == '(':
                        depth += 1
                    elif txt[j] == ')':
                        depth -= 1
                        if depth == 0:
                            break
                    j += 1
                if j >= len(txt):
                    continue
                args = NZ.split_args(txt[i + 1:j])
                if not args or args[0].strip() != 'g' or len(args) < 5:
                    continue
                tgt = args[1].strip()
                mc = re.fullmatch(r'COW_IMG\\(\\s*0x([0-9a-fA-F]+)u?\\s*\\)', tgt)
                if mc:
                    key = mc.group(1).lower().lstrip('0')
                    if key not in reg:
                        claimed.append(tgt)
                elif NZ.indirect_helper_plan('cow_tailcall', tgt,
                                             [a.strip() for a in args[2:]], txt) is not None:
                    claimed.append(tgt)
            if claimed:
                missed += 1
                detail.append('%s: a claimed tail (%s) got nothing' % (e, claimed[0][:40]))
            else:
                partial += 1
            continue"""


def main():
    text = io.open(CTRL, encoding='utf-8').read()
    for old, new in ((OLD_IMPORT, NEW_IMPORT), (OLD_SAB, NEW_SAB), (OLD_MARK, NEW_MARK),
                     (OLD_COUNT, NEW_COUNT)):
        if old not in text:
            print('REFUSING: could not find\n  %s' % old[:120])
            return 1
        text = text.replace(old, new, 1)
    bak = CTRL + '.bakattrib'
    io.open(bak, 'w', encoding='utf-8').write(io.open(CTRL, encoding='utf-8').read())
    io.open(CTRL, 'w', encoding='utf-8', newline='\n').write(text)
    try:
        py_compile.compile(CTRL, doraise=True)
    except py_compile.PyCompileError as exc:
        io.open(CTRL, 'w', encoding='utf-8').write(io.open(bak, encoding='utf-8').read())
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('control_tailcall_50.py updated (4 replacements), py_compile clean')
    return 0


if __name__ == '__main__':
    sys.exit(main())
