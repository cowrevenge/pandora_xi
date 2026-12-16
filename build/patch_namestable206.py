"""PASS 206 rule: a RE-RENDER must not rename an installed unit (sticky naming).

WHY. The name is identity here: callers `#include "<name>_<entry>.h"` and call `<name>`. The release cannot
re-render a row the station REFUSES, so when a callee renames under a refused caller the tree breaks and
nothing can repair it. Measured in this pass: converting 0x1000d380 and 0x1000d630 off raw calls also
re-derived their names through the class-prefix rule and produced `CEnv_CEnv_ctor` / `CEnv_CEnv_UpdateStereoMode`,
and three of their callers - all station-refused with 'reads/writes machine registers' - were left with
'CEnv_ctor_1000d380.h' file not found. The derivation is not wrong in general (the tree already contains
doubled names like `CEnv_CEnv_IsStereoMode_1000d660`); what is wrong is that it is not STABLE.

RULE. If this entry already publishes a name in the registry, and that name and its header agree
(`<name>_<entry>.h`, so the record is self-consistent and was compile-gated when written), reuse it instead of
re-deriving. Fail closed to today's derivation whenever the sticky name is unusable: not an identifier, a C
keyword, CRT-reserved, leading underscore, or equal to `orig_fn` (then pass 203's collision rename must still
be able to act). PNX_NAMESTABLE206=0 restores the previous behaviour word for word.
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = os.path.join(HERE, 'nativeize.py.bak206')
MARKERS = ["PNX_NAMESTABLE206", "_sticky206", "a RE-RENDER must not rename an installed unit"]

BEFORE = ("    if not fname or fname[0].isdigit():\r\n"
          "        fname = 'fn_' + fname\r\n"
          "    # PASS 203: the shim defines the vendor lift's own function name (`orig_fn`) as its Guest* entry, because\r\n")

AFTER = ("    if not fname or fname[0].isdigit():\r\n"
         "        fname = 'fn_' + fname\r\n"
         "    # PASS 206: a RE-RENDER must not rename an installed unit. The name is identity here: callers\r\n"
         "    # `#include \"<name>_<entry>.h\"` and call `<name>`, and the release cannot re-render a row the station\r\n"
         "    # REFUSES, so a callee that renames under a refused caller breaks the whole-tree build (measured this\r\n"
         "    # pass: converting 0x1000d380 / 0x1000d630 off raw calls re-derived their names through the class-prefix\r\n"
         "    # rule into CEnv_CEnv_ctor / CEnv_CEnv_UpdateStereoMode and left three refused callers with\r\n"
         "    # 'CEnv_ctor_1000d380.h' file not found). The name the entry ALREADY publishes is the answer - this same\r\n"
         "    # station produced it and it was compile-gated when written. Require the record to be self-consistent\r\n"
         "    # (header == '<name>_<entry>.h') and fail closed to the derivation above whenever it is unusable.\r\n"
         "    if os.environ.get('PNX_NAMESTABLE206', '1').strip().lower() not in ('0', 'off', 'no', 'false'):\r\n"
         "        _rec206 = ((registry or {}).get(entry) or {}) if isinstance(registry, dict) else {}\r\n"
         "        _sticky206 = (_rec206.get('name') or '').strip() if isinstance(_rec206, dict) else ''\r\n"
         "        if (_sticky206 and _sticky206 != orig_fn\r\n"
         "                and re.match(r'^[A-Za-z_][A-Za-z0-9_]*$', _sticky206)\r\n"
         "                and _sticky206 not in C_KEYWORDS\r\n"
         "                and not _sticky206.startswith('_')\r\n"
         "                and not _is_crt_name(_sticky206)\r\n"
         "                and _rec206.get('header') == '%s_%s.h' % (_sticky206, entry)):\r\n"
         "            fname = _sticky206\r\n"
         "    # PASS 203: the shim defines the vendor lift's own function name (`orig_fn`) as its Guest* entry, because\r\n")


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
            print('   %-46r -> %s' % (m, m in chk))
        for keep in ('PNX_SHIMORDER202', 'PNX_NAMECOLLIDE203', 'PNX_UNDERCALL205', 'PNX_FRAMEIN197'):
            print('   LATER RULE %-22s survived -> %s' % (keep, keep in chk))
        return 0

    for m in MARKERS:
        if m in text:
            print('already applied (%r present); nothing written' % m)
            return 0
    n = text.count(BEFORE)
    print('anchor found %d time(s)' % n)
    if n != 1:
        print('ABORT - anchor must be unique and present')
        return 1
    if not os.path.exists(BAK):
        open(BAK, 'w', encoding='utf-8', newline='').write(text)
        print('backup -> build/nativeize.py.bak206')
    new = text.replace(BEFORE, AFTER, 1)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    print('applied pass 206 sticky naming (%d -> %d chars), py_compile clean' % (len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
