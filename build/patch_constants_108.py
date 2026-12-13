"""Pass 108 rule: the adoption path may use OUR typed constants, and the runtime's storage macro is not model.

Two gaps the pass-107 gate found and left refused, with the names it printed:

  hand-written model, 1 name(s) still to type in types/fields.csv: COW_ADDR_FRAME_NET_CLOCK_OBJ  (100dbe50)
  hand-written model, 1 name(s) still to type in types/fields.csv: COW_NET_CLOCK_MS_PER_SECOND   (100dc060)
  hand-written model, 1 name(s) still to type in types/fields.csv: COW_NET_CLOCK_SAMPLES         (100dc150)
  hand-written model, 1 name(s) still to type in types/fields.csv: RT_INLINE                     (102d7ef1)

Three of them are named guest CONSTANTS whose values live in the vendor's layout headers with the instruction
that proves them, and the fourth is a storage hint (`RT_INLINE` is `static __forceinline` in runtime/guest.h)
attached to a helper that reads a file-scope static the model itself declares.

So: include the generated `types/constants.h` (tools/gen_constants.py, 171 names transcribed with their
`file:line - evidence` and nothing invented - a constant is emitted only when its value is a plain literal in
that vendor file), and fold `RT_INLINE` to `static`, which is what the macro means for a unit that is not the
runtime. Both go in the HEADER and in the gate's own translation unit, so the unit still has to prove it
compiles against our files alone.

This patch carries the control-character gate that pass 107 added: a non-raw patch string turning `\\b` into a
literal backspace has bitten this repo repeatedly, and py_compile does not see it.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak108'

H1_BEFORE = """    model = re.sub(r'(?m)^\\s*#\\s*include[^\\n]*\\n?', '', region).strip()
"""
H1_AFTER = """    model = re.sub(r'(?m)^\\s*#\\s*include[^\\n]*\\n?', '', region).strip()
    # PASS 108: RT_INLINE is the RUNTIME's storage macro (static __forceinline, runtime/guest.h), not a fact
    # about the game. A helper carrying it reads a file-scope static the model declares itself, so the native
    # spelling is plain `static`; keeping the macro would make our unit depend on a header it must not need.
    model = re.sub(r'(?m)^(?:static\\s+)?RT_INLINE\\b', 'static', model)
    model = re.sub(r'\\bRT_INLINE\\b', 'static', model)
"""

H2_BEFORE = """            '#include <stdint.h>\\n#include <string.h>\\n#include "classes.h"\\n#include "xi_native.h"\\n'
"""
H2_AFTER = """            '#include <stdint.h>\\n#include <string.h>\\n#include "classes.h"\\n'
            '#include "xi_native.h"\\n#include "constants.h"\\n'
"""

H3_BEFORE = """              '#pragma once\\n#include "xi_native.h"\\n#include "classes.h"\\n%s%s\\n'
"""
H3_AFTER = """              '#pragma once\\n#include "xi_native.h"\\n#include "classes.h"\\n'
              '#include "constants.h"\\n%s%s\\n'
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1), (H3_BEFORE, H3_AFTER, 1)]
MARKERS = ("PASS 108: RT_INLINE is the RUNTIME's storage macro", '#include "constants.h"')


def _read():
    raw = open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    open(TARGET, 'w', encoding='utf-8', newline='').write(
        text.replace('\n', '\r\n') if crlf else text)


def apply():
    text, crlf = _read()
    for i, (b, a, n) in enumerate(HUNKS):
        got = text.count(b)
        if got != n:
            raise SystemExit('hunk %d anchor found %d times, expected %d' % (i + 1, got, n))
    new = text
    for _b, a, n in HUNKS:
        new = new.replace(_b, a, n)
    for m in MARKERS:
        if m not in new:
            raise SystemExit('marker missing after patch: %r' % m)
    bad = sorted({hex(ord(c)) for c in new if ord(c) < 32 and c not in '\t\n\r'})
    if bad:
        raise SystemExit('control character(s) %s - a non-raw escape in the patch script; double the '
                         'backslash' % ', '.join(bad))
    compile(new, TARGET, 'exec')
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    _write(new, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 108 rule')
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s' % os.path.basename(BAK))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text, _ = _read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
