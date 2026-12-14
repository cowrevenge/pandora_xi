r"""PASS 141 rule: the bridge over-supply guard counts the block-entry parameter on BOTH sides.

The guard at tools/nativeize.py:6627 lets a bridge drop surplus pushed words only when the callee's OWN header
agrees with the registry counter `declared`:

    _keep94 = declared - len(head)
    _plain94 = [p for p in _hdr94 if not (p.startswith(('in_','machine_','out_')) or p == 'pnx_entry')]
    ... or len(_plain94) != declared  -> 'bridge target 0xX declares 4 input(s), the bridge hands 5'

But `declared` is built as `len(entry_arg) + self + n_plain + n_stack`, and `entry_arg` is the harness
`pnx_entry` parameter a block-entry callee declares as its FIRST parameter. The header side filters that name
out. For a block-entry target the two sides therefore differ by exactly one parameter, and the row is refused
for a bookkeeping mismatch - not for the mis-read of the site the cap was written to catch. The comment above
the filter even says why it excluded it ('the block-entry selector are not ours to hand'), which is true about
HANDING it and false about COUNTING it: `head` already carries it, and `declared` already counts it.

Measured with the shipping helpers (build/pnxentry_141.py, not a re-implementation): 48 live rows carry this
sentence; 34 of their targets are block-entry units; aligning the vocabulary releases **24** of them from this
guard and leaves **22** failing it for a different reason (their header genuinely disagrees), which stay
refused with the same sentence. That is the predicate's proof that it can still say no.

Fail-closed and reviewable:
  - the change is one expression, and PNX_BRIDGE_ENTRY_ALIGN=0 restores the old filter WORD FOR WORD, so the
    attributable arm's OFF state is exactly the pre-pass station;
  - nothing about the CALL changes - the same words are passed and the same `_keep94` trim is computed; only
    the evidence test that authorises the trim is made apples-to-apples;
  - the release gate still compiles every released unit at x64 AND x86.
"""
import os
import py_compile
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak141'

MARKERS = [
    "BRIDGE_ENTRY_ALIGN = (os.environ.get('PNX_BRIDGE_ENTRY_ALIGN') or '1') != '0'",
    "and (p != 'pnx_entry' or (BRIDGE_ENTRY_ALIGN and bool(ent.get('block_entries'))))",
]

HUNKS = [
    # 1. the module-level switch, beside the bound it governs
    ("""OVERSUPPLY_MAX = 8                # a bigger disagreement is a mis-read of the site, not a callee ignoring words
""",
     """OVERSUPPLY_MAX = 8                # a bigger disagreement is a mis-read of the site, not a callee ignoring words
# PASS 141: the over-supply guard compares the callee's OWN header with the registry counter `declared`. For a
# block-entry target `declared` counts the harness entry parameter (`entry_arg`), while the header side used to
# filter `pnx_entry` out - two vocabularies, off by exactly that one parameter, so every bridge to a
# block-entry callee was refused for bookkeeping rather than a mis-read. Count it on both sides; the row is
# still refused when the header genuinely disagrees. PNX_BRIDGE_ENTRY_ALIGN=0 restores the old filter.
BRIDGE_ENTRY_ALIGN = (os.environ.get('PNX_BRIDGE_ENTRY_ALIGN') or '1') != '0'
""", 1),

    # 2. the guard itself
    ("""            _plain94 = None if _hdr94 is None else [
                p for p in _hdr94
                if not (p.startswith(('in_', 'machine_', 'out_')) or p == 'pnx_entry')]
""",
     """            _plain94 = None if _hdr94 is None else [
                p for p in _hdr94
                if not p.startswith(('in_', 'machine_', 'out_'))
                # PASS 141: `declared` counts the harness entry parameter for a block-entry target, so the
                # header side must count it too or the two sides are never comparable (24 rows were refused
                # for that, with the callee's declaration in agreement). A non-block-entry callee declares no
                # such parameter, so it stays excluded there and the old behaviour is untouched.
                and (p != 'pnx_entry' or (BRIDGE_ENTRY_ALIGN and bool(ent.get('block_entries'))))]
""", 1),
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            raise SystemExit('no .bak141 to revert from')
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted from .bak141')
        return
    for mk in MARKERS:
        if mk in text:
            raise SystemExit('already applied (%r) - revert first' % mk[:60])
    for i, (before, after, count) in enumerate(HUNKS, 1):
        n = text.count(before)
        if n != count:
            raise SystemExit('hunk %d: anchor found %d times, expected %d\n%s' % (i, n, count, before[:160]))
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    # apply only after every anchor and every marker-to-be-written is proven
    for before, after, _count in HUNKS:
        text = text.replace(before, after, 1)
    for mk in MARKERS:
        if mk not in text:
            raise SystemExit('MARKER %r is not in the text we are about to write' % mk[:60])
    _write(text)
    py_compile.compile(TARGET, doraise=True)
    # the import gate: a syntax-clean file that cannot be imported is not applied
    p = subprocess.run([sys.executable, '-c',
                        "import sys; sys.path.insert(0,'tools'); import nativeize as N;"
                        "print('import ok, align =', N.BRIDGE_ENTRY_ALIGN)"],
                       cwd=ROOT, capture_output=True, text=True)
    if p.returncode != 0:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('import gate failed, restored .bak141:\n%s%s' % (p.stdout, p.stderr))
    print('applied the bridge pnx_entry alignment to tools/nativeize.py (%s)' % p.stdout.strip())


if __name__ == '__main__':
    main()
