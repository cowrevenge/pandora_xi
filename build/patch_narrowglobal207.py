"""PASS 207 rule: an image global must be read and written at the WIDTH the guest used.

WHY (measured, not assumed). deref()'s COW_IMG branch hardcodes t = 'uint32_t', so every rd8(COW_IMG(x)) /
rd16(COW_IMG(x)) in a vendor lift became XI_GLOBAL(uint32_t, x) in our unit - a 4-byte read where the machine
read 1 or 2 - and every wr8(COW_IMG(x), v) became a 4-byte WRITE where the guest touched a single byte. Census
over the 21,505 vendor lifts (build/mkpool207.py): 1,093 rows have a narrow image-global READ (790 rd8-only,
210 rd16-only, 93 both), 1,062 of them installed; 501 rows have a narrow image-global STORE, 488 installed.

The row that found it: 0x100059c0 Input_MapAxisLow, 706 bytes, blocks=21/21 and clean=1989/2000, failing on
`eax` in ONE state. Vendor:  if (rd8(COW_IMG(0x10455c35u)) == 0u) goto L_100059f9;   ours:
if ((XI_GLOBAL(uint32_t, 0x10455c35u)) == 0u). Those branches disagree exactly when the low byte is 0 and some
higher byte of the same word is not - which is why it reads as a one-in-2000 state, not an obvious failure.

PRECEDENT IN THE SAME FUNCTION. The negative-offset-on-self branch (pass 161) already takes its type from the
access width - `_t161 = OPC.get(op, 'uint32_t')`, its own comment says "Type comes from the access width, never
wider" - so `op` is already in scope here; this branch simply never got the same treatment.

FAIL CLOSED. NARROW_GLOBAL_OPS207 holds only the four integer spellings, so rd32/wr32 and every float op keep
today's uint32_t byte for byte (float globals stay alone with docs/FLOAT_RULE.md). PNX_NARROWGLOBAL207=0
restores the old text word for word. The emitted claim names the width so the record says what it believes.

PLACEMENT LESSON (my first attempt here broke the import): deref() is NESTED at indent 4 inside transpile, so a
"module level" constant inserted just above it landed inside a function body. The map therefore goes at real
module level, next to OPW / READ_OPS, which is also what lets the control ask the station's own pattern. GATE
ORDER LESSON: py_compile must run on the text that was WRITTEN, not on the file as it was before the write -
the first version of this script compiled the old bytes and reported 'clean' on a broken file.
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = os.path.join(HERE, 'nativeize.py.bak207')
MARKERS = ["PNX_NARROWGLOBAL207", "NARROW_GLOBAL_OPS207"]

NL = '\r\n'

HUNKS = [
    # 1. the width map, at REAL module level next to the other access tables
    ("ACCESS_OPS = tuple(sorted(WRITE_OPS | READ_OPS))" + NL,
     "ACCESS_OPS = tuple(sorted(WRITE_OPS | READ_OPS))" + NL +
     NL +
     "# PASS 207: the widths an image global may be touched at. Anything outside this map keeps the uint32_t" + NL +
     "# the station has always used, so the rule can only change a unit that read or wrote a byte or a half" + NL +
     "# word. Module level, next to OPW/READ_OPS, so the control asks the station's own pattern." + NL +
     "NARROW_GLOBAL_OPS207 = {'rd8': 'uint8_t', 'rd16': 'uint16_t'," + NL +
     "                       'wr8': 'uint8_t', 'wr16': 'uint16_t'}" + NL),
    # 2. the branch that hardcoded the width
    ("        if m:" + NL +
     "            t = 'uint32_t'" + NL +
     "            arg = m.group(1)" + NL,
     "        if m:" + NL +
     "            # PASS 207: touch an image global at the WIDTH the guest used. `op` is already in scope (the" + NL +
     "            # callers pass it) and the negative-offset-on-self branch above takes its type from it -" + NL +
     "            # 'Type comes from the access width, never wider'. This branch never got that treatment, so" + NL +
     "            # 1,062 installed units read 4 bytes where the machine read 1 or 2 and 488 wrote 4 bytes" + NL +
     "            # where the guest wrote 1. Fail closed: only the four integer spellings narrow." + NL +
     "            if (os.environ.get('PNX_NARROWGLOBAL207', '1').strip().lower()" + NL +
     "                    not in ('0', 'off', 'no', 'false') and op in NARROW_GLOBAL_OPS207):" + NL +
     "                t = NARROW_GLOBAL_OPS207[op]" + NL +
     "            else:" + NL +
     "                t = 'uint32_t'" + NL +
     "            arg = m.group(1)" + NL),
    # 3. the claim says what width it now believes
    ("            return 'XI_GLOBAL(%s, %s)' % (t, arg), 'image global %s' % arg" + NL,
     "            return ('XI_GLOBAL(%s, %s)' % (t, arg)," + NL +
     "                    'image global %s %s as %s (guest width)'" + NL +
     "                    % (arg, 'written' if want_write else 'read', t))" + NL),
]


def main():
    revert = '--revert' in sys.argv
    text = open(TARGET, encoding='utf-8', newline='').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        chk = open(TARGET, encoding='utf-8', newline='').read()
        print('reverted; still present after revert:')
        for m in MARKERS:
            print('   %-34r -> %s' % (m, m in chk))
        for keep in ('PNX_NAMESTABLE206', 'PNX_SHIMORDER202', 'PNX_NAMECOLLIDE203', 'PNX_UNDERCALL205'):
            print('   LATER RULE %-22s survived -> %s' % (keep, keep in chk))
        return 0

    for m in MARKERS:
        if m in text:
            print('already applied (%r present); nothing written' % m)
            return 0
    for i, (b, a) in enumerate(HUNKS):
        n = text.count(b)
        print('hunk %d anchor found %d time(s) (want 1)' % (i, n))
        if n != 1:
            print('ABORT - nothing written')
            return 1
    if not os.path.exists(BAK):
        open(BAK, 'w', encoding='utf-8', newline='').write(text)
        print('backup -> build/nativeize.py.bak207')
    new = text
    for b, a in HUNKS:
        new = new.replace(b, a, 1)
    # WRITE FIRST, then compile what is actually on disk - the earlier version compiled the old bytes.
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED on the written text, restored:\n%s' % exc)
        return 1
    try:
        import importlib
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in ('nativeize', 'build', 'price_callees_52'):
            sys.modules.pop(m, None)
        import nativeize as NZ
        importlib.reload(NZ)
        assert isinstance(NZ.NARROW_GLOBAL_OPS207, dict) and NZ.NARROW_GLOBAL_OPS207['rd8'] == 'uint8_t'
        print('import gate ok: NARROW_GLOBAL_OPS207 = %s' % (NZ.NARROW_GLOBAL_OPS207,))
    except Exception as exc:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('IMPORT FAILED, restored:\n%r' % exc)
        return 1
    print('applied pass 207 narrow image-global width (%d -> %d chars)' % (len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
