"""Pass 69: the esp walk tracks MOVES, so stop letting a READ of g->esp defeat it.

build/probe_esp_69.py and build/probe_esp_where_69.py asked the shipping esp_walk_lines on successively
longer prefixes of the 74 bodies that refuse with `g->esp used beyond a push or a slot` (1.47 MB), so the
failing lines are measured rather than guessed. Three of the shapes are refusals the walk should not make:

  1. a LINE OF PROSE inside a block comment that mentions g->esp. The walk strips `/* ... */` per line, so a
     comment that spans lines leaves its continuation lines as 'code', and the last rule in the walk refuses
     any line naming g->esp that is not a load or a store. A comment is not a statement; it cannot move the
     stack pointer. (e.g. 10152a60: `We need to ensure g->esp is correct after the call.`)
  2. `g->esp` PASSED TO A CALLEE. The generated bridges hand the stack pointer as an argument
     (`cow_bridge_100538e0(g, ..., g->esi, g->edx, g->esp, 0u)`), which reads it and does not move it. The
     walk already exempts guest accesses for exactly this reason (`_ESP_MEMOP`); a call argument is the same
     kind of line. A write is still a write: the `_ESP_WRITE` branch above handles those, and this exempts
     only a line with a cow_ call and no assignment to g->esp.
  3. `const uint32_t buf = cow_frame(g, g->esp, 4u);`. _ESP_FRAME only accepts the `sp0` spelling and only
     folds the move - it never binds the local that captured the returned address, so the next line
     (`g->esp = buf`) is an unplaceable write and the walk gives up. Accept both bases and bind the capture.

Deliberately NOT touched: the `sp2 = sp0 - 0x38u - ((eax * 2u + 3u & 0xffffff00u) | ...)` alloca family.
That value is genuinely not affine over the entry esp - it is a runtime frame size - and the walk's own
docstring says such a value stays UNKNOWN and keeps refusing. Faking it would move a number and buy a wrong
frame.

Run:  python build/patch_espwalk_69.py            apply (asserts counts, .bak, py_compile, import)
      python build/patch_espwalk_69.py --revert    restore
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.pass69.bak'

HUNKS = [
    (
        """_ESP_FRAME = re.compile(r'^\\s*(?:(?:const\\s+)?uint32_t\\s+\\w+\\s*=\\s*)?cow_frame\\s*\\(\\s*g\\s*,\\s*'
                        r'sp0\\s*,\\s*([^;]+?)\\s*\\)\\s*;\\s*$')
""",
        """# PASS 69: cow_frame's own call form and its capture. The lift writes both `cow_frame(g, sp0, N)`
# and `const uint32_t buf = cow_frame(g, g->esp, N)` - the same move, spelled with either base, and
# sometimes captured into a local that the very next line assigns to g->esp. Accept both bases, and
# keep the captured name in its own group so the walk can bind it instead of meeting it as a write of
# an unknown value.
_ESP_FRAME = re.compile(r'^\\s*(?:(?:const\\s+)?(?:uint32_t|uintptr_t|int|unsigned)\\s+(?P<cap>\\w+)\\s*=\\s*)?'
                        r'cow_frame\\s*\\(\\s*g\\s*,\\s*(?:sp0|g->esp)\\s*,\\s*(?P<size>[^;]+?)\\s*\\)\\s*;\\s*$')
# a line that only READS the stack pointer: a call, with no assignment to g->esp anywhere on it
_ESP_CALREAD = re.compile(r'\\bcow_[\\w]*\\s*\\(')
""",
        1,
    ),
    (
        """    at, cur, brace = [], 0, 0
    cf = []
    for ln in lines:
        at.append(cur)
        code = re.sub(r'/\\*.*?\\*/', '', ln).rstrip()
        if not code.strip():
            continue
""",
        """    at, cur, brace = [], 0, 0
    cf = []
    # PASS 69: a comment is not a statement. The per-line `/* ... */` strip below only removes a comment
    # that OPENS AND CLOSES on its own line, so the continuation lines of a block comment reach the walk
    # as code, and the rule at the bottom refuses any line that names g->esp without a load or a store -
    # so a paragraph of lift prose (10152a60: 'We need to ensure g->esp is correct after the call.')
    # defeats a walk that has nothing to say about prose. Track the block state across lines.
    in_block = False
    for ln in lines:
        at.append(cur)
        code = re.sub(r'/\\*.*?\\*/', '', ln)
        if in_block:
            _end = code.find('*/')
            code = '' if _end < 0 else code[_end + 2:]
            if _end >= 0:
                in_block = False
        elif '/*' in code:
            code = code[:code.index('/*')]
            in_block = True
        code = code.rstrip()
        if not code.strip():
            continue
""",
        1,
    ),
    (
        """        m = _ESP_FRAME.match(code)
        if m:
            v = esp_affine(m.group(1), {'sp0': 0})
            if v is ESP_UNKNOWN and re.search(r'\\w', m.group(1)):
                return None
            cur = -(v if v is not ESP_UNKNOWN else 0)
            env['g->esp'] = -cur
            continue
""",
        """        m = _ESP_FRAME.match(code)
        if m:
            v = esp_affine(m.group('size'), {'sp0': 0})
            if v is ESP_UNKNOWN and re.search(r'\\w', m.group('size')):
                return None
            cur = -(v if v is not ESP_UNKNOWN else 0)
            env['g->esp'] = -cur
            if m.group('cap'):
                # PASS 69: cow_frame RETURNS the address it moved esp to (vendor layout/cow_call.h:157),
                # so the local that captured it names exactly this place. Binding it here is what lets
                # the next line, `g->esp = buf`, be a move the walk can place rather than a write of an
                # unknown value.
                env[m.group('cap')] = cur
            continue
""",
        1,
    ),
    (
        """        if re.search(r'(?<![\\w.])g->esp\\b', code) and not _ESP_MEMOP.search(code):
            return None
""",
        """        if re.search(r'(?<![\\w.])g->esp\\b', code) and not _ESP_MEMOP.search(code):
            # PASS 69: reading the stack pointer is not moving it. The generated bridges hand g->esp to a
            # callee as an argument (`cow_bridge_x(g, ..., g->esi, g->edx, g->esp, 0u)`), which is the
            # same kind of line as the guest accesses exempted above: it says where a value came from,
            # not where esp went. Exempt only a line that CALLS a cow_ helper and does not assign to
            # g->esp - an actual move still falls through to the refusal, unchanged.
            if not (_ESP_CALREAD.search(code)
                    and not re.search(r'(?<![\\w.])g->esp\\s*(=|\\+=|-=)', code)):
                return None
""",
        1,
    ),
]

MARKERS = ['PASS 69', 'in_block', "m.group('cap')", '_ESP_CALREAD']


def main():
    text = open(TARGET, encoding='utf-8', newline='').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s - nothing to revert' % BAK)
        shutil.copyfile(BAK, TARGET)
        print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
        return 0
    for i, (before, _after, expected) in enumerate(HUNKS):
        n = text.count(before)
        if n != expected:
            raise SystemExit('hunk %d found %d time(s), expected %d - refusing to write'
                             % (i + 1, n, expected))
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-69 backup exists at %s; revert it first so the .bak stays the '
                         'pre-pass file' % os.path.basename(BAK))
    shutil.copyfile(TARGET, BAK)
    for before, after, _expected in HUNKS:
        text = text.replace(before, after, 1)
    for marker in MARKERS:
        if marker not in text:
            shutil.copyfile(BAK, TARGET)
            raise SystemExit('marker %r missing after the rewrite - restored %s'
                             % (marker, os.path.basename(BAK)))
    open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('py_compile failed, restored .bak:\n%s' % exc)
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    try:
        import importlib
        if 'nativeize' in sys.modules:
            importlib.reload(sys.modules['nativeize'])
        else:
            importlib.import_module('nativeize')
    except Exception as exc:                                        # noqa: BLE001
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('import failed (a module-level pattern is broken), restored .bak:\n%s' % exc)
    print('applied %d hunk(s) to %s; markers present; py_compile and import clean'
          % (len(HUNKS), os.path.relpath(TARGET, ROOT)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
