r"""PASS 210 debug print inside the narrow-word rule's own decline path.

Standing practice from pass 202: 'any rule that can silently decline ships a debug print in its own emitted
path'. The rule fired on 49 of the 747 family rows and I cannot tell from outside whether the other 698 are
honest refusals (the callee's adapter really reads 32 bits) or my own gate being too strict. PNX_NARROWWORD209_DEBUG=1
prints one line per conv_args call that has a narrow-capable callee: the target, how many parameter shapes the
adapter declared, and how many values this site is about to pass.
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak210dbg'

BEFORE = """            if _forms209 and len(_forms209) != len(supplied):
                _forms209 = None
"""
AFTER = """            if _forms209 and len(_forms209) != len(supplied):
                if os.environ.get('PNX_NARROWWORD209_DEBUG', '').strip():
                    print('narrow209 decline 0x%08x: the adapter names %d parameter word(s), '
                          'this site supplies %d value(s)' % (tgt, len(_forms209), len(supplied)),
                          flush=True)
                _forms209 = None
"""


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\n', '\r\n')
    return block


def main():
    revert = '--revert' in sys.argv
    text = open(TARGET, encoding='utf-8', newline='').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        for mark in ('PNX_NARROWGLOBAL207', 'PNX_NAMESTABLE206', 'PNX_SHIMORDER202', 'PNX_UNDERCALL205'):
            print('  later rule still present: %s = %s' % (mark, mark in text))
        print('reverted; station restored from', BAK)
        return 0
    if 'PNX_NARROWWORD209_DEBUG' in text:
        print('already applied')
        return 0
    block = _nl(text, BEFORE)
    n = text.count(block)
    print('anchor found %d time(s) (want 1)' % n)
    if n != 1:
        return 1
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    new = text.replace(block, _nl(text, AFTER), 1)
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                    # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile failed, restored:', exc)
        return 1
    print('applied the decline print (%d -> %d chars)' % (len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
