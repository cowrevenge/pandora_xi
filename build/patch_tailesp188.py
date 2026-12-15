"""Pass 188: a TAIL-CALL entry must leave esp where the target's own `ret` left it.

MEASURED CAUSE. 10152800 is 245 bytes, calls exactly one callee, that callee is GOLD, and the row still fails with
`reg=esp A=0fbc37d4 B=0fbc37d0` - side B is 4 bytes LOW, afault=0, fault 0/0, first divergence at state 0, and esp
is the ONLY mismatch. The vendor adapter for the entry says why:

    Convention: 0 parameter(s), no return (tail call).
    TAIL CALL: this entry ends in `jmp 0x10257880`, not `call`+`ret`, so the frame has no epilogue.
    ... no epilogue: the target's own `ret` returned for this entry, popping OUR CALLER's return-address slot.

In the lift that is true because the jump goes through cow_tailcall, which performs the guest jump and lets the
target's `ret` pop. Our native body makes the same jump a plain C call and then returns normally, so nothing pops
the return-address slot and the caller resumes one word too low.

SCALE AND RISK. 678 entries are shaped like this (build/tail_esp188.py) - 306 judged fail, 372 never judged - and
NOT ONE of them is gold today. Advancing esp here therefore has no gold to lose, which is the condition the goal
sets for pushing a generator change.

FAIL CLOSED, three ways, so the rule only ever fires on the shape we measured: the vendor's own adapter must say
`no epilogue`/`TAIL CALL: this entry ends in`, it must record 0 pushes (a push changes the amount and is not this
rule), and it must not already write g->esp (that adapter has told the esp story its own way). PNX_TAILESP188=0
restores the shim exactly as it is today.
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak188'

BEFORE = """    # include the .c, not just the .h: the prover's build compiles ONE TU per entry
    # (cow_<e>.c), so a sibling .c would never be linked (LNK2019 on our own function).
    shim = ('/* generated shim: Guest marshalling + the vendor adapter, around our native body */\\n'"""

AFTER = """    # PASS 188: a TAIL-CALL entry must leave esp where the target's own `ret` left it. An entry that ends in
    # `jmp T` runs no epilogue of its own: T's `ret` pops OUR CALLER's return-address slot, so the original
    # arrives back at the caller one word higher than it entered. Our native body turns that jump into a plain C
    # call and returns normally, so nothing pops and side B resumes 4 bytes low (measured on 10152800: esp is the
    # ONLY mismatch, afault=0, first divergence at state 0, and its single callee is gold). 678 entries have this
    # shape and none of them is gold today, so this can only fix - see build/tail_esp188.py.
    #
    # Fail closed on the shape, not on a name: the vendor's own adapter must declare the tail call, must record
    # 0 pushes (any push changes the amount and is a different rule), and must not already WRITE g->esp (an
    # adapter that sets esp has told the esp story its own way). The test is a write, not a mention - every
    # adapter opens with `uint32_t sp0 = g->esp;`, which is a read and must not veto the rule (measured: a
    # mention test made this rule inert on all 678 rows).
    # PNX_TAILESP188=0 restores today's shim exactly.
    if (os.environ.get('PNX_TAILESP188', '1').strip().lower()
            not in ('0', 'off', 'no', 'false')
            and re.search(r'no epilogue|TAIL CALL: this entry ends in', adapter, re.I)
            and not re.search(r'g->esp\\s*(?:\\+=|-=|\\|=|&=|\\^=|\\*=|/=|<<=|>>=|=[^=])', adapter)):
        _pm188 = re.search(r'(\\d+) push\\(es\\)', adapter)
        if _pm188 and _pm188.group(1) == '0':
            tail += ('    g->esp += 4u;   /* the target\\'s own `ret` popped our caller\\'s return-address slot:'
                     ' this entry ends in a jmp, so the word is gone when the caller resumes */\\n')
            hazards.append('tail-call entry: advanced g->esp by one word in the shim so the caller resumes '
                           'where the target\\'s ret left it (the lift did this by jumping, we call and return)')

    # include the .c, not just the .h: the prover's build compiles ONE TU per entry
    # (cow_<e>.c), so a sibling .c would never be linked (LNK2019 on our own function).
    shim = ('/* generated shim: Guest marshalling + the vendor adapter, around our native body */\\n'"""

HUNKS = [(BEFORE, AFTER, 1)]
MARKERS = [
    "PASS 188: a TAIL-CALL entry must leave esp where the target's own `ret` left it",
    "g->esp += 4u;   /* the target\\'s own `ret` popped our caller",
    "PNX_TAILESP188",
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def _apply(text, before, after, count):
    b, a = _nl(text, before), _nl(text, after)
    n = text.count(b)
    if n != count:
        raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, count, before[:200]))
    return text.replace(b, a, 1)


def _write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    text = _read()
    if '--revert' in sys.argv:
        for m in MARKERS:
            if _nl(text, m) not in text:
                raise SystemExit('revert: not present %s' % m[:60])
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted')
        return 0
    for m in MARKERS:
        if _nl(text, m) in text:
            raise SystemExit('already applied %s' % m[:60])
    for (b, a, c) in HUNKS:
        _apply(text, b, a, c)
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for (b, a, c) in HUNKS:
        text = _apply(text, b, a, c)
    for m in MARKERS:
        if _nl(text, m) not in text:
            raise SystemExit('marker not written %s' % m[:60])
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunks; py_compile ok' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
