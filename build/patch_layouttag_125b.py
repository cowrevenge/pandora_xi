"""PASS 125 rule, part 2: record the rename hazard where the TEXT that carries it exists.

The first placement scanned `native_body`, but a renamed tag reaches a unit through its HEADER (the alias
`typedef struct PnxCowFrameNetClock PnxFrameNetClock;` the pass-120 crossing declares), so no hazard was being
recorded for the three units that actually use it. There are also two return paths: the ordinary one and the
hand-written-model one, and each builds its own header.

This patch moves the claim into one helper, _tag_note125(), and calls it immediately before each return with
the finished `native` AND `header` in hand. It still claims nothing the text does not contain, and it writes to
both hazard lists (the ordinary path's flush into UNIT_HAZARDS happens earlier, and the hand path has none).
"""
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')

OLD_BLOCK_RE = re.compile(
    r"    # PASS 125: a renamed tag is a decision made by the GENERATOR.*?"
    r"                 % \(_c125, _t125, _c125\)\)\n\n", re.S)

MARKERS = ["def _tag_note125(entry, cls, hazards, *texts):",
           "_tag_note125(entry, '', None, native, header)",
           "_tag_note125(entry, cls, hazards, native, header)"]

HELPER = '''def _tag_note125(entry, cls, hazards, *texts):
    """Record, per unit, that it names a struct tag types/gen_classes.py had to rename (PASS 125).

    Claimed only where the rendered text really contains the tag - the header as well as the body, because the
    tag reaches a unit through the alias it declares (`typedef struct PnxCowFrameNetClock PnxFrameNetClock;`),
    not through the statements. Both hazard lists are written: the ordinary path flushes `hazards` into
    UNIT_HAZARDS long before the final assembly, and the hand-written-model path never had such a list at all.
    """
    for _c, _t in sorted(layout_map().items()):
        if _c == _t:
            continue
        if not any(re.search(r'(?<![\\w.])struct\\s+%s\\b' % re.escape(_t), x or '') for x in texts):
            continue
        _txt = ('names the class %s as `struct %s`: types/gen_classes.py emits that tag because the vendor '
                'declares `struct %s` in a header that shares the judge prover translation unit '
                '(cow_<entry>.c includes layout/cow.h and this unit includes classes.h) and C allows one '
                'definition of a tag; types/tag_map.json is the pair this unit was rendered against'
                % (_c, _t, _c))
        if hazards is not None and _txt not in hazards:
            hazards.append(_txt)
        if (entry, cls, _txt) not in UNIT_HAZARDS:
            UNIT_HAZARDS.append((entry, cls, _txt))


def load_registry():
'''

HUNKS = [
    # the helper, just above load_registry (module level, unique anchor)
    ("""def load_registry():
""", HELPER),
    # the hand-written-model return (the pass-120 path) - its own local variable names are in scope there
    ("""    sig = {'name': name, 'header': '%s.h' % stem, 'self': False, 'untyped_self': False,
           'typed_class': False, 'block_entries': False,
           'arg_types': [_ty(p) for p in argl], 'n_plain': len(argl), 'n_stack': 0,
           'n_in': 0, 'n_outs': 0, 'ret': 'void' if rtype == 'void' else 'u32'}
    return native, header, shim, '', sig
""",
     """    sig = {'name': name, 'header': '%s.h' % stem, 'self': False, 'untyped_self': False,
           'typed_class': False, 'block_entries': False,
           'arg_types': [_ty(p) for p in argl], 'n_plain': len(argl), 'n_stack': 0,
           'n_in': 0, 'n_outs': 0, 'ret': 'void' if rtype == 'void' else 'u32'}
    _tag_note125(entry, '', None, native, header)
    return native, header, shim, '', sig
"""),
    # the ordinary return, at the very end of transpile
    ("""        return None, None, None, ('the rewritten body declares %s only inside a comment and uses it in '
                                  'code (a pass consumed a comment marker and the text after it)'
                                  % ', '.join(_swallowed))
    return native, header, shim, '', sig
""",
     """        return None, None, None, ('the rewritten body declares %s only inside a comment and uses it in '
                                  'code (a pass consumed a comment marker and the text after it)'
                                  % ', '.join(_swallowed))
    _tag_note125(entry, cls, hazards, native, header)
    return native, header, shim, '', sig
"""),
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
        bak = TARGET + '.bak125b'
        if os.path.exists(bak):
            _write(TARGET, open(bak, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak125b')
            return 0
        subprocess.run(['git', 'checkout', '--', 'tools/nativeize.py'], cwd=ROOT)
        print('reverted from git')
        return 0
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    n = len(OLD_BLOCK_RE.findall(text))
    if n:
        text = OLD_BLOCK_RE.sub('', text, count=1)
        print('removed the misplaced pass-125 claim block (%d found)' % n)
    elif 'PASS 125: a renamed tag' in text:
        print('FAIL: the old block is there but the regex did not match it')
        return 1
    for i, (before, after) in enumerate(HUNKS):
        c = text.count(before)
        if c != 1:
            print('FAIL hunk %d: expected 1 match, found %d' % (i, c))
            print('   before: %r' % before[:110])
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    bad = [ch for ch in text if ord(ch) < 9 or (13 < ord(ch) < 32)]
    if bad:
        print('FAIL: control characters: %r' % bad[:4])
        return 1
    open(TARGET + '.bak125b', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s) + removed the misplaced block' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
