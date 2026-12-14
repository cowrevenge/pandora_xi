r"""PASS 132 (naming) rule: when a unit's model names a class the vendor branded, spell the struct WE emitted.

What broke and why it is the right layer. The net-clock units (100dc040, 100dc080, 100dc090) are hand-written
typed-C models in the vendor lift: their text says `COW_AS(CowFrameNetClock, ...)` and `clock->ms_accum`, and
tools/nativeize.py renders that into `typedef struct <tag> PnxFrameNetClock;` plus real member accesses. Pass
120 typed the class under the vendor's branded name, so tag == name and it compiled. Pass 132 renamed the class
to `FrameNetClock` (the vendor's word for the object, without its project brand - the game's own class table
has 0 classes beginning `Cow`), and now the alias pointed at a struct that no longer exists: `clock->ms_accum`
through an incomplete type. Vendor is read only, so the model keeps saying `CowFrameNetClock`; the station is
the place that knows what the class is really called.

The rule is a lookup, not a string trim: substitute ONLY when
  (a) the name starts with the vendor brand (`Cow`/`cow_`),
  (b) the stripped name is a key of the layout the generator produced (types/layout_index.json), i.e. a class
      we actually typed, and
  (c) the branded name is NOT itself typed (so a class we typed under both spellings keeps its own tag).
Anything else returns the name unchanged, which is the pre-pass behaviour. If the layout cannot be read, the
rule stands down entirely rather than invent a tag.

It lives in layout_tag(), the single function the seven `struct %s` spelling sites already go through, so the
alias, the member accesses and the casts cannot drift to three different names for one class.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak132c'

MARKERS = [
    "# --- PASS 132: a vendor-branded class name is a SPELLING, not a class",
    "if _cls132.startswith(('Cow', 'cow_')) and _cls132 not in hand_typed_classes():",
    "_plain132 = _cls132[3:] if _cls132.startswith('Cow') else _cls132[4:]",
    "and _plain132 in hand_typed_classes():",
]

HUNKS = [
    ("""def layout_tag(cls):""",
     r"""# --- PASS 132: a vendor-branded class name is a SPELLING, not a class -------------------------------
# The hand-written models in the vendor lift name the object the way the disassembly named it
# (`COW_AS(CowFrameNetClock, ...)`). We type classes under the game word instead of the vendor's project brand
# (types/gen_classes.py rejects a branded class outright: names/original_names/oracle.jsonl has 0 classes
# beginning Cow, so the prefix is never evidence of a game class). So when a unit asks for a class that only
# exists under the branded spelling, the answer is the struct the generator actually emitted - looked up in the
# layout, never trimmed blind: the unbranded name has to be a typed class, and the branded one must not be.
# The authority is hand_typed_classes() (it reads types/layout_index.json, the same file that says what
# members exist, and caches it), so the alias and the member access can never disagree about what is typed.
# Fail-open - return the name unchanged - when the layout cannot be read, which is the pre-pass behaviour.
def layout_tag(cls):""", 1),

    ("""    tag = layout_map().get(cls)
    if isinstance(tag, str) and re.fullmatch(r'[A-Za-z_][A-Za-z_0-9]*', tag):
        return tag
    return cls""",
     r"""    tag = layout_map().get(cls)
    if isinstance(tag, str) and re.fullmatch(r'[A-Za-z_][A-Za-z_0-9]*', tag):
        return tag
    # PASS 132: the vendor's brand is not part of the class's name in this tree. Resolve it against the layout
    # the generator produced, so one class can never be spelled three different ways by three different sites.
    _cls132 = cls or ''
    if _cls132.startswith(('Cow', 'cow_')) and _cls132 not in hand_typed_classes():
        _plain132 = _cls132[3:] if _cls132.startswith('Cow') else _cls132[4:]
        if _plain132 and re.fullmatch(r'[A-Za-z_][A-Za-z_0-9]*', _plain132) \
                and _plain132 in hand_typed_classes():
            return _plain132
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
            print('reverted from .bak132c')
            return 0
        print('no .bak132c')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
        c = text.count(before)
        if c != count:
            print('FAIL hunk %d: expected %d, found %d' % (i, count, c))
            print('   before: %r' % before[:120])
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
    print('applied the brand-alias resolution to tools/nativeize.py (py_compile ok)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
