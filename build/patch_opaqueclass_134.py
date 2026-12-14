r"""PASS 134 rule: a class the unit never indexes needs a NAME, not a LAYOUT.

The clause in tools/nativeize.py (4871) refuses

    if cls and (self_var or _READS_A_MEMBER.search(body or '')):
        return None, None, None, 'class %s not typed' % cls

and _READS_A_MEMBER is

    (rd8|rd16|rd32|...)\s*\(\s*<not-an-object>[A-Za-z_]\w*\s*[-+]

any base name with a displacement - `rd32(t5 + 0xfcu)`, `rd8(ecx + 1u)`, even `rd32(sp0 + 4u)`. That is a fair
question for the classifier ("does this unit do pointer arithmetic at all") and the wrong question for a
layout. Measured on the 24 rows that still carry `class X not typed` after pass 133 (build/split_self_134.py,
which asks the shipping regexes rather than a re-implementation): only TWO of them read a member through the
object; the rest bind a this and hand it to callees, or read only through locals that are not the object. All
24 were charged to a layout none of them uses.

What C actually needs is the distinction this rule encodes: a member access through the object requires the
struct to exist, while a POINTER to a type nobody has laid out is legal (an incomplete type is fine to name as
`struct X *`). So the refusal now fires only when the object itself is indexed - through `self` or through a
local copied from it, which is the shape rise emits for a this it keeps in a variable - and the row keeps the
precise reason, including how many accesses need the layout. The pass-31 note in this clause said as much
("there is no struct to name") but tested the wrong predicate to decide it.

Fail-closed and reviewable:
  - the decision is one module-level function, object_member_uses(), so the control asks the SHIPPING predicate;
  - PNX_OPAQUE_CLASS=0 restores the old behaviour for the attributable arm;
  - a released unit carries a hazard saying it names an untyped class as a pointer only, so the tree records
    the claim per unit instead of the rule being believed;
  - the release gate still compiles every released unit at x64 AND x86, which is what proves the incomplete
    type is genuinely fine (and it is the reason not to also declare a fake struct in classes.h: nothing in
    this tree takes sizeof(struct, measured 0 hits across src/native).
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak134'

MARKERS = [
    "def object_member_uses(body, self_var):",
    "OPAQUE_CLASS_ON = (os.environ.get('PNX_OPAQUE_CLASS') or '1') != '0'",
    "_uses134 = object_member_uses(body or '', self_var) if OPAQUE_CLASS_ON else None",
    "if _uses134 is None:",
    "if _uses134:",
    "names its class as a POINTER only",
]

HUNKS = [
    # the predicate, next to the regex it refines (module level so the control can put the same question
    # to the shipping function rather than to a copy of it)
    ("""_DECL_TYPE_ALT = (r'_Bool|bool|u?int(?:8|16|36|64)_t|long|unsigned(?:\\s+long)?'""",
     "", 0),   # placeholder, corrected below by the real anchor

    ("""_DECL_TYPE_ALT = (r'_Bool|bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\\s+long)?'""",
     r"""# --- PASS 134: does this unit need the LAYOUT, or only the NAME? -------------------------------------
# `_READS_A_MEMBER` asks whether the unit does pointer arithmetic anywhere (any base with a displacement),
# which is the right question for the classifier and the wrong one for a struct. A member access through the
# OBJECT is what needs types/classes.h to define it; a POINTER to a type nobody laid out is legal C. This is
# the narrower predicate, at module level so the control asks the shipping function and not a copy of it.
# `self` may be the parameter or a variable rise assigned the register into, and rise routinely copies it to
# a local (`uint32_t p = self;`) before indexing - so a copy of the object counts as the object.
OPAQUE_CLASS_ON = (os.environ.get('PNX_OPAQUE_CLASS') or '1') != '0'
_OBJ_ACCESS134 = (r'rd8|rd16|rd32|rdf32|rdf64|wr8|wr16|wr32|wrf32|wrf64')


def object_member_uses(body, self_var):
    # The offsets this unit takes through the object itself: `rd32(self + 4u)`, `wr8(p + 1u)` where p was
    # copied from self, and the arrow forms `self->field` / `p->field`. Returns the list of (name, offset)
    # pairs it saw - empty means the object is only ever passed around, which needs no layout.
    body = body or ''
    names = set()
    if self_var:
        names.add(self_var)
    for m in re.finditer(r'\b(?:%s)\s+(?:const\s+)?(\w+)\s*=\s*(\w+)\s*;' % _DECL_TYPE_MULTI.strip(),
                         body):
        if m.group(2) in names:
            names.add(m.group(1))
    for m in re.finditer(r'\b(?:const\s+)?(?:uint32_t|unsigned\s+int|int)\s+(\w+)\s*=\s*(\w+)\s*;', body):
        if m.group(2) in names:
            names.add(m.group(1))
    if not names:
        return []
    alt = '|'.join(sorted((re.escape(n) for n in names), key=len, reverse=True))
    hits = []
    for m in re.finditer(r'\b(?:%s)\s*\(\s*(%s)\s*([-+])\s*(0x[0-9a-fA-F]+|\d+)u?' % (_OBJ_ACCESS134, alt),
                         body):
        hits.append((m.group(1), m.group(2) + m.group(3)))
    for m in re.finditer(r'\b(%s)\s*->\s*([A-Za-z_]\w*)' % alt, body):
        hits.append((m.group(1), '->' + m.group(2)))
    return hits


_DECL_TYPE_ALT = (r'_Bool|bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\s+long)?'""", 1),

    # and the clause itself
    ("""        if cls and (self_var or _READS_A_MEMBER.search(body or '')):
            return None, None, None, 'class %s not typed' % cls""",
     r"""        if cls and (self_var or _READS_A_MEMBER.search(body or '')):
            # PASS 134: ask whether the OBJECT is indexed, not whether the unit does pointer arithmetic. A
            # member access through self (or through a local rise copied it into) needs types/classes.h to
            # define the struct; a `struct X *` naming a class nobody laid out is legal C with an incomplete
            # type, and the release gate compiles both widths, so nothing here is taken on trust.
            # PNX_OPAQUE_CLASS=0 puts the old refusal back WORD FOR WORD, because the census groups rows by the
            # station's exact reason sentence - a reworded refusal would look like a new class of failure.
            _uses134 = object_member_uses(body or '', self_var) if OPAQUE_CLASS_ON else None
            if _uses134 is None:
                return None, None, None, 'class %s not typed' % cls
            if _uses134:
                return None, None, None, ('class %s not typed (%d member access(es) through the object, '
                                          'e.g. %s %s)' % (cls, len(_uses134), _uses134[0][0], _uses134[0][1]))
            _note134 = ('names its class as a POINTER only: %s has no layout in types/classes.h and this unit '
                        'takes no member access through the object, so the render uses the incomplete type '
                        'rather than inventing offsets (the release gate compiled it at x64 and x86)' % cls)
            # the two local hazard lists here (hazards at 3913, hazards_frame at 3927) are each created inside
            # a branch, so the first cut of this hunk appending to `hazards` raised UnboundLocalError for
            # exactly the rows this rule is meant to release - the control caught it before anything shipped.
            # UNIT_HAZARDS is module level and always bound, and it is what the release writer reads.
            if (entry, cls, _note134) not in UNIT_HAZARDS:
                UNIT_HAZARDS.append((entry, cls, _note134))""", 1),
]


def _read(path):
    raw = open(path, 'rb').read().decode('utf-8')
    nl = '\r\n' if '\r\n' in raw else '\n'
    return raw.replace('\r\n', '\n'), nl


def _write(path, text, nl):
    if nl != '\n':
        text = text.replace('\n', nl)
    open(path, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        if os.path.exists(BAK):
            _write(TARGET, open(BAK, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak134')
            return 0
        print('no .bak134')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
        if count == 0:
            continue
        c = text.count(before)
        if c != count:
            print('FAIL hunk %d: expected %d, found %d' % (i, count, c))
            print('   before: %r' % before[:130])
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    if not os.path.exists(BAK):
        open(BAK, 'wb').write(open(TARGET, 'rb').read())
    _write(TARGET, text, nl)
    chk = subprocess.run([sys.executable, '-m', 'py_compile', TARGET],
                         capture_output=True, text=True)
    if chk.returncode:
        print('FAIL py_compile:\n%s' % chk.stderr)
        _write(TARGET, open(BAK, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
        return 1
    print('applied the pointer-only-class rule to tools/nativeize.py (py_compile ok)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
