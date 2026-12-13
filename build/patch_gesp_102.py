"""Pass 102 rule: the callee's `g->esp + N` read IS the frame word, where its own lift says so.

Pass 93's authority answers "which word is this parameter" from the callee's own statement, and pass 99 wired
it to call bridges. But its pattern admits only `rd32((uint32_t)(sp0 + N))`. A Ghidra lift opens with

    const uint32_t sp0 = g->esp;

and then reads the caller's words through **g->esp**, so at the callee's entry the two names are one value -
and the authority said nothing. Measured over the live panel (build/price_gesp_102.py): **187 parameter
answers are spelled with g->esp against 9 the old pattern already caught, and 68 rows open if this one
widening is admitted** (2 are answerable today and blocked elsewhere, so they are not claimed).

The widening is not blanket. It is admitted only for a callee whose OWN lifted unit contains that binding,
`const uint32_t sp0 = g->esp;` - so a unit that keeps a different sp0 can never be read as the guest stack by
accident. Everything else pass 93 insisted on still holds: one aligned 32-bit read, at least 4, no register
in the expression, no computed base. The offset then flows through the routes that already exist: the pushed
word at element N/4-1 on a call bridge (pass 58/99, vendor layout/cow_call.h left-to-right) and
`xi_ld32(pnx_sp0 + N)` on a tail call (pass 78/93).

HUNKS are (before, after, expected_count), asserted before any backup; --revert first; compile() gate.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak102'

H1_BEFORE = """_FRAME93 = {}
"""
H1_AFTER = """# PASS 102: the same word, spelled by the entry binding. A Ghidra lift opens with
# `const uint32_t sp0 = g->esp;` and then reads the caller's words through g->esp, so at the callee's entry
# the two names ARE one value. build/price_gesp_102.py measured the live panel: 187 parameter answers are
# written this way against 9 the pass-93 pattern already caught, and 68 rows open on it. Admitted ONLY for a
# callee whose own lifted unit states that binding, so a unit keeping a different sp0 cannot be mistaken for
# the guest stack. Same discipline as pass 93: one aligned 32-bit read, at least 4, no register, no
# computed base.
_SP_READ102 = re.compile(r"rd\\d+\\(\\s*(?:\\(uint32_t\\)\\s*)?\\(?\\s*g\\s*->\\s*esp\\s*\\+\\s*"
                         r"(0x[0-9a-fA-F]+|\\d+)u?\\s*(?:\\+\\s*(0x[0-9a-fA-F]+|\\d+)u?\\s*)?\\)?\\s*\\)")
_SP0_BIND102 = re.compile(r"(?:const\\s+)?(?:uint32_t|CowU32)\\s+sp0\\s*=\\s*g\\s*->\\s*esp\\s*;")
_GESP_ID = {}


def _sp0_bound_to_esp(entry):
    \"\"\"Does THIS callee's own lift bind sp0 to g->esp? Read from the lifted unit (vendor stays read only).\"\"\"
    if entry in _GESP_ID:
        return _GESP_ID[entry]
    out = False
    try:
        p = os.path.join(LIFTED, 'cow_%s.c' % entry)
        if os.path.exists(p):
            t = re.sub(r'/\\*.*?\\*/', ' ', open(p, encoding='utf-8', errors='replace').read(), flags=re.S)
            out = bool(_SP0_BIND102.search(t))
    except Exception:                                            # noqa: BLE001
        out = False
    _GESP_ID[entry] = out
    return out


_FRAME93 = {}
"""

H2_BEFORE = """            m = _SP_READ93.search(rhs)
            if m:
"""
H2_AFTER = """            m = _SP_READ93.search(rhs)
            if m is None and _sp0_bound_to_esp(entry):
                # PASS 102: the entry-binding spelling of the same word, gated on the callee's own binding
                m = _SP_READ102.search(rhs)
            if m:
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = ('PASS 102: the same word, spelled by the entry binding', '_sp0_bound_to_esp',
           '_SP_READ102', '_SP0_BIND102')


def apply():
    text = open(TARGET, encoding='utf-8', newline='').read()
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
    compile(new, TARGET, 'exec')
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 102 rule to %s' % os.path.relpath(TARGET, ROOT))
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text = open(TARGET, encoding='utf-8', newline='').read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
