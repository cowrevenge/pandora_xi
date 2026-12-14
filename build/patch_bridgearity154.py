"""PASS 154 patch: reconcile a BRIDGE call's emitted arity with the callee's declaration.

Passes 150/152 gave the positional HELPER family the right to be overruled by the callee's
own header. The bridge emitter never got the matching check: it builds the call as

    _call = '%s(%s)' % (ent['name'], ', '.join(_conv))

from whatever conv_args returned, and the C compiler counts the callee's DECLARED parameter
list. Two rows die there, both verified before writing anything:

  100cff40 -> bridge target 0x1002c680, whose own header declares 13 parameters, emitted 17.
              build/align_150.py printed the alignment position by position: [0] self, [1]
              arg1, [2] arg2, [3..6] the register slots, [7] arg_0x48, [8..10] the x87
              plumbing, [11] out_eax <- &pnx_callee_eax, [12] out_edx <- &pnx_callee_edx -
              and [13..16] four words with NO parameter at all.
  100ef4c0 -> bridge target 0x100e62c0 declares 2 (pnx_entry, arg1), emitted 3.

So the surplus is always at the END and the leading len(hdr) arguments ARE the declared
parameters. That is a reading of the callee, not a trim - the same argument passes 52/94/112
make for the words. Guards, all fail-closed to the refusal the row already has:
  - the callee header must be readable (no header, no change)
  - the surplus must be at most OVERSUPPLY_MAX (a huge disagreement is a mis-parsed site)
  - only the trailing surplus is dropped; the head keeps the object and the entry selector
  - the drop is recorded in a hazard naming the callee and the dropped arguments

Usage: python build/patch_bridgearity154.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak154'

BEFORE = """        _call = '%s(%s)' % (ent['name'], ', '.join(_conv))
        if ent.get('ret') == 'void':
            return '(%s, 0u)' % _call
        return _call"""

AFTER = """        # PASS 154: the C compiler counts the callee's DECLARED parameter list, and this
        # path built the call from whatever conv_args returned. Passes 150/152 gave the
        # positional helper family the right to be bounded by the callee's own header; the
        # bridge emitter never got the matching check, so 100cff40 emitted 17 arguments to a
        # callee declaring 13 and 100ef4c0 emitted 3 to one declaring 2. Verified first
        # (build/align_150.py): the leading len(header) arguments ARE the declared
        # parameters, position by position - self, the stack words, the register slots, the
        # x87 plumbing, then out_* at the header's own out_ positions - and everything past
        # that has no parameter at all. So the surplus is dropped from the END only (the head
        # carries the object and the entry selector the callee must receive), and only within
        # OVERSUPPLY_MAX, because beyond that a surplus means the site was mis-parsed. The
        # header is the callee saying what its arguments are; no header, no change.
        _hdr154 = callee_params(ent.get('header'), ent.get('name'))
        if _hdr154 and len(_conv) > len(_hdr154):
            _surplus154 = len(_conv) - len(_hdr154)
            if _surplus154 <= OVERSUPPLY_MAX:
                hazards.append(
                    '0x%x: the bridge emits %d argument(s) for %s, whose own header declares %d '
                    'parameter(s), so the native call passes the leading %d and drops the trailing %d '
                    '(%s). The proof is the declaration, not a cap: the C compiler counts the callee\\'s '
                    'parameter list, the dropped values sit past its end, and the leading ones line up '
                    'position by position with self / the stack words / the register slots / the x87 '
                    'plumbing / the out_ pointers. Who pops the dropped words is the C compiler, as it '
                    'already is for cow_call_regs'
                    % (tgt, len(_conv), ent.get('name') or ('0x%08x' % tgt), len(_hdr154),
                       len(_hdr154), _surplus154,
                       ', '.join(v[:24] for v in _conv[len(_hdr154):])[:150]))
                _conv = _conv[:len(_hdr154)]
        _call = '%s(%s)' % (ent['name'], ', '.join(_conv))
        if ent.get('ret') == 'void':
            return '(%s, 0u)' % _call
        return _call"""

HUNKS = [(BEFORE, AFTER, 1)]
MARKERS = [
    "PASS 154: the C compiler counts the callee",
    '_hdr154 = callee_params(ent.get(\'header\'), ent.get(\'name\'))',
    'if _surplus154 <= OVERSUPPLY_MAX:',
    '_conv = _conv[:len(_hdr154)]',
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
                sys.exit('revert: %r found %d, expected %d' % (a[:50], t.count(a), c))
            t = t.replace(a, b, c)
        _write(t)
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted; py_compile clean')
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
        sys.exit('partially applied (%d/%d)' % (applied, len(HUNKS)))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text
    for i, (b, a, c) in enumerate(HUNKS, 1):
        if t.count(b) != c:
            sys.exit('hunk %d: before-text found %d, expected %d' % (i, t.count(b), c))
        t = t.replace(b, a, c)
    for m in MARKERS:
        if m not in t:
            sys.exit('marker not written: %r' % m)
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))


if __name__ == '__main__':
    main()
