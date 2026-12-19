"""Pass 248: the pnx_gcall door must push the guest's words WHERE THE GUEST PUT THEM.

EVIDENCE (build/j248.log, the smallest row of the biggest un-walled cell, raw x call args, 21 rows / 591 KB):

    100382a0 tier=fail why=call args blocks=11/11
      RAW 10 mismatch(es), first at state 4 (call args) @00000026 0fbc36ec/0fbc35ec x3 ... esp=0fbc37d4/0fbc37d4

The compared word holds a STACK POINTER, and the two sides' values differ by exactly 0x100 - 256 =
PNX_GCALL_GAP, an artefact of OUR door. Both sides enter with esp = 0x0fbc37d4; side A's original pushes its
three argument words directly below that and calls, so the callee's frame lands where the guest put it; side B
does `g->esp = (esp0 - 0x100) & ~3` first, so every address the callee derives from its own stack - a varargs
pointer, an __alloca user, a frame link handed to a callee - is displaced by 256 bytes and the harness rightly
calls that a difference. It is not our unit's arithmetic and not the callee's; it is the marshalling, and the
goal says the shim only marshals, which means it must marshal to the SAME place.

THE CHANGE, in the file we own (runtime/pnx_gcall_judge.c, outside src/native so it is not a unit and not one
of the fifteen judge-hashed vendor files): for a normal (non-tail) call, put the entry esp exactly where the
guest's own `push w1..wn / call` would leave it - esp0 - 4*(n+1) - and drop the gap. Words below the guest esp
are scratch by convention (the guest's own locals live at or above esp after its prologue), and our native body
keeps its C locals on the real machine stack, so nothing of ours depends on that space; what does depend on it
is the callee, and it must see the guest's shape. Tail jumps (mask 8) are untouched: they already run on the
entry frame through rt_call_indirect.

Switch PNX_GCALL_TIGHT248, read at call time with getenv so a control can flip it between two runs of the same
chunk; default ON, '0' restores the 0x100 gap word for word.
"""
import os
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'runtime', 'pnx_gcall_judge.c')
BAK = TARGET + '.bak248'
MARKERS = ['PNX_GCALL_TIGHT248', 'pnx_gcall_gap_used']

A = """        if (mask & 8u) {
            /* tail jump: esp is already the entry frame the guest jumped on */
            rt_call_indirect(g, rt);
        } else {
            g->esp = (esp0 - PNX_GCALL_GAP) & ~3u;
            (void)cow_bridge_indirect(g, rt, 0u, n, args, g->ecx, g->edx, g->eax, 0u);
        }
"""

B = """        if (mask & 8u) {
            /* tail jump: esp is already the entry frame the guest jumped on */
            rt_call_indirect(g, rt);
        } else {
            /* PASS 248: put the words where the guest's own `push w1..wn / call` left them. The gap below
               the entry esp displaced every stack-derived address the callee produces, by exactly the gap
               (measured on 100382a0: the compared word held 0fbc36ec on side A and 0fbc35ec on side B -
               0x100 apart, and 0x100 is PNX_GCALL_GAP). Words below the guest esp are scratch by
               convention, and our native body keeps its C locals on the real machine stack, so the only
               thing that lives there is the callee's own frame - which is exactly what has to match.
               PNX_GCALL_TIGHT248=0 restores the old gap word for word. */
            static int pnx_gcall_gap_used = -1;
            uint32_t below;
            if (pnx_gcall_gap_used < 0)
            {
                const char *e = getenv("PNX_GCALL_TIGHT248");
                pnx_gcall_gap_used = (e && (!strcmp(e, "0") || !strcmp(e, "off"))) ? 1 : 0;
            }
            below = pnx_gcall_gap_used ? PNX_GCALL_GAP : (4u * (n + 1u));
            g->esp = (esp0 - below) & ~3u;
            (void)cow_bridge_indirect(g, rt, 0u, n, args, g->ecx, g->edx, g->eax, 0u);
        }
"""

HUNKS = [(A, B, 1)]


def _read():
    return open(TARGET, encoding='utf-8', newline='').read()


def _write(t):
    open(TARGET, 'w', encoding='utf-8', newline='').write(t)


def revert():
    if not os.path.isfile(BAK):
        print('no %s' % BAK)
        return 1
    shutil.copyfile(BAK, TARGET)
    t = _read()
    print('reverted; the switch is gone: %s' % ('PNX_GCALL_TIGHT248' not in t))
    for other in ('PNX_GCALL_GAP', 'rt_call_indirect', 'cow_bridge_indirect'):
        print('   still present: %-22s %s' % (other, other in t))
    return 0


def apply_():
    t = _read()
    for m in MARKERS:
        if m in t:
            print('already applied (%s) - refusing' % m)
            return 1
    for before, _after, count in HUNKS:
        if t.count(before) != count:
            print('anchor found %d (want %d), refusing:\n%s' % (t.count(before), count, before[:120]))
            return 1
    if '#include <stdlib.h>' not in t:
        print('getenv needs stdlib.h and the file does not include it - refusing')
        return 1
    if 'strcmp' in t and '#include <string.h>' not in t:
        print('strcmp used without string.h - refusing')
        return 1
    shutil.copyfile(TARGET, BAK)
    for before, after, _c in HUNKS:
        t = t.replace(before, after, 1)
    # strcmp is used by the inserted code - make sure the include is there
    if 'strcmp(' in t and '#include <string.h>' not in t:
        t = t.replace('#include <stdlib.h>', '#include <stdlib.h>\n#include <string.h>', 1)
    _write(t)
    if not all(m in _read() for m in MARKERS):
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('markers missing, restored')
        return 1
    # KNOWN ANSWERS on the text we just wrote
    bad = []
    src = _read()
    if '4u * (n + 1u)' not in src:
        bad.append('the tight shape is not in the file')
    if src.count('cow_bridge_indirect(g, rt, 0u, n, args') != 1:
        bad.append('the bridge call is no longer a single site (n=%d)'
                   % src.count('cow_bridge_indirect(g, rt, 0u, n, args'))
    if 'if (mask & 8u)' not in src or 'rt_call_indirect(g, rt)' not in src:
        bad.append('the tail path moved')
    # the switch must be able to say NO: the restored gap line is still present and named
    if 'PNX_GCALL_GAP' not in src:
        bad.append('the switch cannot restore the gap - the macro is gone')
    if bad:
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('KNOWN ANSWERS FAILED, restored: %s' % bad)
        return 1
    print('applied: %s in runtime/pnx_gcall_judge.c; default tight, PNX_GCALL_TIGHT248=0 restores the gap'
          % MARKERS[0])
    print('   tail path intact: rt_call_indirect=%s  bridge=%s'
          % ('rt_call_indirect(g, rt)' in _read(),
             'cow_bridge_indirect(g, rt, 0u, n, args' in _read()))
    return 0


if __name__ == '__main__':
    sys.exit(revert() if '--revert' in sys.argv else apply_())
