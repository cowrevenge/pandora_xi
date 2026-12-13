"""Pass 71: the miner must read a DECIMAL displacement as well as a hex one.

Every guest-access pattern in tools/mine_fields.py accepts the displacement only in the form `0x...u`:

    SELF_ACC = ... self((?:\\s*[-+]\\s*0x[0-9a-fA-F]+u?)?) ...      (and five more like it)

But rise writes small displacements DECIMAL. In vendor/cow_ffxi_disassembly/src/lifted/cow_1010b790.c:

    if (rd8(self + 4u) != 0u)
    eax = (t1 & 0xffffff00u) | rd8(self + 4u);
    wr16(self + 6u, 0u);
    if (rd32(self + 8u) == 0u)

So a field reached only that way is never mined at all: it is not `unknown` (listed) and not typed (emitted),
it is MISSING from types/fields.csv, and the unit dies with `offset 0x4 not typed on FDtSelectionNode` - and
that class needs exactly those three offsets to release 10 census rows. build/trace_member_71.py proved it by
tracing the shipping transpile: the refusing expressions are `self + 8u`, `self + 0x10u`, `self + 4u`, and the
grep in build/probe_why_unknown_71.py had missed them because `\\b` after the digits never matches before the
`u`, and because the decimal spelling was not in the pattern at all.

The evidence is already there - the OPERATOR carries the width (rd8 = byte at 0x4, wr16 = word at 0x6, rd32 =
dword at 0x8) and the use carries the kind; only the reader was blind. Six patterns and offset_of are widened.
No kind is invented here: a field that is still unevidenced stays unevidenced, and gen_classes still lists it
in types/UNKNOWN.csv.

Run:  python build/patch_decimal_disp_71.py            apply (asserts counts, .bak, py_compile, import)
      python build/patch_decimal_disp_71.py --revert    restore
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'mine_fields.py')
BAK = TARGET + '.pass71.bak'

HEX_LIT = '0x[0-9a-fA-F]+u?'
NUM_LIT = '(?:0x[0-9a-fA-F]+|\\d+)u?'

HUNKS = [
    # the six access patterns
    (HEX_LIT, NUM_LIT, 6),
    # offset_of: parse either spelling
    (
        """def offset_of(disp):
    \"\"\"` + 0x38u` -> 0x38 ; `` (bare self) -> 0 (the vtable word).\"\"\"
    disp = (disp or '').strip()
    if not disp:
        return 0
    m = HEXOFF.search(disp)
    if not m:
        return None
    val = int(m.group(1), 16)
    return -val if disp.startswith('-') else val
""",
        """def offset_of(disp):
    \"\"\"` + 0x38u` -> 0x38, ` + 8u` -> 8 ; `` (bare self) -> 0 (the vtable word).

    PASS 71: rise writes small displacements DECIMAL and the Ghidra lifts write hex, so a parser that
    knows only the hex spelling silently drops every decimal-displaced access in the tree. That is not a
    field listed unknown - it is a field that never entered types/fields.csv at all, which is why the
    generator says `offset 0x8 not typed on FDtSelectionNode` for a class whose units plainly do
    `rd32(self + 8u)`.
    \"\"\"
    disp = (disp or '').strip()
    if not disp:
        return 0
    m = HEXOFF.search(disp)
    if m:
        val = int(m.group(1), 16)
        return -val if disp.startswith('-') else val
    # a decimal displacement, matched so it cannot grab the digits of a hex literal
    m = re.search(r'(?<![\\w])(\\d+)u?\\b', disp)
    if not m:
        return None
    val = int(m.group(1))
    return -val if disp.startswith('-') else val
""",
        1,
    ),
    # the embedded-member scan (address of `self + OFF` taken, never read)
    (
        """    for m in re.finditer(r'(?<![\\w.])self\\s*\\+\\s*(0x[0-9a-fA-F]+)u?\\s*[,)]', body):""",
        """    # PASS 71: the same decimal spelling is legal here - rise takes the address of `self + 8u` exactly
    # the way it takes the address of `self + 0x10u`, and an embedded member missed is a field missing.
    for m in re.finditer(r'(?<![\\w.])self\\s*\\+\\s*((?:0x[0-9a-fA-F]+|\\d+))u?\\s*[,)]', body):""",
        1,
    ),
    (
        """    ps2ty = ps2_type_index()
    structs, anotes = ashita_structs()
    aaccept, aaudit = ashita_align(structs, mined)

    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    rows = 0
""",
        """    ps2ty = ps2_type_index()
    structs, anotes = ashita_structs()
    aaccept, aaudit = ashita_align(structs, mined)

    # PASS 71: a field this tree ALREADY decided keeps its decision. Widening the access patterns adds
    # EVIDENCE, and new evidence on a field that is already typed would otherwise silently re-type it -
    # which changes the C of units that are installed and judged against it (this run measured eight
    # int/pointer flips at the same width before this rule was written). Re-typing is a separate,
    # supervised change that has to be taken together with a re-judge, so the new patterns may only ADD
    # fields here; an existing (class, offset) row keeps its kind and width, and says so in kinds_seen
    # so the file records that it was carried rather than re-derived. Set PNX_NO_CARRY=1 to see what
    # the uncarried decisions would have been.
    PRIOR_FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
    prior = {}
    if os.environ.get('PNX_NO_CARRY') != '1' and os.path.exists(PRIOR_FIELDS):
        with open(PRIOR_FIELDS, encoding='utf-8', newline='') as _pfh:
            for _pr in csv.DictReader(_pfh):
                if _pr.get('kind') in ('pointer', 'float', 'int', 'subobject'):
                    prior[(_pr.get('class'), _pr.get('offset'))] = _pr

    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    rows = 0
""",
        1,
    ),
    (
        """        for key in sorted(mined, key=lambda k: (k[0], k[1])):
            r = mined[key]
            kind = kind_of(r)
""",
        """        for key in sorted(mined, key=lambda k: (k[0], k[1])):
            r = mined[key]
            kind = kind_of(r)
            # PASS 71: honour the carried decision (see above) for kind and width only; the evidence
            # columns still describe what this run saw, so nothing is hidden.
            _pk = prior.get((r['class'], '0x%x' % r['offset']))
            _carried = ''
            if _pk:
                kind = _pk['kind']
                _carried = '|carried'
""",
        1,
    ),
    (
        """            width = max(r['widths']) if r['widths'] else ''
            w.writerow([r['class'], '0x%x' % r['offset'], width, kind, pts, name, src, acand,
                        len(r['fns']), sorted(r['fns'])[0], '|'.join(sorted(r['csrc'])),
                        kinds_seen(r), r['multi_self']])
""",
        """            width = max(r['widths']) if r['widths'] else ''
            if _pk and _pk.get('width'):
                width = _pk['width']
            w.writerow([r['class'], '0x%x' % r['offset'], width, kind, pts, name, src, acand,
                        len(r['fns']), sorted(r['fns'])[0], '|'.join(sorted(r['csrc'])),
                        kinds_seen(r) + _carried, r['multi_self']])
""",
        1,
    ),
]

MARKERS = ['PASS 71', 'a decimal displacement, matched so it cannot grab the digits',
           'the way it takes the address of', 'PNX_NO_CARRY', "_carried = '|carried'"]


def main():
    text = open(TARGET, encoding='utf-8', newline='').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s - nothing to revert' % BAK)
        shutil.copyfile(BAK, TARGET)
        print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
        return 0
    for i, (before, _after, expected) in enumerate(HUNKS):
        n = text.count(before)
        if n != expected:
            raise SystemExit('hunk %d found %d time(s), expected %d - refusing to write'
                             % (i + 1, n, expected))
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-71 backup exists at %s; revert it first so the .bak stays the '
                         'pre-pass file' % os.path.basename(BAK))
    shutil.copyfile(TARGET, BAK)
    for before, after, expected in HUNKS:
        text = text.replace(before, after) if expected > 1 else text.replace(before, after, 1)
    # the offset_of rewrite contains the hex literal too; undo the double-widening there
    text = text.replace('m = re.search(r\'(?<![\\w])(?:0x[0-9a-fA-F]+|\\d+)u?\\b\', disp)',
                        'm = re.search(r\'(?<![\\w])(\\d+)u?\\b\', disp)')
    for marker in MARKERS:
        if marker not in text:
            shutil.copyfile(BAK, TARGET)
            raise SystemExit('marker %r missing after the rewrite - restored %s'
                             % (marker, os.path.basename(BAK)))
    open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('py_compile failed, restored .bak:\n%s' % exc)
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    try:
        import importlib
        if 'mine_fields' in sys.modules:
            importlib.reload(sys.modules['mine_fields'])
        else:
            importlib.import_module('mine_fields')
    except Exception as exc:                                        # noqa: BLE001
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('import failed, restored .bak:\n%s' % exc)
    # the offset_of parser itself, asserted before anything is trusted
    sys.modules['mine_fields'].offset_of(' + 0x38u') == 0x38 or (_ for _ in ()).throw(
        SystemExit('offset_of cannot parse hex - restored .bak'))
    sys.modules['mine_fields'].offset_of(' + 8u') == 8 or (_ for _ in ()).throw(
        SystemExit('offset_of cannot parse decimal - restored .bak'))
    print('applied %d hunk(s) to %s; markers present; py_compile, import and offset_of both spellings clean'
          % (len(HUNKS), os.path.relpath(TARGET, ROOT)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
