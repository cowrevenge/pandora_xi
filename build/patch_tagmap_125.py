"""PASS 125 rule: never emit a struct tag the vendor already declares in the judge prover's TU.

Mechanism (measured, not assumed): tools/judge_native.assemble() copies the vendor layout/ AND our
types/classes.h into build/judge_tree, and the prover compiles cow_<e>.c which #includes cow.h (-> the vendor's
layout/structs.h) and then our unit's .c, whose .h #includes classes.h. Both definitions of
`struct CowFrameNetClock` land in that one translation unit and MSVC raises C2011 'struct type redefinition',
which the prover books as link_error/compile_blocked for the chunk rows. It became true the moment pass 120
typed CowFrameNetClock (the first class whose tag the vendor also names), and nothing in our own gates saw it:
check32 and the compile gate compile classes.h alone, where the collision does not exist.

Rule: types/gen_classes.py picks the tag. For a class whose name is already a struct tag in the headers that
share that TU (vendor/cow_ffxi_disassembly/{layout,runtime,runtime/win32,runtime/portable}/*.h, read only) it
emits `struct Pnx<Name>` instead, and publishes the class -> tag map in types/tag_map.json. tools/nativeize.py
consults that map everywhere it spells `struct <class>`, so a unit always names the tag that exists.

Vendor read only; a name is renamed only where the vendor text actually declares that tag; nothing guessed.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'gen_classes.py')

MARKERS = [
    "VENDOR_TAG_DIRS = ('layout', 'runtime'",
    "def vendor_tags():",
    "def struct_tag(cls):",
    "renamed125()",
    "_RUN_CLASSES125 = set()",
    "'struct %s *' % struct_tag(tgt)",
    "('struct %s' % struct_tag(parent), 'base')",
    "struct_tag(cls), body))",
    "% (struct_tag(cls), name, off, cls, name))",
    "TAG_MAP, 'w'",
]

HUNKS = [
    ("""PS2_TYPES = os.path.join(ROOT, 'vendor', 'DancingMad', 'tools', 'ps2_dwarf', 'ps2_types.json')
""",
     """PS2_TYPES = os.path.join(ROOT, 'vendor', 'DancingMad', 'tools', 'ps2_dwarf', 'ps2_types.json')

# PASS 125: the tag we emit for a class is not ours to choose freely. The judge prover compiles
# cow_<entry>.c, which #includes the vendor layout/cow.h (and through it layout/structs.h, guest.h,
# runtime.h, calls.h) and then OUR unit .c, whose .h #includes the file this tool writes. Any tag those
# headers declare is therefore already taken in the translation unit our layout is compiled into, and a second
# definition of it is MSVC C2011 - which the prover books against the ROW as link_error/compile_blocked. Our
# own gates never see that: check32 compiles classes.h alone. So read the vendor tags (read only) and pick a
# name that does not collide; types/tag_map.json records the choice for tools/nativeize.py to honour.
VENDOR_ROOT = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly')
VENDOR_TAG_DIRS = ('layout', 'runtime', os.path.join('runtime', 'win32'),
                   os.path.join('runtime', 'portable'))
TAG_MAP = os.path.join(ROOT, 'types', 'tag_map.json')
"""),

    ("""def load_ps2():
    if not os.path.exists(PS2_TYPES):
        return {}
    d = json.load(open(PS2_TYPES, encoding='utf-8'))
    return {norm(k): (k, v) for k, v in d.items()}
""",
     r'''def load_ps2():
    if not os.path.exists(PS2_TYPES):
        return {}
    d = json.load(open(PS2_TYPES, encoding='utf-8'))
    return {norm(k): (k, v) for k, v in d.items()}


# --- PASS 125: the tag map -------------------------------------------------------------
# Why an authority and not a hand list: the collision is a property of the VENDOR headers, which we may read
# and must not edit, and it appears the first time we type a class the vendor happens to name the same way.
# Hard-coding CowFrameNetClock would fix today C2011 and leave tomorrow's invisible.

_VENDOR_TAGS125 = None
_TAGS125 = {}
_RUN_CLASSES125 = set()


def vendor_tags():
    """Struct tags the vendor declares in the headers that share the judge prover translation unit.

    Comments are blanked first (a tag named in a remark is not a definition), and an unreadable file is
    skipped rather than fatal: this map is a safety net, and a missing directory must not stop the typing work
    - it just means fewer renames, which is the pre-pass-125 behaviour for that class and shows up as C2011 if
    it bites.
    """
    global _VENDOR_TAGS125
    if _VENDOR_TAGS125 is not None:
        return _VENDOR_TAGS125
    tags = set()
    for sub in VENDOR_TAG_DIRS:
        d = os.path.join(VENDOR_ROOT, sub)
        if not os.path.isdir(d):
            continue
        for fn in sorted(os.listdir(d)):
            if not fn.endswith('.h'):
                continue
            try:
                t = open(os.path.join(d, fn), encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            t = re.sub(r'/\*.*?\*/', lambda m: ' ' * len(m.group(0)), t, flags=re.S)
            t = re.sub(r'(?m)//.*$', lambda m: ' ' * len(m.group(0)), t)
            for m in re.finditer(r'\btypedef\s+struct\s+([A-Za-z_]\w*)\s*\{', t):
                tags.add(m.group(1))
            for m in re.finditer(r'(?m)^\s*struct\s+([A-Za-z_]\w*)\s*(?:\{|;)', t):
                tags.add(m.group(1))
            for m in re.finditer(r'(?m)^\s*typedef\s+struct\s+([A-Za-z_]\w*)\s+\w+\s*;', t):
                tags.add(m.group(1))
    _VENDOR_TAGS125 = tags
    return tags


def struct_tag(cls):
    """The struct tag to emit for a class we typed: its own name unless the vendor already declares it."""
    if cls in _TAGS125:
        return _TAGS125[cls]
    taken = vendor_tags()
    if cls not in taken:
        _TAGS125[cls] = cls
        return cls
    for cand in ('Pnx' + cls, 'Pnx_' + cls, cls + '_pandora'):
        # a rename that lands on another taken name only trades one C2011 for another, so check both the
        # vendor tags and the classes THIS run is typing
        if cand not in taken and cand not in _RUN_CLASSES125:
            _TAGS125[cls] = cand
            return cand
    _TAGS125[cls] = cls
    return cls


def renamed125():
    """{class: emitted tag} for the classes this run had to rename. Published to types/tag_map.json."""
    return {c: t for c, t in _TAGS125.items() if c != t}
'''),

    ("""        if tgt and tgt in typed_names:
            return 'struct %s *' % tgt, ''
""",
     """        if tgt and tgt in typed_names:
            return 'struct %s *' % struct_tag(tgt), ''
"""),

    ("""        if parent:
            members.append(('struct %s' % parent, 'base'))
""",
     """        if parent:
            members.append(('struct %s' % struct_tag(parent), 'base'))
"""),

    ("""                        sorted({r['csrc'] for r in offs.values()})[0] if offs else '-',
                        cls, body))""",
     """                        sorted({r['csrc'] for r in offs.values()})[0] if offs else '-',
                        struct_tag(cls), body))"""),

    ("""            asserts.append('_Static_assert(offsetof(struct %s, %s) == 0x%x, "%s.%s");'
                           % (cls, name, off, cls, name))""",
     """            asserts.append('_Static_assert(offsetof(struct %s, %s) == 0x%x, "%s.%s");'
                           % (struct_tag(cls), name, off, cls, name))"""),

    ("""            asserts.append('_Static_assert(sizeof(struct %s) == %d, "size %s");'
                           % (cls, declared_size, cls))""",
     """            asserts.append('_Static_assert(sizeof(struct %s) == %d, "size %s");'
                           % (struct_tag(cls), declared_size, cls))"""),

    ("""    json.dump(layout_index, open(os.path.join(ROOT, 'types', 'layout_index.json'), 'w',
                                 encoding='utf-8'), indent=1, sort_keys=True)
""",
     """    json.dump(layout_index, open(os.path.join(ROOT, 'types', 'layout_index.json'), 'w',
                                 encoding='utf-8'), indent=1, sort_keys=True)
    # PASS 125: the rewriter spells `struct <class>` in seven places, so it must spell the tag THAT emitted
    # this layout, not the class name. Publish the renames next to the layout they belong to. An EMPTY map is
    # the honest answer when nothing collides - nativeize.py then keeps today spelling for every class.
    json.dump(renamed125(), open(TAG_MAP, 'w', encoding='utf-8'), indent=1, sort_keys=True)
"""),

    ("""    print('classes typed   : %d' % len(decls))""",
     """    print('classes typed   : %d' % len(decls))
    print('tags renamed    : %d  (pass 125, types/tag_map.json)' % len(renamed125()))
    for _c125, _t125 in sorted(renamed125().items()):
        print('   %-28s -> struct %s   (the vendor declares that tag in the judge prover TU)'
              % (_c125, _t125))"""),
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
        subprocess.run(['git', 'checkout', '--', 'tools/gen_classes.py'], cwd=ROOT)
        print('reverted from git')
        return 0
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    text = text.replace("""    by_class = load_fields()
    ps2 = load_ps2()
""", """    by_class = load_fields()
    ps2 = load_ps2()
    _RUN_CLASSES125.update(set(by_class))
""", 1)
    for i, (before, after) in enumerate(HUNKS):
        n = text.count(before)
        if n != 1:
            print('FAIL hunk %d: expected 1 match, found %d' % (i, n))
            print('   before: %r' % before[:100])
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    open(TARGET + '.bak125', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s) to tools/gen_classes.py' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
