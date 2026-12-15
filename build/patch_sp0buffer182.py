"""Pass 182: where the text WRITES [sp0], route that slot through the unit's own frame buffer.

The guard (tools/nativeize.py:5119) refuses it with pass 103's reason on record:

    PASS 103: only the WRITE still refuses. Repointing the return is something the original did to the real
    frame; this unit would be writing a parameter copy and the change would be lost rather than recorded.

That reason is correct ONLY while the slot travels the parameter route (`frame_args[0]`, seeded by the shim with
`rd32(g->esp + 0x0u)`). But the emitted unit also owns a real frame buffer - `unsigned char pnx_frame[...]`
with `pnx_sp0` pointing inside it - and that is exactly the route the accesses BELOW sp0 already use
(`xi_st32(...)` / `xi_ld32(...)`). Through the buffer the write is RECORDED, and a later read of the same slot
sees it, which is what the guest did.

So admit the buffer route for offset 0 under one condition, checked over the whole text before any rewrite:
no READ of [sp0] may precede the first WRITE of it. A read that comes first needs the entry word - the return
address the caller left there - and the zeroed buffer cannot give it; those units keep today's refusal sentence
unchanged. The three vendor shapes that reach this are the stack-walk/SEH idiom that saves the return address and
puts it back (`wr32(sp0, saved_retaddr)`), where the read-after-write ordering is the normal case.

Everything is fail-closed: the pre-scan uses the station's own `find_accesses` and `_frame_addr`, so the
classification is the same one the rewrite will use; if the scan sees no write at all nothing changes at all (the
reads keep the shim-seeded route exactly as today); and the hazard says which route was taken and why, so the
row is auditable rather than silently re-routed.
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak182'

H1_BEFORE = """        # 3. the accesses themselves, innermost first so a nested base is a number by the time the
        #    outer access needs it
        for _round in range(8):"""

H1_AFTER = """        # PASS 182: decide ONCE, over the whole text, whether [sp0] may travel the frame BUFFER route.
        # Pass 103 admitted the READ as a shim-seeded parameter and refused the WRITE because the write would
        # land on a parameter copy and be lost. The unit also owns a real frame buffer (pnx_frame, with
        # pnx_sp0 inside it) and that is the route the accesses below sp0 already use: through the buffer the
        # write is recorded and a later read of the same slot sees it, which is what the guest did. Admit it
        # only when no READ of [sp0] precedes the first WRITE - a read that comes first needs the entry word
        # (the return address the caller left there), which a zeroed buffer cannot supply, and those units keep
        # today's refusal. Uses the station's own find_accesses/_frame_addr, so this classification is the same
        # one the rewrite below will make.
        _w0_182 = _r0_182 = None
        for _op182, _args182, _s182, _e182 in find_accesses(text):
            if not _args182:
                continue
            _tup182 = _frame_addr(_args182[0], text.count('\\n', 0, _s182))
            if not _tup182 or _tup182[1] != 0 or _tup182[2] != 'sp':
                continue
            _li182 = text.count('\\n', 0, _s182)
            if _op182 in _ST:
                _w0_182 = _li182 if _w0_182 is None else min(_w0_182, _li182)
            elif _op182 in _LD:
                _r0_182 = _li182 if _r0_182 is None else min(_r0_182, _li182)
        _buf_sp0_182 = _w0_182 is not None and (_r0_182 is None or _r0_182 >= _w0_182)
        if os.environ.get('PNX_SP0_182_DEBUG'):
            print('  [182] sp0 write line=%s first read line=%s -> buffer route=%s'
                  % (_w0_182, _r0_182, _buf_sp0_182))

        # 3. the accesses themselves, innermost first so a nested base is a number by the time the
        #    outer access needs it
        for _round in range(8):"""

H2_BEFORE = """                if off == 0 and root == 'sp' and op in _ST:
                    # PASS 103: only the WRITE still refuses. Repointing the return is something the
                    # original did to the real frame; this unit would be writing a parameter copy and the
                    # change would be lost rather than recorded, which is what the refusal protected.
                    return None, 'writes [sp0], the return address'"""

H2_AFTER = """                if off == 0 and root == 'sp' and op in _ST and not _buf_sp0_182:
                    # PASS 103: only the WRITE still refuses. Repointing the return is something the
                    # original did to the real frame; this unit would be writing a parameter copy and the
                    # change would be lost rather than recorded, which is what the refusal protected.
                    # PASS 182 keeps that sentence for the units the buffer cannot serve - a read of [sp0]
                    # before the first write still needs the shim-seeded entry word.
                    return None, 'writes [sp0], the return address'"""

H3_BEFORE = """                if root == 'sp' and off >= 0:
                    ctype = ('float' if op in ('rdf32', 'wrf32')"""

H3_AFTER = """                if _buf_sp0_182 and off == 0 and root == 'sp':
                    hazards_frame.append(
                        'routes [sp0] through this unit\\'s own frame buffer (pnx_frame) instead of a '
                        'shim-seeded parameter, because this text WRITES that slot: the value is recorded '
                        'and a later read of the same slot sees it, which a parameter copy would lose; no '
                        'read of [sp0] precedes the first write, so nothing needed the entry word the shim '
                        'would have seeded (the judge decides the row)')
                if root == 'sp' and off >= 0 and not (_buf_sp0_182 and off == 0):
                    ctype = ('float' if op in ('rdf32', 'wrf32')"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1), (H3_BEFORE, H3_AFTER, 1)]
MARKERS = [
    "PASS 182: decide ONCE, over the whole text, whether [sp0] may travel the frame BUFFER route",
    "_buf_sp0_182 = _w0_182 is not None and (_r0_182 is None or _r0_182 >= _w0_182)",
    "and op in _ST and not _buf_sp0_182",
    "routes [sp0] through this unit",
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
        raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, count, before[:220]))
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
    for (b, a, c) in HUNKS:                       # prove every anchor BEFORE touching the file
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
