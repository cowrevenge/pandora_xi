"""Pass 81 patch B (renderer): fit an int member to the gap before the next recorded field.

The drop that blocks 41 units is gen_classes.py:186 `if off < cur:` - the field starts before the PREVIOUS
member ends, so it is dropped as 'offset behind a previous member'. Narrowing the LATER field cannot fix that:
the earlier member is what overruns it. YmScheduler is the shape - 4-byte accesses recorded at 0x40 and at 0x42 -
so the member at 0x40 must be emitted 2 bytes wide, which is legitimate only because a 2-byte access at 0x40 was
actually observed.

Three hunks:
  1. read the new widths_seen column (additive; absent column = today's behaviour);
  2. a module-level `fit_width` so the control asks the SAME decision the shipped code makes (the pass-31 rule);
  3. the emit loop: look ahead to the next recorded offset, and only if the member as typed would overrun it,
     narrow it to a width the guest was OBSERVED at. If no observed width fits, nothing changes and the field is
     dropped exactly as today - the rule can only add members, never invent one.

Deliberately narrow: int only (a pointer or float narrowed to 2 bytes is a different thing, not a smaller view of
the same field), a single agreed kind only, and never below an observed width.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'gen_classes.py')
BAK = TARGET + '.bak81b'

HUNKS = [
    # 1. carry the observed widths into the record - in a SEPARATE key. c_type() rejects a field whose width
    # set is not exactly one value ('width conflict', gen_classes.py), and until now rec['widths'] only ever
    # held the max, so that check never fired. Feeding the full set into rec['widths'] looked correct and
    # silently rejected 176 fields that used to be typed - the new evidence must live where only fit_width
    # can see it.
    ("""            if off in rec:
                rec[off]['kinds'] |= {row['kind']}
                rec[off]['widths'] |= {int(row['width'])} if row['width'] else set()""",
     """            if off in rec:
                rec[off]['kinds'] |= {row['kind']}
                rec[off]['widths'] |= {int(row['width'])} if row['width'] else set()
                # PASS 81: widths_seen is the miner's full observation set. It goes to widths_all ONLY:
                # rec['widths'] keeps its old meaning (the recorded width) so c_type's width-conflict check
                # and every other consumer behave exactly as before.
                for _ws in (row.get('widths_seen') or '').split('.'):
                    if _ws.isdigit():
                        rec[off].setdefault('widths_all', set()).add(int(_ws))""",
     1),
    ("""                rec[off] = {'kinds': {row['kind']},
                            'widths': {int(row['width'])} if row['width'] else set(),""",
     """                rec[off] = {'kinds': {row['kind']},
                            'widths': {int(row['width'])} if row['width'] else set(),
                            'widths_all': {int(x) for x in (row.get('widths_seen') or '').split('.')
                                           if x.isdigit()},""",
     1),
    # 2. the decision, module level
    ("""def c_type(rec, typed_names):""",
     '''def fit_width(kind, widths, gap):
    """The C type to emit for an int member that must fit `gap` bytes, or None to leave the decision alone.

    Only an evidence-backed narrowing is allowed: the width has to be one the guest was actually observed using
    at this offset, and only integer kinds - a pointer or a float cut to 2 bytes is a different thing, not a
    smaller view of the same field. A mixed kind is left to the existing conflict path.
    """
    if kind != 'int' or not widths or gap <= 0:
        return None
    # widest that fits, not narrowest: 4 then 2 then 1. Taking the first fit would prefer uint8_t where the
    # guest demonstrably read 4 bytes, throwing away width we have evidence for (the self-check caught it).
    for w in (4, 2, 1):
        if w in widths and w <= gap:
            return {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t'}[w]
    return None


def c_type(rec, typed_names):''',
     1),
    # 3. the emit loop: look ahead, narrow only when the typed member would overrun the next field
    ("""        for off in sorted(offs):
            rec = offs[off]
            ctype, note = c_type(rec, typed_names)
            if ctype is None:
                unknown_rows.append([cls, '0x%x' % off, '', 'rejected', note, rec['ev']])
                continue
            w = c_size(ctype)
            if off < cur:""",
     """        _offs_sorted = sorted(offs)
        _fitted = []
        for _oi, off in enumerate(_offs_sorted):
            rec = offs[off]
            ctype, note = c_type(rec, typed_names)
            if ctype is None:
                unknown_rows.append([cls, '0x%x' % off, '', 'rejected', note, rec['ev']])
                continue
            w = c_size(ctype)
            # PASS 81: the next RECORDED offset is the boundary this member must not cross. Without this look-
            # ahead the member at 0x40 is emitted 4 bytes wide because that is the widest access seen, the
            # layout advances to 0x44, and the field genuinely present at 0x42 is dropped below as 'offset
            # behind a previous member' (41 refused units, 22 classes). Narrow only when the typed member
            # would overrun the next field AND an observed width fits the gap; otherwise change nothing and let
            # the existing drop stand.
            if _oi + 1 < len(_offs_sorted):
                _gap = _offs_sorted[_oi + 1] - off
                if w > _gap:
                    _k0 = sorted(rec['kinds'])[0] if len(rec['kinds']) == 1 else None
                    _fit = fit_width(_k0, rec.get('widths_all'), _gap)
                    if _fit and c_size(_fit) <= _gap:
                        _fitted.append((off, ctype, _fit))
                        ctype = _fit
                        w = c_size(_fit)
            if off < cur:""",
     1),
]
MARKERS = ['PASS 81', 'def fit_width(', '_offs_sorted', 'widths_seen']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-81b backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/gen_classes.py')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-81b backup exists; revert it first')
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (before, _a, expected) in enumerate(HUNKS):
        found = text.count(before)
        if found != expected:
            raise SystemExit('hunk %d: BEFORE found %d, expected %d - %r'
                             % (i + 1, found, expected, before[:64]))
    out = text
    for before, after, expected in HUNKS:
        out = out.replace(before, after, expected)
    for m in MARKERS:
        if m not in out:
            raise SystemExit('MARKER %r missing' % m)
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in list(sys.modules):
            if m == 'gen_classes':
                del sys.modules[m]
        import gen_classes as GC                                    # noqa: F401
        assert GC.fit_width('int', {1, 2, 4}, 2) == 'uint16_t'
        assert GC.fit_width('int', {4}, 2) is None
        assert GC.fit_width('pointer', {1, 2}, 2) is None
        assert GC.fit_width(None, {1, 2}, 2) is None
        # widest-that-fits, not first-that-fits (the bug the first self-check caught)
        assert GC.fit_width('int', {1, 2, 4}, 4) == 'uint32_t'
        assert GC.fit_width('int', {2, 4}, 3) == 'uint16_t'
        # never BELOW an observed width: with gap 2 and only {1,4} seen, 2 was never used here, so the
        # evidence supports only the 1-byte view. (My first self-check demanded uint16_t here and was wrong.)
        assert GC.fit_width('int', {1, 4}, 2) == 'uint8_t'
        assert GC.fit_width('int', {4}, 4) == 'uint32_t'
        assert GC.fit_width('int', set(), 8) is None
        # REGRESSION GUARD: c_type rejects a field when its width set is not exactly one value, so the new
        # evidence must never reach it. If someone widens rec['widths'] again, 176 typed fields silently
        # become 'width conflict' rejections.
        import inspect
        _src = inspect.getsource(GC.c_type)
        if 'widths_all' in _src:
            raise AssertionError('c_type reads widths_all - the width-conflict regression is back')
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import/self-check failed, restored: %s' % exc)
    print('applied %d hunk(s) to the renderer; py_compile, import and fit_width self-checks clean'
          % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
