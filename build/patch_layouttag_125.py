"""PASS 125 rule (rewriter half): spell the tag that actually exists.

types/gen_classes.py now renames the struct tag for a class whose tag the vendor declares in a header that
shares the judge prover's translation unit, and publishes the pair in types/tag_map.json. tools/nativeize.py
must honour it: every place it writes `struct <class>` into a generated unit has to write the emitted tag, or
the unit names a type that no longer exists and dies at compile.

Ships: layout_map()/layout_tag() as the single authority, and the seven spelling sites routed through it, plus
a hazard recorded where the text proves it (the pass-123 _note123 pattern) for any unit that names a renamed
tag - so the rename is auditable per unit rather than a silent difference between our tree and the vendor's.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')

MARKERS = [
    "def layout_map():",
    "def layout_tag(cls):",
    "'struct %s' % layout_tag(cls)",
    "typedef struct %s %s;\\n' % (layout_tag(_c120)",
    "'struct %s *' % layout_tag(cls_name)",
    "else 'struct %s *%s' % (layout_tag(cls_name), pn))",
    "_t125 = layout_tag(cls_name)",
    "else 'XI_CAST(struct %s *, %s)' % (layout_tag(cls_name), p))",
    "for _c125, _t125 in sorted(layout_map().items())",
]

HUNKS = [
    # --- the authority, next to the other layout readers
    ("""def hand_typed_classes():
""",
     '''_LAYOUT_MAP125 = None


def layout_map():
    """{class: struct tag} for the typed classes whose tag types/gen_classes.py had to rename (PASS 125).

    The judge prover compiles cow_<entry>.c, which #includes the vendor's layout/cow.h (and through it
    layout/structs.h), and then OUR unit's .c, whose .h #includes the classes.h that gen_classes wrote. C allows
    one definition of a struct tag per translation unit, so a class the vendor also names - CowFrameNetClock is
    the first - has to be emitted under a different tag, and the pair is published in types/tag_map.json by the
    SAME run that wrote the header. Reading that file, rather than assuming the class name is the tag, is the
    whole rule; an absent or unreadable map means nothing was renamed, which is exactly yesterday's behaviour.
    """
    global _LAYOUT_MAP125
    if _LAYOUT_MAP125 is None:
        try:
            m = json.load(open(os.path.join(ROOT, 'types', 'tag_map.json'), encoding='utf-8'))
            _LAYOUT_MAP125 = m if isinstance(m, dict) else {}
        except Exception:                                        # noqa: BLE001
            _LAYOUT_MAP125 = {}
    return _LAYOUT_MAP125


def layout_tag(cls):
    """The struct tag that actually exists in types/classes.h for a class we typed."""
    if not cls:
        return cls
    tag = layout_map().get(cls)
    if isinstance(tag, str) and re.fullmatch(r'[A-Za-z_][A-Za-z_0-9]*', tag):
        return tag
    return cls


def hand_typed_classes():
'''),

    # --- site 1: the type a hand-written model reaches its typed class through
    ("""    if re.match(r'^Cow[A-Z]', cls):
        return 'Pnx' + cls[3:]
    return 'struct %s' % cls
""",
     """    if re.match(r'^Cow[A-Z]', cls):
        return 'Pnx' + cls[3:]
    return 'struct %s' % layout_tag(cls)
"""),

    # --- site 2: the alias the unit's own header declares for a Cow-prefixed class
    ("""        typedefs.append('typedef struct %s %s;\\n' % (_c120, 'Pnx' + _c120[3:]))
""",
     """        typedefs.append('typedef struct %s %s;\\n' % (layout_tag(_c120), 'Pnx' + _c120[3:]))
"""),

    # --- site 3: the type of `self`
    ("""    types.update({self_var: ('unsigned char *' if untyped_self else 'struct %s *' % cls_name)}
""",
     """    types.update({self_var: ('unsigned char *' if untyped_self
                             else 'struct %s *' % layout_tag(cls_name))}
"""),

    # --- site 4: a self that arrived as a declared parameter
    ("""                _a.append('unsigned char *%s' % pn if untyped_self
                            else 'struct %s *%s' % (cls_name, pn))
""",
     """                _a.append('unsigned char *%s' % pn if untyped_self
                            else 'struct %s *%s' % (layout_tag(cls_name), pn))
"""),

    # --- sites 5 and 6: the self declaration and its XI_CAST marshalling
    ("""                _a.append('struct %s *%s' % (cls_name, self_var))
                if self_reg:
                    _m.append('    struct %s *%s = XI_CAST(struct %s *, g->%s);'
                                 % (cls_name, self_var, cls_name, self_reg))
""",
     """                _t125 = layout_tag(cls_name)
                _a.append('struct %s *%s' % (_t125, self_var))
                if self_reg:
                    _m.append('    struct %s *%s = XI_CAST(struct %s *, g->%s);'
                                 % (_t125, self_var, _t125, self_reg))
"""),

    # --- site 7: the shim converting a guest value to the declared self type
    ("""            return (('XI_PTR(unsigned char *, %s)' % p) if untyped_self
                    else 'XI_CAST(struct %s *, %s)' % (cls_name, p))
""",
     """            return (('XI_PTR(unsigned char *, %s)' % p) if untyped_self
                    else 'XI_CAST(struct %s *, %s)' % (layout_tag(cls_name), p))
"""),

    # --- the hazard, recorded where the text proves it
    ("""    native = ('/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c\\n'
""",
     r'''    # PASS 125: a renamed tag is a decision made by the GENERATOR for a reason nobody can see from the unit
    # alone - the vendor declares the same tag in a header that shares the judge prover's translation unit.
    # Claim it per unit only if the text really names it (the same discipline as the 80-bit notes above).
    for _c125, _t125 in sorted(layout_map().items()):
        if _t125 == _c125 or not re.search(r'(?<![\w.])struct\s+%s\b' % re.escape(_t125), native_body):
            continue
        _note123('names the class %s as `struct %s`: types/gen_classes.py emits that tag because the vendor '
                 'declares `struct %s` in a header that shares the judge prover translation unit '
                 '(cow_<entry>.c includes layout/cow.h and this unit includes classes.h) and C allows one '
                 'definition of a tag; types/tag_map.json is the pair this unit was rendered against'
                 % (_c125, _t125, _c125))

    native = ('/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c\n'
'''),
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
        bak = TARGET + '.bak125'
        if os.path.exists(bak):
            _write(TARGET, open(bak, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak125')
            return 0
        subprocess.run(['git', 'checkout', '--', 'tools/nativeize.py'], cwd=ROOT)
        print('reverted from git')
        return 0
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after) in enumerate(HUNKS):
        n = text.count(before)
        if n != 1:
            print('FAIL hunk %d: expected 1 match, found %d' % (i, n))
            print('   before: %r' % before[:110])
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    bad = [ch for ch in text if ord(ch) < 9 or (13 < ord(ch) < 32)]
    if bad:
        print('FAIL: control characters in the text to be written: %r' % bad[:4])
        return 1
    open(TARGET + '.bak125', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s) to tools/nativeize.py' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
