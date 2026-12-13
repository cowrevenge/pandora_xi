"""Pass 76: bind the REBASED entry frame the machine lift writes at the binding itself.

Why this class (measured, build/show_entrysp0_76.py): 44 census rows refuse with
`guest plumbing left after rewrite: bare Guest pointer g` and every one of them carries a leftover that reads
`(uint32_t)(COW_ENTRY_SP0(g) + 0xK)`. The units write their frame base like this:

    uint32_t sp0 = COW_ENTRY_SP0(g) + 0x190u;      /* then: g->esp = sp0 - 0x19cu, repeated */

`_BIND` (nativeize.py:2954) - the pattern that recognises and DELETES the binding line - required nothing
between `)` and `;`. So this line was never the binding as far as the pass was concerned: it was not deleted, and
the guard a few lines below refused the unit for a bare `g` that this pass had neither bound nor removed. The
same spelling WITHOUT an offset is already handled (that is what :2954 and :3014 do), and pass 66 handles the
aligned `(x) & ~mask` form; a plain constant offset was the hole.

Only `COW_ENTRY_SP0(g)` is widened. `g->esp + K` is deliberately left to the esp walk, which already tracks
g->esp positions line by line in `_esp_at` - folding a constant into both would double-count one machine move.

THREE things have to change together, and the third is the one that would have been a silent runtime bug:
  1. recognise and delete the line, remembering its constant;
  2. fold that constant into every use of `sp0` as a value (the `sub()` arm below);
  3. grow `frame_span` for it, because the buffer is sized from the accesses, and a value use at +0x190 would
     otherwise index past the end of `pnx_frame` at runtime - compiling clean and reading garbage, which no
     arm but the judge would see.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak76'

HUNKS = [
    # A. recognise the rebinding, remember its constant, and restart the base on a plain rebinding
    ("""        _BIND = re.compile(r'^\\s*(?:const\\s+)?uint32_t\\s+sp\\d\\s*=\\s*(?:g->esp|COW_ENTRY_SP0\\(g\\))'
                           r'\\s*;\\s*$')""",
     """        # PASS 76: the machine-lift spelling of the entry frame is often REBASED at the binding itself
        # (`uint32_t sp0 = COW_ENTRY_SP0(g) + 0x190u;`). The old pattern allowed nothing between ')' and ';',
        # so the line was never consumed and the guard refused the unit for a bare `g` this pass had neither
        # bound nor removed (44 census rows). Accept a constant, remember it, and fold it into every use of
        # sp0 below - and grow frame_span for it there, or a value use would index past the buffer.
        # `g->esp + K` is NOT widened: the esp walk already tracks g->esp per line in _esp_at, and folding a
        # constant into both would count one machine move twice.
        _BIND = re.compile(r'^\\s*(?:const\\s+)?uint32_t\\s+sp\\d\\s*=\\s*COW_ENTRY_SP0\\(g\\)'
                           r'(?:\\s*([+-])\\s*(0x[0-9a-fA-F]+|\\d+)u?)?\\s*;\\s*$')
        _BIND_PLAIN = re.compile(r'^\\s*(?:const\\s+)?uint32_t\\s+sp\\d\\s*=\\s*g->esp\\s*;\\s*$')
        sp0_shift = [0]""",
     1),
    # B. the deletion site in _frame_values: set the shift, and reset it on a plain rebinding
    ("""                if _BIND.match(ln):
                    out_lines.append('    ;')
                    continue""",
     """                if _BIND.match(ln) or _BIND_PLAIN.match(ln):
                    _bm = _BIND.match(ln)
                    if _bm and _bm.group(1):
                        _sg, _dt = _bm.group(1), _bm.group(2)
                        _v = const_int(_dt)
                        if _v is None:
                            out_lines.append(ln)
                            continue
                        sp0_shift[0] = _v if _sg == '+' else -_v
                        hazards_frame.append(
                            'binds the entry frame at COW_ENTRY_SP0(g) %s 0x%x and treats it as this '
                            'unit\\'s sp0: the machine set esp to a fixed distance above the entry frame '
                            'before this body ran, so every use of sp0 (and the buffer span) carries that '
                            'constant' % (_sg, _v))
                    elif _bm:
                        sp0_shift[0] = 0
                    else:
                        sp0_shift[0] = 0
                    out_lines.append('    ;')
                    continue""",
     1),
    # C. fold the constant into a value use of sp0, and make the buffer cover it
    ("""                    if which == 'sp0':
                        off = 0
                    elif which == 'g->esp':""",
     """                    if which == 'sp0':
                        # PASS 76: the binding may have rebased this name a constant above/below the entry
                        # frame. Fold it, and extend the buffer to cover it: the span is otherwise sized only
                        # from the accesses, and a value use at +0x190 would compile clean and read past the
                        # end of pnx_frame at runtime.
                        off = sp0_shift[0]
                        if off + _W['rd32'] > frame_span[1]:
                            frame_span[1] = off + _W['rd32']
                        if off < frame_span[0]:
                            frame_span[0] = off
                    elif which == 'g->esp':""",
     1),
    # D. step 4's deletion keeps its own copy of the pattern, so it has to know the form too
    ("""        text = re.sub(r'^\\s*(?:const\\s+)?uint32_t\\s+sp\\d\\s*=\\s*(?:g->esp|COW_ENTRY_SP0\\(g\\))'
                      r'\\s*;\\s*$', ';', text, flags=re.M)""",
     """        text = re.sub(r'^\\s*(?:const\\s+)?uint32_t\\s+sp\\d\\s*=\\s*COW_ENTRY_SP0\\(g\\)'
                      r'(?:\\s*[+-]\\s*(?:0x[0-9a-fA-F]+|\\d+)u?)?\\s*;\\s*$', ';', text, flags=re.M)
        text = re.sub(r'^\\s*(?:const\\s+)?uint32_t\\s+sp\\d\\s*=\\s*g->esp\\s*;\\s*$', ';', text, flags=re.M)""",
     1),
]

MARKERS = ['PASS 76', 'sp0_shift', '_BIND_PLAIN', 'binds the entry frame at COW_ENTRY_SP0']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-76 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py to the pre-pass-76 file')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-76 backup exists; revert it first')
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
            raise SystemExit('MARKER %r is not in the patched file - the AFTER text does not say what the '
                             'patch claims it writes' % m)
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
