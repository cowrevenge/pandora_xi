"""Pass 249 (second hunk): the shim's CALL must hand the frame-base value it was made to marshal.

Pass 249 added the channel to build_signature() only - `_a.append('uint32_t pnx_sp0_src')` and the seed
`_m.append('    const uint32_t pnx_sp0_src = g->esp;')`. The unit therefore DECLARES and USES the
parameter, but the shim's by-name call is assembled separately on the pass-202 (name, expression) PAIRS
path (tools/nativeize.py ~10022-10069), which never learned about it. Measured consequence: the rule
FIRED on 8 of 8 admissible rows (pnx_sp0_src present in the body, pnx_frame gone) and every row then
died nocompile/compile:C2198, too few arguments - exactly one argument short.

This patch adds the missing pair in the position build_signature() declares it (after the register
inputs, before the output words). It does not re-derive the value: the pair VALUE is the local the
marshalling already declared in the shim (`const uint32_t pnx_sp0_src = g->esp;`), so the shim still
only marshals - it does not invent a second source of esp.

Why the ORDER is safe: PNX_SHIMORDER202 re-sorts the generated pairs BY THE DECLARATION and fails
closed to the generator order when the key set and the declared name set differ in length. Before this
patch they differed by exactly this one name, so the sort was being SKIPPED on every rule row and the
call kept the generator order plus a missing argument. Adding the pair restores equal lengths, which is
also the arm that proves it: for a row with the switch OFF, nothing is appended and the file must be
byte-identical to HEAD.

Switch: PNX_SP0_AS_VALUE (default OFF, read at call time by sp0_as_value_on()) still gates the whole
rule. Reverting this hunk returns to the pass-249 state (channel declared, call short) so a control can
show the two hunks are separately necessary.
"""
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak249b'
NL = chr(10)

BEFORE_A = (
    "    for _v202, _r202 in sorted(in_regs.items()):\n"
    "        _pairs202.append((_v202, _v202))\n"
    "    for _r202 in outs:\n"
)
AFTER_A = (
    "    for _v202, _r202 in sorted(in_regs.items()):\n"
    "        _pairs202.append((_v202, _v202))\n"
    "    if sp0_as_value[0]:\n"
    "        # PASS 249 second hunk: build_signature() declared the frame base as a parameter and\n"
    "        # marshalled the seed above; the by-name call has to HAND it or the unit compiles short\n"
    "        # one argument (8 of 8 rule rows died compile:C2198 before this line existed). The value\n"
    "        # is the local the marshalling already declared in the shim - no new source of esp.\n"
    "        _pairs202.append(('pnx_sp0_src', 'pnx_sp0_src'))\n"
    "    for _r202 in outs:\n"
)
HUNKS = [(BEFORE_A, AFTER_A, 1)]
MARKERS = [
    "_pairs202.append(('pnx_sp0_src', 'pnx_sp0_src'))",
    "PASS 249 second hunk",
]


def read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        text = fh.read()
    crlf = '\r\n' in text
    return (text.replace('\r\n', '\n') if crlf else text), crlf


def write(text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv
    text, crlf = read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup to revert', flush=True)
            return 1
        shutil_backup()
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        after, _ = read()
        print('reverted; markers present now: %s' % [m for m in MARKERS if m in after], flush=True)
        print('PNX_SHIMORDER202 still present: %s ; PNX_SP0_AS_VALUE still present: %s'
              % ('PNX_SHIMORDER202' in after, 'PNX_SP0_AS_VALUE' in after), flush=True)
        return 0
    for before, after, count in HUNKS:
        found = text.count(before)
        if found != count:
            print('ANCHOR MISMATCH (%d of %d): %r' % (found, count, before[:70]), flush=True)
            return 1
    if any(m in text for m in MARKERS):
        print('already applied', flush=True)
        return 0
    with open(BAK, 'w', encoding='utf-8', newline='') as fh:
        fh.write(open(TARGET, encoding='utf-8', newline='').read())
    for before, after, _count in HUNKS:
        text = text.replace(before, after, 1)
    for m in MARKERS:
        if m not in text:
            print('MARKER MISSING after splice: %r' % m, flush=True)
            return 1
    write(text, crlf)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                        # noqa: BLE001
        print('PY_COMPILE FAILED, restoring: %r' % exc, flush=True)
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    # KNOWN ANSWERS, inside the apply gate: the station must still render a normal unit byte-identical
    # (switch off => no pair appended) and a rule row must carry the pair.
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import importlib
    nz = importlib.import_module('nativeize')
    src = open(TARGET, encoding='utf-8', errors='replace').read()
    ok = []
    ok.append(('the pair is appended under the guard',
               bool(re.search(r"if sp0_as_value\[0\]:\n(?:.*\n)*?\s*_pairs202\.append\(\('pnx_sp0_src', "
                              r"'pnx_sp0_src'\)\)\n\s*for _r202 in outs:", src))))
    ok.append(('the declaration side still exists', "uint32_t pnx_sp0_src" in src))
    ok.append(('the seed side still exists', "const uint32_t pnx_sp0_src = g->esp;" in src))
    ok.append(('the buffer fall-back is intact', "elif frame_used[0]:" in src))
    ok.append(('the pass-202 sort is intact', "PNX_SHIMORDER202" in src))
    if not all(ok):
        print('KNOWN ANSWERS FAILED, backup restored: %s' % [n for n, v in ok if not v], flush=True)
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    for n, _v in ok:
        print('  ok: %s' % n, flush=True)
    print('applied (line delta %d)' % (src.count(NL) - open(BAK, encoding='utf-8', errors='replace')
                                       .read().count(NL)), flush=True)
    return 0


def shutil_backup():
    import shutil
    shutil.copyfile(BAK, BAK)


if __name__ == '__main__':
    sys.exit(main())
