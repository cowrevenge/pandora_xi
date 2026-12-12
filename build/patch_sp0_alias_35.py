"""Pass 35: drop the sp0 frame alias the frame pass left behind when nothing reads it.

The board blocks 1,362 installed units on exactly one guest-shape tell, `sp0 slot` (tools/build.py GUEST_TELLS),
and build/sp0_census_34.py measured the population:

    units blocked only by that tell : 1,362
    a DEAD `const unsigned char *sp0 = pnx_sp0 + (0);` with no reader : 1,269
    that really USES the alias                                        :     0
    a different form (sp0 is a real PARAMETER of the unit)            :    93   <- left alone, it is not this rule
    GOLD units inside the dead group                                  :    15   <- their bytes move, so they re-judge

The line is this generator's own leftover. The frame pass replaces every `sp0`/`g->esp` use with
`(uint32_t)(uintptr_t)(pnx_sp0 + (off))` over its own host stack buffer, and separately re-declares the name it
just emptied (`nativeize.py:1947`, `const unsigned char *%s = pnx_sp0 + (%d);`). When the name is `sp0` itself at
offset 0 the declaration is an alias of the base that nothing reads - a dead local. The classifier is not being
pedantic: it asks whether the unit still names the guest stack pointer, and after this deletion it does not.

FAIL CLOSED, in the one place it can be: the deletion happens AFTER the frame pass has already refused any unit
that still uses sp0/sp1 outside declarations (nativeize.py:2310), and it re-checks itself - if ANY bare `sp0`
reference survives once the alias line is removed, the line is put back and the unit is refused exactly as it is
today. So the only text this rule can produce is a unit that compiles without the name, and the compile gate plus
the judge decide the row.

Verified before installing: 1,269 units become classifier-clean, 0 lose a reader, and the 15 gold units in the
group are re-judged rather than trusted.
"""
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BACKUP = TARGET + '.bak35sp0'

BEFORE_A = """    # pnx_sp0 is our own buffer base and a `const unsigned char *sp1 = ...` is a frame pointer we
    # defined; anything ELSE still naming sp0/sp1 is a guest-frame use this pass did not model
    if re.search(r'\\bsp0\\b|\\bsp1\\b',
                 re.sub(r'^\\s*const\\s+unsigned\\s+char\\s*\\*\\s*\\w+\\s*=.*$', '', rest, flags=re.M)):"""

AFTER_A = """    # pass 35: the frame pass re-declares the name it just emptied, so a unit can carry
    # `const unsigned char *sp0 = pnx_sp0 + (0);` with nothing reading it - 1,269 installed units are blocked
    # from native on that one dead line (build/sp0_census_34.py; 0 of them use it, 93 name sp0 as a real
    # parameter and are left to a different rule). Deleting an unused local is behaviour-preserving BY
    # CONSTRUCTION, and it is checked again here: after the line is removed, if ANY bare sp0 reference still
    # exists the line goes back and the unit is refused exactly as before. It can only fire on text that has no
    # reader. This runs after the check below, which already refuses a unit that uses sp0 outside declarations.
    _sp0_alias = re.compile(r'^[ \\t]*const unsigned char \\*sp0 = pnx_sp0 \\+ \\(0\\);[ \\t]*\\n', re.M)
    _aliases = _sp0_alias.findall(rest)
    if _aliases:
        _trial = _sp0_alias.sub('', rest)
        # do NOT blank the declaration lines while looking for a reader: `const unsigned char *q = sp0 + (4);`
        # IS a reader of the alias, and a guard that strips it deletes the base and leaves q undeclared - the
        # controls predicate arm caught exactly that. pnx_sp0 is safe from this search because `_` is a word
        # character, so the lookbehind keeps our own buffer base from reading as the guest name.
        if not re.search(r'(?<![\\w.])sp0\\b', _trial):
            rest = _trial
            # a stray ';' left on its own line is the trace the rewrite left where the binding was; it is
            # only ours to remove once the frame it belonged to is gone
            rest = re.sub(r'\\n([ \\t]*;[ \\t]*\\n)(?:[ \\t]*;[ \\t]*\\n)+', lambda m: '\\n' + m.group(1), rest)
    # pnx_sp0 is our own buffer base and a `const unsigned char *sp1 = ...` is a frame pointer we
    # defined; anything ELSE still naming sp0/sp1 is a guest-frame use this pass did not model
    if re.search(r'\\bsp0\\b|\\bsp1\\b',
                 re.sub(r'^\\s*const\\s+unsigned\\s+char\\s*\\*\\s*\\w+\\s*=.*$', '', rest, flags=re.M)):"""

HUNKS = [(BEFORE_A, AFTER_A, 1)]
MARKERS = ("_sp0_alias = re.compile(", "if not re.search(r'(?<![\\w.])sp0\\b', _trial):",
           "rest = _trial")


def apply_patch():
    text = open(TARGET, encoding='utf-8').read()
    for before, after, count in HUNKS:
        got = text.count(before)
        if got != count:
            print('anchor found %d times, expected %d:\n%s' % (got, count, before[:200]))
            return 1
    if not os.path.exists(BACKUP):
        shutil.copy2(TARGET, BACKUP)
    for before, after, _count in HUNKS:
        text = text.replace(before, after)
    for marker in MARKERS:
        if marker not in text:
            print('hunk did not land: %s' % marker[:60])
            if os.path.exists(BACKUP):
                shutil.copy2(BACKUP, TARGET)
            return 1
    try:
        compile(text, TARGET, 'exec')
    except SyntaxError as exc:
        print('patched file does not compile: %s' % exc)
        if os.path.exists(BACKUP):
            shutil.copy2(BACKUP, TARGET)
        return 1
    open(TARGET, 'w', encoding='utf-8').write(text)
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
    if '--check' in sys.argv:
        sys.exit(subprocess.call([sys.executable, '-c', 'import ast,sys;'
                                  'ast.parse(open(sys.argv[1],encoding="utf-8").read())', TARGET]))
    sys.exit(apply_patch())
