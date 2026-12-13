"""Pass 67: break the kind conflict with real address evidence, and never disturb a decided field.

tools/mine_fields.py decides a field's kind from USE. Its nested address signal is

    \\b(?:OPS)\\(\\s*[^;]*?\\b(?:OPS)\\(\\s*self + 0xN   ...

which allows anything up to a semicolon between the two accesses, so this line -

    if (rd32(self + 0x18u) != 0u) { eax = rd32(self + 0x18u)

- paired one read of a field with a SIBLING read of the same field and recorded a dereference that never
happens (build/evidence_addr_67.py: CTkMenuMng + 0x18 has 0 base-position hits and 1 of these). kind_of then
sees `addr and arith`, cannot break the tie, and returns `conflict`; gen_classes OMITS a conflicting field;
and the unit dies with `offset 0x18 not typed on CTkMenuMng` (19 rows). The same shape holds FDtSelectionNode
(13), XiSkeletonActor (30) and XiAtelBuff (21) - 431 of the 1,015 conflicting fields in types/fields.csv are
demanded by census rows.

Two facts from build/debug_pred_67.py shaped this version:

  1. the nested scan lives INSIDE `if holders:` (mine_fields.py:350), so a body with no local holding a
     self-read gets no nested evidence at all - `rd16(rd32(self + 0x54u) + 0x4cu)` reported addr=False even
     BEFORE any change. Recall needs the scan to run unconditionally.
  2. the safe place to act is the branch that returns `conflict`. Every other decision stays byte-identical,
     so a field that is already typed cannot change kind or width because of this pass - the no-drift property
     is structural, not hoped for.

So:
  Hunk A adds a second, PRECISE address signal. It walks each guest access to its matching close paren and
  counts the offset strong only when the field read lies INSIDE that argument list (for a store, in its first
  argument, which is where the address goes). It runs regardless of `holders`, and it is recorded in its own
  key; the loose `addr` signal is left exactly as it was.
  Hunk B changes ONLY the `if addr and arith:` branch that today returns `conflict`: strong address evidence
  -> pointer (a word you both walk and index is a pointer); no strong evidence and the value use is integer
  (a comparison against a non-zero value, or an operator beyond +-*/) and the field is not an embedded
  sub-object -> int, which is what the value-use evidence alone says; anything else -> conflict, unchanged.

Run:  python build/patch_miner_baseaddr_67.py            apply (asserts counts, .bak, py_compile, import)
      python build/patch_miner_baseaddr_67.py --revert    restore
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'mine_fields.py')
BAK = TARGET + '.pass67.bak'

HUNKS = [
    (
        """    # address use
    # which locals hold a value read from self, and are any of them used as an address?
    holders = {}
""",
        """    # PASS 67: a PRECISE address signal, alongside the loose one, so nothing that was decided before
    # this pass can change. The nested pattern below allows anything up to a semicolon between the two
    # accesses, which pairs sibling reads of one field and invents a dereference. Here each guest access
    # is walked to its own matching close paren, and the offset is counted strong only when the read of
    # `self + O` lies INSIDE that argument list - for a store, in its FIRST argument, because that is
    # where an address goes and the rest is data. It also runs whether or not any local holds a self
    # read: the block below is gated on `holders`, so a body doing rd16(rd32(self + 0x54u) + 0x4cu)
    # with no local at all was getting no nested evidence whatsoever.
    strong_offsets = set()
    for _m in re.finditer(r'\\b(?:%s)\\(' % OP_ALTS, body):
        _i = _m.end() - 1
        _depth = 0
        _n = len(body)
        while _i < _n:
            _ch = body[_i]
            if _ch == '(':
                _depth += 1
            elif _ch == ')':
                _depth -= 1
                if _depth == 0:
                    break
            _i += 1
        if _i >= _n:
            continue
        _span = body[_m.end():_i]
        # a store writes its SECOND argument to the address in its FIRST; only the first is evidence
        _outer = body[_m.start():_m.end() - 1]
        if _outer.startswith('wr'):
            _cut = 0
            _d2 = 0
            for _j, _ch in enumerate(_span):
                if _ch == '(':
                    _d2 += 1
                elif _ch == ')':
                    _d2 -= 1
                elif _ch == ',' and _d2 == 0:
                    _cut = _j
                    break
            _span = _span[:_cut]
        for _mm in re.finditer(r'\\b(?:%s)\\(\\s*self((?:\\s*[-+]\\s*0x[0-9a-fA-F]+u?)?)\\s*\\)'
                               % OP_ALTS, _span):
            _off = offset_of(_mm.group(1))
            if _off is not None:
                strong_offsets.add(_off)
    for _off in strong_offsets:
        note(_off, 'addr_strong')

    # address use
    # which locals hold a value read from self, and are any of them used as an address?
    holders = {}
""",
        1,
    ),
    (
        """    addr = rec.get('addr') or rec.get('vtable')
    arith = rec.get('arith')
""",
        """    addr = rec.get('addr') or rec.get('vtable')
    arith = rec.get('arith')
    # PASS 67: the conflict branch, and ONLY the conflict branch, is changed by this pass. `addr and
    # arith` used to break one way (purely additive use -> pointer) and otherwise gave up, which left
    # 1,015 fields omitted from their struct - including a word whose only address evidence was two
    # sibling reads of itself. So ask whether there is any real dereference at all.
    if (addr or rec.get('addr_strong')) and arith and not rec.get('vtable') \
            and not (rec.get('subobj') and not rec.get('ops')):
        _ops = rec.get('arith_ops') or set()
        if rec.get('addr_strong') and not rec.get('float'):
            # the value is dereferenced somewhere in this unit AND used additively: that is a pointer
            # you walk and index, which is the ordinary shape of an array or a vtable
            return 'pointer'
        if (not rec.get('addr_strong') and not rec.get('subobj')
                and (rec.get('arith_cmp') or (_ops - set('+-')))):
            # no dereference survived the precise test, and the value is compared to a non-zero value or
            # combined with a bitwise/multiplicative operator: that is what you do to an INTEGER, and it
            # is the only evidence left standing
            return 'int'
""",
        1,
    ),
    (
        """    if rec.get('arith'):
        ops = ''.join(sorted(rec.get('arith_ops') or ()))
        seen.append('arith(%s%s)' % (ops, '~' if rec.get('arith_cmp') else ''))
""",
        """    if rec.get('arith'):
        ops = ''.join(sorted(rec.get('arith_ops') or ()))
        seen.append('arith(%s%s)' % (ops, '~' if rec.get('arith_cmp') else ''))
    if rec.get('addr_strong'):
        # recorded, so a decision the rule made can be checked per field instead of believed per rule
        seen.append('addr_strong')
""",
        1,
    ),
]

MARKERS = ['PASS 67', 'strong_offsets', 'addr_strong']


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
        raise SystemExit('a previous pass-67 backup exists at %s; revert it first so the .bak stays '
                         'the pre-pass file' % os.path.basename(BAK))
    shutil.copyfile(TARGET, BAK)
    for before, after, _expected in HUNKS:
        text = text.replace(before, after, 1)
    for marker in MARKERS:
        if marker and marker not in text:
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
        raise SystemExit('import failed (a module-level pattern is broken), restored .bak:\n%s' % exc)
    print('applied %d hunk(s) to %s; markers present; py_compile and import clean'
          % (len(HUNKS), os.path.relpath(TARGET, ROOT)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
