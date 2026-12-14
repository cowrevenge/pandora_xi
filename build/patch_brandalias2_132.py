r"""PASS 132 (naming) rule, part 2: the hand-model path must resolve a vendor-branded class the same way.

patch_brandalias_132.py taught layout_tag() (the seven `struct %s` spelling sites) to answer with the struct
types/gen_classes.py really emitted. That was necessary but not sufficient: the three net-clock units
(100dc040, 100dc080, 100dc090) are hand-written typed-C models, and the model crossing path asks a DIFFERENT
question first - "did we type this class at all" - in three places:

  _hand_type_of(cls, typed):      if cls not in typed: return None          # 3289
  COW_AS(T, expr)                 typ = _hand_type_of(cls, typed)           # 3372
  offsetof(C, f)                  if typ is None or fld not in typed[cls]   # 3402

With the class typed as `FrameNetClock` and the model still saying `CowFrameNetClock` (vendor is read only),
the first test failed, so the model declined and the row came back `no cow_fn_<e>(Guest*) body` - the station
refusing a unit that is installed and was rendered by this same station.

One authority now: typed_class_name() resolves a spelling to the class the generator named, and every one of
those three sites asks it. The alias a Cow-prefixed class reaches through stays `Pnx<Name-minus-brand>`, so
the alias the installed bodies already use (`PnxFrameNetClock`) is unchanged and the header's typedef is the
line that now reads `typedef struct FrameNetClock PnxFrameNetClock;`.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak132d'

MARKERS = [
    "def typed_class_name(cls, typed=None):",
    "_key132 = typed_class_name(cls, typed)",
    "or fld not in typed[_key132]:",
    "key = typed_class_name(cls, typed)",
]

HUNKS = [
    # the single authority, just above the function that gates the model path
    ("""def _hand_type_of(cls, typed):""",
     r"""def typed_class_name(cls, typed=None):
    # The class as types/gen_classes.py actually NAMED it, or None when we never typed it. A vendor-branded
    # spelling (Cow*, cow_*) resolves to the unbranded class we typed instead: the disassembly puts its own
    # project name in front of every type it coins, and the game's class table
    # (vendor/cow_ffxi_disassembly/names/original_names/oracle.jsonl) has 0 classes beginning Cow, so the
    # brand is a spelling and not a fact. Reused by layout_tag (the struct spelling) and by the three model
    # sites below (the "did we type this at all" test), so a class can never be resolved one way for its
    # members and another way for its tag. `typed` is hand_typed_classes(), passed by callers that have it.
    typed = hand_typed_classes() if typed is None else typed
    if cls in typed:
        return cls
    _c132 = cls or ''
    if _c132.startswith(('Cow', 'cow_')):
        _p132 = _c132[3:] if _c132.startswith('Cow') else _c132[4:]
        if _p132 and _p132 != _c132 and _p132 in typed \
                and re.fullmatch(r'[A-Za-z_][A-Za-z_0-9]*', _p132):
            return _p132
    return None


def _hand_type_of(cls, typed):""", 1),

    # the model path's gate asks the authority instead of comparing spellings
    ("""    if cls not in typed:
        return None
    if re.match(r'^Cow[A-Z]', cls):
        return 'Pnx' + cls[3:]
    return 'struct %s' % layout_tag(cls)""",
     """    key = typed_class_name(cls, typed)
    if key is None:
        return None
    if re.match(r'^Cow[A-Z]', cls):
        # the classifier refuses a Cow-prefixed type name in a native unit, so the unit reaches the class
        # through an alias its own header declares; the alias keeps the model's spelling minus the brand and
        # its typedef line resolves to the struct the generator emitted (layout_tag).
        return 'Pnx' + cls[3:]
    return 'struct %s' % layout_tag(cls)""", 1),

    # and the offsetof form must look its member up under the resolved name
    ("""            typ = _hand_type_of(cls, typed)
            if typ is None or fld not in typed[cls]:""",
     """            typ = _hand_type_of(cls, typed)
            _key132 = typed_class_name(cls, typed)
            if typ is None or _key132 is None or fld not in typed[_key132]:""", 1),

    # layout_tag uses the same authority rather than re-deriving it. This one is a SPAN, not a literal: the
    # lines it replaces contain a backslash line-continuation, and a literal here has already been mangled by
    # an editor once this session, so anchor on the two ends and assert what is between.
    ("SPAN:_cls132 = cls or ''", "return cls",
     """_key132 = typed_class_name(cls)
    if _key132:
        return _key132
    return cls""", 1),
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
            print('reverted from .bak132d')
            return 0
        print('no .bak132d')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, h in enumerate(HUNKS):
        if h[0].startswith('SPAN:'):
            # replace from a unique start line through the first `end` line after it (asserted span-bounded)
            _s = h[0][len('SPAN:'):].strip()
            _e, after, count = h[1], h[2], h[3]
            if text.count(_s) != count:
                print('FAIL hunk %d (span start): expected %d, found %d' % (i, count, text.count(_s)))
                return 1
            _i = text.index(_s)
            _j = text.index(_e, _i)
            if _j - _i > 900:
                print('FAIL hunk %d (span): %d chars between anchors, refusing to that wide' % (i, _j - _i))
                return 1
            text = text[:_i] + after + '\n' + text[_j + len(_e):]
            continue
        before, after, count = h
        c = text.count(before)
        if c != count:
            print('FAIL hunk %d: expected %d, found %d' % (i, count, c))
            print('   before: %r' % before[:130])
            return 1
        text = text.replace(before, after) if count > 1 else text.replace(before, after, 1)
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
    print('applied part 2 (model path) of the brand rule (py_compile ok)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
