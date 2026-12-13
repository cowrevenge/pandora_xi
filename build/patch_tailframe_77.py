"""Pass 77: a tail bridge's missing inputs are read from OUR frame, because a tail call is a jmp.

Why this class (measured, build/price_tailinherit_77.py): **132** census rows refuse with
`bridge target 0xX declares N input(s): the bridge pushes 0 and has N register slot(s) left to give`. Every one
is a TAIL bridge - the vendor form `cow_bridge_tail_<hex>(g, ecx, edx, eax)`, which carries three register slots
and NO push array at all. After the object consumes ecx, at most two inputs can still arrive, so a callee
declaring self + 3 is refused:

    cow_bridge_tail_10009e20(g, g->ecx, g->edx, g->eax);     /* callee: stack_args=3 */

The mechanism (build/evidence_tailbridge_77.py, read off the vendor text, not inferred): a tail call is a `jmp`,
so the machine never touched esp. The words the callee reads at `[sp0+4]`, `[sp0+8]`, ... are the words the
ORIGINAL caller pushed for **us**, still sitting in our frame. Reading them is not inventing a value - it is the
only place they exist. The pricing agrees: 127 of 132 rows have a shortfall that fits inside the callee's own
declared stack words, and the arithmetic is modest (111 rows need exactly one word; the largest is 5 against a
callee declaring 7).

Narrow by construction:
  * only `is_tail`. For a CALL bridge the pushes are the bridge's own and a missing word means we mis-read it,
    which is what the original sentence still says, verbatim, on that path;
  * the shortfall must fit the callee's declared `n_stack`, or the guest had nowhere for those words either;
  * each word is read through the accessor (`xi_ld32(pnx_sp0 + (4k))`), and the frame is MARKED USED and the
    span EXTENDED for it - the buffer is sized from the accesses at nativeize.py:5366, so without this the call
    would compile and read past the end of pnx_frame at runtime (the same trap pass 76 had to handle);
  * a hazard names every word taken this way, because it is a claim about the guest's calling convention and
    the judge, not this rule, decides the row.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak77'

BEFORE = """        need = declared - len(head) - len(supplied)
        if need > 0:
            if need > len(pool):
                problems.append('bridge target 0x%x declares %d input(s): the bridge pushes %d and '
                                'has %d register slot(s) left to give' % (tgt, declared,
                                                                          len(supplied), len(pool)))
                return None
            supplied = head + pool[:need] + supplied
            hazards.append('bridge target 0x%x: %d parameter(s) taken from the forwarded register '
                           'slots (%s), because the callee declares them and the bridge pushed only '
                           '%d word(s)' % (tgt, need, ', '.join(pool[:need])[:1600], len(values)))"""

AFTER = """        need = declared - len(head) - len(supplied)
        if need > 0:
            take = list(pool[:need])
            _from_frame = []
            if need > len(pool):
                # PASS 77: a TAIL bridge is a jmp, so the machine never touched esp and the words the callee
                # reads at [sp0+4], [sp0+8], ... are the words OUR caller pushed for US, still sitting in our
                # frame. Only is_tail gets this: for a call bridge the pushes are the bridge's own, so a
                # missing word is a mis-reading and the original sentence below still says exactly that.
                if not is_tail:
                    problems.append('bridge target 0x%x declares %d input(s): the bridge pushes %d and '
                                    'has %d register slot(s) left to give' % (tgt, declared,
                                                                              len(supplied), len(pool)))
                    return None
                _short = need - len(pool)
                if _short > n_stack:
                    problems.append('tail bridge target 0x%x needs %d word(s) past its register slots but '
                                    'declares only %d stack input(s), so the guest had nowhere to put them '
                                    'either' % (tgt, _short, n_stack))
                    return None
                for _k in range(1, _short + 1):
                    _off = 4 * _k
                    _from_frame.append('xi_ld32(pnx_sp0 + (%d))' % _off)
                    # the buffer is sized from the ACCESSES (see nativeize.py:5366), and this access is being
                    # invented here, so the span and the used flag have to be set from here too - otherwise the
                    # call compiles and reads past the end of pnx_frame at runtime
                    if _off + 4 > frame_span[1]:
                        frame_span[1] = _off + 4
                    if _off < frame_span[0]:
                        frame_span[0] = _off
                    frame_used[0] = True
                hazards.append(
                    'tail bridge to 0x%x: %d of the callee\\'s stack input(s) read from THIS unit\\'s own '
                    'frame at [sp0+4k] (%s), because a tail call is a jmp and esp was never touched - the '
                    'words the original caller pushed are still the words the callee sees'
                    % (tgt, len(_from_frame), ', '.join(_from_frame)[:200]))
            supplied = head + take + _from_frame + supplied
            hazards.append('bridge target 0x%x: %d parameter(s) taken from the forwarded register '
                           'slots (%s), because the callee declares them and the bridge pushed only '
                           '%d word(s)' % (tgt, need, ', '.join(pool[:need])[:1600], len(values)))"""

HUNKS = [(BEFORE, AFTER, 1)]
MARKERS = ['PASS 77', '_from_frame', 'a tail call is a jmp', 'frame_used[0] = True']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-77 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py to the pre-pass-77 file')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-77 backup exists; revert it first')
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (before, _after, expected) in enumerate(HUNKS):
        found = text.count(before)
        if found != expected:
            raise SystemExit('hunk %d: BEFORE found %d, expected %d - %r'
                             % (i + 1, found, expected, before[:70]))
    for i, (_b, after, _n) in enumerate(HUNKS):
        if text.count(after) > HUNKS[i][2]:
            raise SystemExit('hunk %d looks ALREADY applied (%r) - refusing to double-apply'
                             % (i + 1, after[:60]))
    out = text
    for before, after, expected in HUNKS:
        out = out.replace(before, after, expected)
    for m in MARKERS:
        if m not in out:
            raise SystemExit('MARKER %r is not in the patched file' % m)
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in list(sys.modules):
            if m == 'nativeize':
                del sys.modules[m]
        import nativeize as NZ                                      # noqa: F401
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import failed, file restored: %s' % exc)
    print('applied %d hunk(s); markers present; py_compile and import clean' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
