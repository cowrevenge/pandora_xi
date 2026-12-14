"""PASS 159 patch: the cow_frame matcher is narrower than the rule around it.

build/cfspy_159.py put a spy immediately BEFORE the loop at tools/nativeize.py:4500 and printed the
lines exactly as that loop sees them. All five live rows miss it, and none of them misses because a
model is missing:

    const uint32_t buf        = cow_frame(g, g->esp, 0x400u);
    const uint32_t buf        = cow_frame(g, g->esp, 4u);
    const uint32_t local_addr = cow_frame(g, sp0, 4u);    /* [ebp-4] equivalent: ... */
    const uint32_t buf        = cow_frame(g, sp0, 0x54u); /* ebp - 0x50 == sp0 - 4 - 0x50 */
    stack_addr                = cow_frame(g, sp0, count * 4u);

The loop requires the second argument to be the literal word `sp0` and the line to END at the `;`.
But:

  (a) the walk in this same function accepts BOTH bases and says so in its own comment
      (:2598-2604, _ESP_FRAME: "the lift writes both `cow_frame(g, sp0, N)` and
      `cow_frame(g, g->esp, N)` - the same move, spelled with either base"). This loop never got it.
  (b) the sibling pattern for the esp write (_ESP_WRITE, :2595) already tolerates a trailing
      `/* ... */` on the line. This loop's `\\s*$` does not, so a documented lift is refused.

For (a) the offset is not assumed: `sp0` is the ENTRY esp and `g->esp` is the CURRENT one, so the
g->esp case takes its base from the station's own per-line esp table `_esp_at` - the same source
hunk 2 of this very function uses at :4485. The `sp0` case keeps emitting exactly what this loop
always emitted, so an installed unit cannot drift.

Left REFUSED on purpose, so the rule stays fail-closed:
  - a non-constant `below` (`count * 4u`): const_int rightly returns None, and reserving a dynamic
    amount below a LOCAL array is not a constant displacement - pretending otherwise indexes memory
    the compiler never gave us. That row (0x1010e730) also captures into a pre-declared local
    without a type, which this loop's capture group does not match; both are listed, not forced.

Usage: python build/patch_cowframe159.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak159'

BEFORE = r"""        for m in reversed(list(re.finditer(
                r'^\s*(?:(?:const\s+)?uint32_t\s+(\w+)\s*=\s*)?cow_frame\s*\(\s*g\s*,'
                r'\s*sp0\s*,\s*([^;]+?)\s*\)\s*;\s*$', text, flags=re.M))):
            n = const_int(m.group(2))
            if n is None:
                continue
            if m.group(1):
                frame_ptr[m.group(1)] = -n
            frame_used[0] = True
            hazards_frame.append('dropped the guest stack probe cow_frame(g, sp0, %d): the native '
                                 'frame is a local array, so the probe protected nothing (it wrote '
                                 'no memory on either side)' % n)
            # cow_frame RETURNS the address it moved esp to (layout/cow_call.h:157-163), so a local
            # that captured it is not bookkeeping we may delete: deleting the binding left every
            # later use of the name undeclared. It names a place in OUR frame buffer, so it is a
            # pointer, based once, in the house style.
            _keep = ('    const unsigned char *%s = pnx_sp0 - (%d);' % (m.group(1), n)
                     if m.group(1) else ';')
            text = text[:m.start()] + _keep + text[m.end():]"""

AFTER = r"""        # PASS 159: this matcher was NARROWER than the rule that contains it, and that gap - not a
        # missing model - is what held the rows (build/cfspy_159.py printed them as seen here). Two
        # widenings, each one already accepted by a sibling pattern in this same file:
        #   (a) the base may be `sp0` OR `g->esp`. _ESP_FRAME (:2603) already takes both and its own
        #       comment says they are the same move spelled either way; and because `g->esp` is the
        #       CURRENT esp while `sp0` is the ENTRY one, the g->esp case takes its base from the
        #       station's per-line esp table `_esp_at` - the source hunk 2 above uses at :4485 -
        #       rather than from assuming zero. The `sp0` case still emits what it always emitted.
        #   (b) a trailing `/* ... */` on the line is tolerated, exactly as _ESP_WRITE (:2595) does.
        # A non-constant `below` is refused, and so is a capture into a pre-declared local with no
        # type (the optional group above needs `uint32_t name =`), which is why 0x1010e730 stays
        # listed instead of shipping half-modelled: a dynamic reservation below a LOCAL array is
        # not a constant displacement, and inventing one indexes memory the compiler did not give us.
        for m in reversed(list(re.finditer(
                r'^\s*(?:(?:const\s+)?uint32_t\s+(\w+)\s*=\s*)?cow_frame\s*\(\s*g\s*,'
                r'\s*(sp0|g->esp)\s*,\s*([^;]+?)\s*\)\s*;\s*(?:/\*.*?\*/\s*)?$',
                text, flags=re.M))):
            n = const_int(m.group(3))
            if n is None:
                continue
            _b159 = None if m.group(2) == 'sp0' \
                else _esp_at[min(text.count('\n', 0, m.start()), len(_esp_at) - 1)]
            _o159 = -n if _b159 is None else _b159 - n
            if m.group(1):
                frame_ptr[m.group(1)] = _o159
            frame_used[0] = True
            hazards_frame.append('dropped the guest stack probe cow_frame(g, %s, %d): the native '
                                 'frame is a local array, so the probe protected nothing (it wrote '
                                 'no memory on either side)' % (m.group(2), n))
            # cow_frame RETURNS the address it moved esp to (layout/cow_call.h:157-163), so a local
            # that captured it is not bookkeeping we may delete: deleting the binding left every
            # later use of the name undeclared. It names a place in OUR frame buffer, so it is a
            # pointer, based once, in the house style.
            if not m.group(1):
                _keep = ';'
            elif _b159 is None:
                _keep = '    const unsigned char *%s = pnx_sp0 - (%d);' % (m.group(1), n)
            else:
                _keep = '    const unsigned char *%s = pnx_sp0 + (%d);' % (m.group(1), _o159)
            text = text[:m.start()] + _keep + text[m.end():]"""

HUNKS = [(BEFORE, AFTER, 1)]

MARKERS = [
    'PASS 159: this matcher was NARROWER than the rule that contains it',
    r"""r'\s*(sp0|g->esp)\s*,\s*([^;]+?)\s*\)\s*;\s*(?:/\*.*?\*/\s*)?$',""",
    '_b159 = None if m.group(2) == ',
    'frame_ptr[m.group(1)] = _o159',
    r"""const unsigned char *%s = pnx_sp0 - (%d);' % (m.group(1), n)""",
    r"""const unsigned char *%s = pnx_sp0 + (%d);' % (m.group(1), _o159)""",
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    globals()['_NL'] = chr(13) + chr(10) if chr(13) + chr(10) in raw else chr(10)
    return raw.replace(chr(13) + chr(10), chr(10))


def _write(t):
    nl = globals().get('_NL', chr(10))
    out = t.replace(chr(10), nl) if nl == chr(13) + chr(10) else t
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(out)


def main():
    text = _read()
    if '--revert' in sys.argv:
        for _b, a, _c in HUNKS:
            if a not in text:
                sys.exit('revert: not present: %r' % a[:60])
        import shutil
        shutil.copyfile(TARGET, BAK)
        t = text
        for b, a, c in HUNKS:
            if t.count(a) != c:
                sys.exit('revert: found %d, expected %d' % (t.count(a), c))
            t = t.replace(a, b, c)
        _write(t)
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %d hunk(s); py_compile clean' % len(HUNKS))
        return
    if '--show' in sys.argv:
        for b, a, _c in HUNKS:
            print('--- BEFORE ---\n%s\n--- AFTER ---\n%s\n' % (b, a))
        return
    applied = sum(1 for _b, a, _c in HUNKS if a in text)
    if applied == len(HUNKS):
        print('already applied')
        return
    if applied:
        sys.exit('partially applied (%d/%d) - refusing to guess' % (applied, len(HUNKS)))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text
    for i, (b, a, c) in enumerate(HUNKS, 1):
        if t.count(b) != c:
            sys.exit('hunk %d: before-text found %d, expected %d' % (i, t.count(b), c))
        t = t.replace(b, a, c)
    for m in MARKERS:
        if m not in t:
            sys.exit('marker not written: %r' % m[:70])
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))


if __name__ == '__main__':
    main()
