r"""PASS 143 rule: in a NATIVE callee unit, a local assignment is not a machine-register write.

`callee_never_writes_reg` (tools/nativeize.py:2133) is the pass-88 proof that lets a tail call keep a register
this unit owes: if the callee never writes `<reg>`, the register still holds what the shim seeded from the Guest
at entry. Its last test refuses when the callee's body assigns a variable named `<reg>`:

    if re.search(r'(?<![\w.])' + re.escape(reg) + r'\s*(?:[-+*/%|&^]?|<<|>>)=', t):
        return False

That test was written when it could not assume what the callee's text is. Now the contract is explicit, and it
is the same contract the rest of this file enforces: a unit that reached `src/native` is NATIVE - the classifier
rejects `Guest *`, `g->`, `rd32/wr32`, `COW_IMG`, `sp0`. In such a unit there are exactly two channels by which
a value can be in a machine register when the callee returns:

  * an `out_<reg>` parameter, which the shim marshals back into the Guest, and
  * the return value (which the tail path answers separately with `ret`).

A bare `eax = xi_ld32(...)` is a plain local that dies with the frame. Treating it as a write is not
conservatism, it is a category error - it blames a machine effect on the one spelling that cannot have one. And
the check is still narrow, because it fires ONLY when the unit has no other channel: if the callee's text
contains `g->`, a guest accessor, `COW_IMG`, or `out_<reg>` itself, the proof still returns False. So the
permissive branch is available exactly to units whose whole remaining world is C locals.

Measured (build/tailouts_143.py, tailouts2_143.py): 60 live rows carry this refusal; with the local-only proof
every owed register in all 60 is covered by one of the three authorities (declared out_, callee return for eax,
or never-written), and 0 are left blocked. Today 71 (row, register) pairs die on the assignment test and 0 on a
tooling gap, so the refusal is entirely this test.

`PNX_TAIL_LOCAL_WRITES=0` restores the old behaviour word for word for the control's OFF arm. The judge remains
the final referee: a released row must still come back gold under the 32-bit prover, and the pass-88 hazard
records which registers the callee does not write.
"""
import os
import py_compile
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak143'

MARKERS = [
    "TAIL_LOCAL_WRITES = (os.environ.get('PNX_TAIL_LOCAL_WRITES') or '1') != '0'",
    "_MACHINE_CHANNEL143 = re.compile(",
    "if TAIL_LOCAL_WRITES and not _MACHINE_CHANNEL143.search(t):",
]

HUNKS = [
    ("""OVERSUPPLY_MAX = 8                # a bigger disagreement is a mis-read of the site, not a callee ignoring words
# PASS 142:""",
     """OVERSUPPLY_MAX = 8                # a bigger disagreement is a mis-read of the site, not a callee ignoring words
# PASS 143: a unit that reached src/native is NATIVE, so the only channels by which a value can be in a machine
# register when the callee returns are an out_<reg> parameter (the shim marshals it) or the return value. A
# bare `eax = ...` is a plain local. The never-writes proof used to treat that as a write; it may now ignore it,
# but ONLY for a unit with no remaining channel at all (see _MACHINE_CHANNEL143). PNX_TAIL_LOCAL_WRITES=0
# restores the old refusal for the control.
TAIL_LOCAL_WRITES = (os.environ.get('PNX_TAIL_LOCAL_WRITES') or '1') != '0'
# what would still let a callee touch the machine: the guest model itself, or a guest accessor we have not
# rewritten away. If any of this survives in the unit's text, the local-assignment leniency is off.
_MACHINE_CHANNEL143 = re.compile(r'\\bg\\s*->|\\bGuest\\s*\\*|\\brd(?:8|16|32|rdf32|rdf64)\\s*\\('
                                 r'|\\bwr(?:8|16|32|rdf32|rfrf64)\\s*\\(|COW_IMG|\\bsp0\\b|\\bcow_call_')
# PASS 142:""", 1),

    ("""    if re.search(r'(?<![\\w.])' + re.escape(reg) + r'\\s*(?:[-+*/%|&^]?|<<|>>)=', t):
        return False
    return True""",
     """    if re.search(r'(?<![\\w.])' + re.escape(reg) + r'\\s*(?:[-+*/%|&^]?|<<|>>)=', t):
        # PASS 143: a write to a VARIABLE named <reg> is only a write to the REGISTER if the unit has a
        # channel from that variable to the machine. In a native unit it does not: the classifier has already
        # removed Guest*, g->, rd/wr, COW_IMG and sp0, this generator spells a machine-register output as an
        # out_<reg> parameter (checked just above), and the return value is answered by the tail path from the
        # registry's `ret`. So an assignment is a local, and the register keeps the value the shim seeded at
        # entry - the same fact this function states when the name never appears at all. Fail closed: if ANY
        # guest channel survives in the text, this leniency is off and the row keeps refusing.
        if TAIL_LOCAL_WRITES and not _MACHINE_CHANNEL143.search(t):
            return True
        return False
    return True""", 1),
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            raise SystemExit('no .bak143 to revert from')
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted from .bak143')
        return
    for mk in MARKERS:
        if mk in text:
            raise SystemExit('already applied (%r) - revert first' % mk[:60])
    for i, (before, after, count) in enumerate(HUNKS, 1):
        n = text.count(before)
        if n != count:
            raise SystemExit('hunk %d: anchor found %d times, expected %d\n---\n%s'
                             % (i, n, count, before[:240]))
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for before, after, _c in HUNKS:
        text = text.replace(before, after, 1)
    for mk in MARKERS:
        if mk not in text:
            raise SystemExit('MARKER %r is not in the text we are about to write' % mk[:70])
    _write(text)
    py_compile.compile(TARGET, doraise=True)
    p = subprocess.run([sys.executable, '-c',
                        "import sys; sys.path.insert(0,'tools'); import nativeize as N;"
                        "print('import ok, tail local writes =', N.TAIL_LOCAL_WRITES)"],
                       cwd=ROOT, capture_output=True, text=True)
    if p.returncode != 0:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('import gate failed, restored .bak143:\n%s%s' % (p.stdout, p.stderr))
    print('applied the native-unit local-assignment proof to tools/nativeize.py (%s)' % p.stdout.strip())


if __name__ == '__main__':
    main()
