r"""PASS 137 rule: the hand-model path must SAY WHY it declines, instead of returning None into one label.

Sixteen live rows carry `no cow_fn_<e>(Guest*) body`. That sentence is not a diagnosis - it is what transpile
falls back to when adopt_hand_model returns None ("this is not that class of unit at all"), and adopt_hand_model
has six gates that can produce it. build/why_nocowfn_137.py walked them on the real text and the sixteen split
into two named causes:

    7  a guest tell survived the crossing            (COW_IMG(0xX), and bare rd32/wr32/rd16 on a local)
    6  the adapter names several of the definitions  (a hand-written model factors helpers next to its entry:
                                                       cow_102d7c47_fcw_of, cow_vector4_dot_product, ...)
    3  Guest* in the model half                       (legitimately the ordinary path's shape)

The tree already has a standing rule for exactly this situation - "make it say why first" - because a class
clause that reports one label for four causes gets four passes spent guessing. So the two gates that are THIS
rule's business (the crossing residue and the ambiguous entry) now return a refusal carrying the cause, and the
`Guest*` gate keeps returning None: that one genuinely belongs to the ordinary path, and a refusal there would
steal a row from the pass that can model it.

What does NOT change: no unit is released by this, and no gate is loosened. The census label becomes the cause,
so the next pass picks a target instead of a bucket. PNX_HAND_DETAIL=0 restores the silent None for the control.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak137'

MARKERS = [
    "HAND_DETAIL_ON = (os.environ.get('PNX_HAND_DETAIL') or '1') != '0'",
    "hand-written model, a guest tell survived the crossing",
    "the adapter names %d of the %d definitions",
]

HUNKS = [
    # the constant, next to the hand-model entry point
    ("""def adopt_hand_model(entry, txt, registry=None):""",
     r"""# PASS 137: a decline that names no cause is a label, not a diagnosis. This gate produces ONE census sentence
# (`no cow_fn_<e>(Guest*) body`) for six different reasons; build/why_nocowfn_137.py showed 16 live rows
# splitting into a crossing-residue class and an ambiguous-entry class. Name the cause so the next pass aims at
# one of them. PNX_HAND_DETAIL=0 puts the silent None back for the control arm.
HAND_DETAIL_ON = (os.environ.get('PNX_HAND_DETAIL') or '1') != '0'


def adopt_hand_model(entry, txt, registry=None):""", 1),

    # the ambiguous-entry gate: say which definitions the adapter names
    ("""    if len(called) != 1:
        return None                                   # the adapter does not name exactly one of them""",
     """    if len(called) != 1:
        # the adapter names more than one of the file's definitions (a hand-written model factors helpers next
        # to its entry, and the helper naming rule above could not separate them without guessing). Name them:
        # the row stays refused, but the census now says WHICH definitions, which is the thing a rule needs.
        if HAND_DETAIL_ON:
            _names137 = ', '.join(d.group(2) for d in defs)[:150]
            return None, None, None, ('hand-written model, the adapter names %d of the %d definitions (%s): '
                                      'which one is the entry could not be settled without guessing'
                                      % (len(called), len(defs), _names137))
        return None                                   # the adapter does not name exactly one of them""", 1),

    # the crossing-residue gate: name the surviving forms
    ("""    if MODEL_TELL107.search(_strip_comments107(region)):
        return None                                   # a guest tell survived: not native, not this rule""",
     """    if MODEL_TELL107.search(_strip_comments107(region)):
        # a guest tell survived the crossing. This is the class the notes call "make it say why first": the
        # forms are enumerable (COW_IMG on an address we may not have published, or a bare guest read/write
        # through a local), and the fix is different for each, so the census has to carry them.
        if HAND_DETAIL_ON:
            _tells137 = sorted({t.group(0) for t in
                                MODEL_TELL107.finditer(_strip_comments107(region))})
            return None, None, None, ('hand-written model, a guest tell survived the crossing (%s): the '
                                      'crossing knows COW_AS/offsetof/COW_ADDR_ forms only, and it takes an '
                                      'address constant this tree publishes'
                                      % ', '.join(_tells137)[:150])
        return None                                   # a guest tell survived: not native, not this rule""", 1),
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
            print('reverted from .bak137')
            return 0
        print('no .bak137')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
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
    print('applied the hand-model detail rule (py_compile ok)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
