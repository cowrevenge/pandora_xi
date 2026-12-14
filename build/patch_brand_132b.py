r"""PASS 132 (naming) rule: gen_classes never TYPES a class whose name is the vendor's project brand.

`CowFrameNetClock` got into types/fields.csv because pass 120 took the vendor's struct wholesale from
vendor/cow_ffxi_disassembly/layout/structs.h:722, and every name that project coins carries its own name in
front of it. The goal's naming rule allows an external name only when class, offset, width and kind all agree
- which presupposes a class name that names the class. A brand does not.

Measured first (build/probe_brand_132.py, and the numbers are in the worklog):
  - the game's own class table (vendor/cow_ffxi_disassembly/names/original_names/oracle.jsonl) has 0 classes
    beginning `Cow` and 0 beginning `cow_` - the prefix is never evidence of a game class;
  - names_lookup.csv has 0 rows matching 'netclock', PS2 DWARF has 0 classes like it, so the name had no
    external source at all and by the rule should have been a code name from the start.

The guard is a REJECTION, not a silent rename: a branded class goes to types/UNKNOWN.csv with the reason, so
an unknown stays listed instead of being quietly renamed by a tool and disappearing from view. Renaming the
rows themselves is the authoring tool's job (build/type_netclock_120.py --reclass), which is where the game
word is chosen with its evidence.

If the oracle is unreadable the guard stands down (the class is typed as before): a missing name table must
not stop the typing work, and a branded class is rare enough that the cost of standing down is one row we can
see in the diff - the same stance tools/gen_classes.py already takes for the vendor tag map.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'gen_classes.py')
BAK = TARGET + '.bak132b'

MARKERS = [
    "BRAND132 = ('Cow', 'cow_')",
    "def game_classes132():",
    "def brand_prefixed132(cls):",
    "vendor brand prefix",
]

HUNKS = [
    ("""IDENT = re.compile(r'^[A-Za-z_][A-Za-z_0-9]*$')
KNOWN_KINDS = ('pointer', 'float', 'int', 'subobject')
""",
     """IDENT = re.compile(r'^[A-Za-z_][A-Za-z_0-9]*$')
KNOWN_KINDS = ('pointer', 'float', 'int', 'subobject')

# --- PASS 132: the vendor's project brand is not a class name -------------------------------------------
# vendor/cow_ffxi_disassembly names every type it coins with its own name in front (`typedef struct
# CowFrameNetClock`, layout/structs.h:722). Those words describe the code, but the prefix describes the
# PROJECT, and the goal's naming rule takes an external name only when class, offset, width and kind all
# agree - a brand agrees with nothing. Measured before writing this: the game's own class table
# (names/original_names/oracle.jsonl) has 0 classes beginning Cow and 0 beginning cow_, so the prefix is
# never evidence that a class exists. A branded class is therefore REJECTED here and lands in
# types/UNKNOWN.csv with the reason, which keeps it a listed unknown instead of a struct nobody named; the
# rename itself belongs to whatever authored the rows (build/type_netclock_120.py --reclass), where the game
# word is chosen with its evidence. Fail-open if the oracle cannot be read: a missing name table must not
# stop the typing work, and the difference is one row we would see in the diff.
BRAND132 = ('Cow', 'cow_')
ORACLE132 = os.path.join(VENDOR_ROOT, 'names', 'original_names', 'oracle.jsonl')
_GAME_CLASSES132 = None


def game_classes132():
    global _GAME_CLASSES132
    if _GAME_CLASSES132 is not None:
        return _GAME_CLASSES132
    out = set()
    try:
        with open(ORACLE132, encoding='utf-8') as fh:
            for line in fh:
                line = line.strip()
                if not line:
                    continue
                try:
                    o = json.loads(line)
                except ValueError:
                    continue
                if o.get('class'):
                    out.add(o['class'])
    except OSError:
        return set()                     # no table: stand down, type as before
    _GAME_CLASSES132 = out
    return out


def brand_prefixed132(cls):
    # True when the name is the vendor's brand, and the game's own class table does not back it.
    if not (cls or '').startswith(BRAND132):
        return False
    return cls not in game_classes132()
""", 1),

    ("""    for cls, offs in by_class.items():
        if only and cls not in only:
            continue
        if not offs:
            rejected[cls] = ['no fields']
            continue
""",
     """    for cls, offs in by_class.items():
        if only and cls not in only:
            continue
        # PASS 132: a class named with the vendor's brand is not typed (see brand_prefixed132). It is
        # REJECTED rather than silently renamed, so it stays visible in types/UNKNOWN.csv.
        if brand_prefixed132(cls):
            rejected[cls] = ['vendor brand prefix: Cow*/cow_* is the disassembly naming its own coinages; '
                             'the game class table has no such class']
            continue
        if not offs:
            rejected[cls] = ['no fields']
            continue
""", 1),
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
            print('reverted from .bak132b')
            return 0
        print('no .bak132b')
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
    print('applied the vendor-brand guard to tools/gen_classes.py (py_compile ok)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
