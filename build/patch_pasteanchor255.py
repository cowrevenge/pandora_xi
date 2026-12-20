"""Pass 255: the reference-stub paste must accept the spelling the STATION WROTE.

WHAT build/liftanchor255.py MEASURED (21,337 shims on disk):
  12,647 shims define `cow_fn_<entry>`;  8,356 define `cow_lift_<entry>` and nothing else;  334 neither.
  Of the lift-only rows, 3,563 make a by-name call to an installed callee, i.e. a reference stub was WANTED -
  and never fired. Their tiers today: 1,698 fail, 1,598 never judged, 127 error, 98 nocompile, 10 gold.

WHY IT NEVER FIRED: tools/judge_native.py:736 pastes the stub block through `_paste_stubs`, which first needs a
line matching `^[A-Za-z_][\\w\\s\\*]*\\b<alt>\\s*(` to bind `pnx_ref_guest`; with no anchor it returns None and
the caller sets `covered = set()`, so the row quietly links the REAL callee body instead of the stub. The only
spellings it will accept come from `_paste_alt`, which returns `cow_fn_` alone unless STUB_SEAM222 is on - and
these rows are NOT seam rows (their registry record has no tail_seam). So the gate is on the wrong thing:
`PNX_STUB_SEAM222` is a MODEL decision (pass 222 kept it off because firing the seam stub took three gold rows
down, and that is still an open lane), whereas WHICH SPELLING THE FILE USES is a fact about an artefact on disk.

THE CHANGE: read the fact instead of predicting it. The anchor accepts `cow_fn_` or `cow_lift_` for THIS entry,
gated by PNX_PASTE_ANCHOR255 (default ON here because this file is the release; `=0` restores the pass-222
behaviour word for word and is what the control compares against). Nothing else moves: the seam CALLEE still
comes from the registry only when STUB_SEAM222 is on, and a row whose stub is refused by the shipping builder
still keeps its real body.

Known answers asserted inside the apply gate (against generated shim text, not the whole station): a cow_fn_
shim still anchors, a cow_lift_ shim anchors now, a shim with neither still returns None (so the arm can say
NO), a row's OWN name is not enough to anchor a sibling, and with the switch off the lift spelling is blind
again exactly as pass 222 left it.
"""
import os
import py_compile
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak255'

A_OLD = """def _paste_alt(entry):
    \"\"\"The name(s) the entry's own function may go by in a generated shim.

    PASS 222: an ordinary shim defines `cow_fn_<entry>`; a TAIL-SEAM shim (pass 189) defines `cow_lift_<entry>` and
    the seam wrapper is what receives the Guest*. Accepting only the first spelling made the paste silently give up
    on every seam row. Gated by STUB_SEAM222 so the shipped default is HEAD's behaviour exactly.
    \"\"\"
    return 'cow_(?:fn|lift)_%s' % entry if STUB_SEAM222 else 'cow_fn_%s' % entry
"""

A_NEW = """def _paste_alt(entry):
    \"\"\"The name(s) the entry's own function may go by in a generated shim.

    PASS 222 introduced this because a TAIL-SEAM shim (pass 189) defines `cow_lift_<entry>` and the seam wrapper is
    what receives the Guest*; accepting only `cow_fn_` made the paste silently give up on those rows, and it was
    gated by STUB_SEAM222 so the shipped default stayed HEAD's behaviour.

    PASS 255 separates the two decisions. WHICH SPELLING THE FILE USES is a fact about an artefact on disk, not a
    model claim: build/liftanchor255.py counted 8,356 shims that define `cow_lift_<entry>` and nothing else, and
    3,563 of those rows make a by-name call, so their reference stub never fired and they were judged against the
    REAL callee body while the board implied otherwise. Reading the fact is gated by PNX_PASTE_ANCHOR255 (default
    on). It deliberately does NOT touch STUB_SEAM222, which is the separate, still-open model decision about
    treating a seam's tail target as a callee (pass 222 measured three gold rows falling when that was turned on).
    \"\"\"
    if paste_anchor_on() or STUB_SEAM222:
        return 'cow_(?:fn|lift)_%s' % entry
    return 'cow_fn_%s' % entry
"""

SWITCH = '''

# PASS 255: which spellings the reference-stub paste will anchor to. READ AT CALL TIME (getenv), like the
# station's other switches, so a control can flip it between two renders IN ONE PROCESS - my first version made
# it a module constant and the control's OFF arm silently measured the ON arm twice. =0 restores pass-222
# behaviour word for word (only `cow_fn_` anchors). This is NOT the seam model decision (PNX_STUB_SEAM222,
# still off): it only says the anchor may accept the spelling the station actually wrote into this row's shim.
def paste_anchor_on():
    return (os.environ.get('PNX_PASTE_ANCHOR255') or '1').strip().lower() in (
        '1', 'on', 'yes', 'true')

'''

MARKERS = ['def paste_anchor_on(', 'PASS 255 separates the two decisions',
           'if paste_anchor_on() or STUB_SEAM222:']


def read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    args = sys.argv[1:]
    t = read()
    if '--revert' in args:
        if not os.path.isfile(BAK):
            print('no backup at %s' % BAK)
            return 1
        write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted from %s' % os.path.basename(BAK))
        return 0
    assert t.count(A_OLD) == 1, 'anchor found %d times, want 1' % t.count(A_OLD)
    for mk in MARKERS:
        assert mk not in t, 'already applied: %s' % mk
    anchor = "\nREF_STUBS = (os.environ.get('PNX_REF_STUBS', '1').strip().lower()"
    assert t.count(anchor) == 1, 'no single place to put the switch'
    new = t.replace(A_OLD, A_NEW, 1)
    new = new.replace(anchor, SWITCH + anchor, 1)
    for mk in MARKERS:
        assert mk in new, 'marker NOT written: %s' % mk
    assert new.count('def _paste_alt(') == 1, 'the helper got duplicated'
    with open(BAK, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)
    write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        write(t)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    sys.path.insert(0, os.path.join(ROOT, 'build'))
    for _m in ('build', 'lift_proof'):
        sys.modules.pop(_m, None)
    import judge_native as JN

    def alt(entry, env=None, seam=False):
        if env is None:
            pass
        elif env:
            os.environ['PNX_PASTE_ANCHOR255'] = '1'
        else:
            os.environ['PNX_PASTE_ANCHOR255'] = '0'
        JN.STUB_SEAM222 = seam
        try:
            return JN._paste_alt(entry)
        finally:
            os.environ.pop('PNX_PASTE_ANCHOR255', None)

    SHIM_FN = ('#include "cow.h"\n'
               'Guest *pnx_ref_guest;\n'
               'void cow_fn_10001000(Guest *g, uint32_t a)\n{\n    pnx_ref_guest = g;\n}\n')
    SHIM_LIFT = ('#include "cow.h"\n'
                 'void cow_lift_10001000(Guest *g, uint32_t a)\n{\n}\n')
    SHIM_NONE = ('#include "cow.h"\n'
                 'void cow_adapter_10001000(Guest *g)\n{\n}\n')
    STUB = 'Guest *ignored;\nvoid callee_10027990(uint32_t a) { }\n'

    def paste(shim, entry, env=None):
        if env is None:
            os.environ.pop('PNX_PASTE_ANCHOR255', None)
        elif env:
            os.environ['PNX_PASTE_ANCHOR255'] = '1'
        else:
            os.environ['PNX_PASTE_ANCHOR255'] = '0'
        JN.STUB_SEAM222 = False
        try:
            return JN._paste_stubs(shim, entry, STUB)
        finally:
            os.environ.pop('PNX_PASTE_ANCHOR255', None)

    checks = [
        ('switch defaults ON', JN.paste_anchor_on() is True),
        ('cow_fn_ shim still anchors', paste(SHIM_FN, '10001000', True) is not None),
        ('cow_lift_ shim NOW anchors (was None before this pass)',
         paste(SHIM_LIFT, '10001000', True) is not None),
        ('with the switch off the lift spelling is blind again, exactly as pass 222 left it',
         paste(SHIM_LIFT, '10001000', False) is None),
        ('a shim with NEITHER spelling still returns None (the arm can say NO)',
         paste(SHIM_NONE, '10001000', True) is None),
        ('a sibling entry does not anchor on this row (no cross-row paste)',
         paste(SHIM_LIFT, '100abcd0', True) is None),
        ('the pasted text lands BEFORE the entry definition and carries the stub',
         (lambda b: b is not None and b.index('callee_10027990') < b.index('cow_lift_10001000'))
         (paste(SHIM_LIFT, '10001000', True))),
    ]
    bad = [nm for nm, ok in checks if not ok]
    for nm, ok in checks:
        print('  [%s] %s' % ('ok' if ok else 'FAIL', nm))
    if bad:
        write(t)
        print('KNOWN ANSWERS FAILED, restored: %s' % bad)
        return 1
    print('ALL KNOWN ANSWERS PASS - PNX_PASTE_ANCHOR255 is the default')
    return 0


if __name__ == '__main__':
    sys.exit(main())
