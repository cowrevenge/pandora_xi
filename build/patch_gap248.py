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
            /* PASS 248: leave esp ALONE and let cow_bridge_indirect push, which is what side A does.
               Read off the vendor: cow_bridge_indirect (layout/lifted_bridges.c) already does
                 for (i = npush; i-- > 0;) { g->esp -= 4u; wr32(g->esp, args[i]); }
                 g->esp -= 4u; wr32(g->esp, retaddr);
               so the callee's entry esp is (esp at the call) - 4*(n+1). The old door moved g->esp down by
               PNX_GCALL_GAP FIRST and then let the bridge push again, so side B's callee frame sat
               0x100 + 4*(n+1) below side A's instead of 4*(n+1) - measured on 100382a0, the compared word
               held a stack pointer 0x100 apart with the gap and 0x10 apart when I subtracted only 4*(n+1),
               i.e. exactly the double count this removes. Our native body never touches the guest esp, so
               esp0 is already where the guest stood. Restore it afterwards, as before.
               PNX_GCALL_TIGHT248=0 restores the old gap word for word. */
            static int pnx_gcall_gap_used = -1;
            if (pnx_gcall_gap_used < 0)
            {
                const char *e = getenv("PNX_GCALL_TIGHT248");
                pnx_gcall_gap_used = (e && (!strcmp(e, "0") || !strcmp(e, "off"))) ? 1 : 0;
            }
            if (pnx_gcall_gap_used)
                g->esp = (esp0 - PNX_GCALL_GAP) & ~3u;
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
    if 'if (pnx_gcall_gap_used)' not in src:
        bad.append('the gap is not conditional - the switch cannot restore the old behaviour')
    if 'getenv("PNX_GCALL_TIGHT248")' not in src:
        bad.append('the switch is not read at call time')
    if src.count('cow_bridge_indirect(g, rt, 0u, n, args') != 1:
        bad.append('the bridge call is no longer a single site (n=%d)'
                   % src.count('cow_bridge_indirect(g, rt, 0u, n, args'))
    if 'rt_call_indirect(g, rt)' not in src:
        bad.append('the tail path moved')
    if 'PNX_GCALL_GAP' not in src:
        bad.append('the macro is gone, so the OFF arm cannot reproduce today')
    if 'g->esp = esp0;' not in src:
        bad.append('the esp restore after the call was lost')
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
