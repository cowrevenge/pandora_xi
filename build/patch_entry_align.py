"""Pass 21: align a block-entry callee's parameters before converting them.

A block-entry unit declares `uint32_t pnx_entry` FIRST - the selector this generator invented so a
unit can be entered at one of its own blocks (`switch (pnx_entry)`; 0 matches no case, so the callee
runs its normal entry). The guest call site has no such value. The registry counts the callees
declared inputs as (self?) + n_plain + n_stack and NO counter includes the selector, which is why
the code asserts `declared == len(supplied)` and then hands the leftover parameters to fill_reg_tail.

Consequence, measured over the census (build/price_entry_align.py): the callers FIRST real argument
was being written into the selector slot and every later value sat one parameter to the left of the
parameter it belongs to. 203 of the 323 rows in the machine-register class refuse with a clause
naming a parameter the caller actually supplied (`callee parameter arg1 is neither a register slot we
model nor a call argument`), and 54 of those rows have no other clause at all.

The insert goes at the TOP of conv_args, not beside fill_reg_tail. The first version put it after the
positional loop, and the control caught it red: the values lined up but each had already been
converted against the declared type of the parameter one slot to the left, so `(uint32_t)(uintptr_t)
(self)` went to the `unsigned char *self` parameter and `XI_CAST(unsigned char *, arg1)` to the
`uint32_t arg1` - a swap that compiles nowhere. Converting first and shifting never is the fix.

0u is the answer this file already gives in three other places (:472 a whole unfilled tail, :2322 a
pool-covered position, :2558 a bridge target), so no new claim is introduced - only the alignment.

Measured before writing it (build/control_entry_align_pre.py): of the 39 shipped units that call a
pnx_entry-first callee today ZERO are judged gold (9 fail, 30 unjudged), so no proven verdict is at
risk; the 38 rows whose bridge already passed 0u are 8 fail / 30 unjudged, so that path is unproven
rather than a precedent to trust blindly.

USAGE  python build/patch_entry_align.py            apply
       python build/patch_entry_align.py --revert    restore the .bak
"""
import io
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak-pass21-entryalign'

# hunk 1: insert the selector BEFORE the positional type conversion
BEFORE1 = """    def conv_args(ent, supplied, tgt, helper, regvals=None):
        \"\"\"Convert supplied arguments to the types the callee actually declares.\"\"\"
        _at = ent.get('arg_types') or []
        _ht = callee_param_types(ent.get('header'), ent.get('name')) or []
        _out = []
"""

AFTER1 = """    def conv_args(ent, supplied, tgt, helper, regvals=None):
        \"\"\"Convert supplied arguments to the types the callee actually declares.\"\"\"
        _at = ent.get('arg_types') or []
        _ht = callee_param_types(ent.get('header'), ent.get('name')) or []
        # A block-entry unit declares `uint32_t pnx_entry` as its FIRST parameter and the guest call
        # carries no such thing: the registry counts this callees declared inputs as
        # (self?) + n_plain + n_stack and no counter includes the selector, so position 0 held the
        # callers first real argument - which was being handed to the switch that decides which block
        # the callee enters, while every later value sat one parameter left of its own. Give the
        # selector the value the other three call paths give it (0u matches none of the cases, so the
        # callee runs its normal entry) and do it HERE, before the positional loop below reads
        # `_at[_i]` / `_ht[_i]`, or each value is converted against the wrong declared type.
        _prm = callee_params(ent.get('header'), ent.get('name'))
        if supplied and ent.get('block_entries') and _prm and _prm[0] == 'pnx_entry':
            supplied = ['0u'] + list(supplied)
            hazards.append('callee 0x%x is a block-entry unit: gave its pnx_entry selector 0u and '
                           'shifted the call sites values onto the parameters they belong to (the '
                           'registry declares its inputs without the selector, so the value at '
                           'position 0 was the callers first argument, not an entry choice)' % tgt)
        _out = []
"""

# hunk 2: the pool-covered branch must not claim it clobbered a value it never touched
BEFORE2 = """                if _pn == 'pnx_entry':
                    _out[_i] = '0u'
                    hazards.append('0x%x: the callee is a block-entry unit and the call site covered '
                                   'its pnx_entry positionally; 0u matches none of its cases, so it '
                                   'runs its normal entry (the same answer both other call paths give)'
                                   % tgt)
"""

AFTER2 = """                if _pn == 'pnx_entry':
                    if _out[_i] != '0u':
                        _out[_i] = '0u'
                        hazards.append('0x%x: the callee is a block-entry unit and the call site '
                                       'covered its pnx_entry positionally; 0u matches none of its '
                                       'cases, so it runs its normal entry (the same answer both '
                                       'other call paths give)' % tgt)
"""

HUNKS = [
    (
        '    def conv_args(ent, supplied, tgt, helper, regvals=None):\n        """Convert supplied arguments to the types the callee actually declares."""\n        _at = ent.get(\'arg_types\') or []\n        _ht = callee_param_types(ent.get(\'header\'), ent.get(\'name\')) or []\n        _out = []',
        '    def conv_args(ent, supplied, tgt, helper, regvals=None):\n        """Convert supplied arguments to the types the callee actually declares."""\n        _at = ent.get(\'arg_types\') or []\n        _ht = callee_param_types(ent.get(\'header\'), ent.get(\'name\')) or []\n        # A block-entry unit declares `uint32_t pnx_entry` as its FIRST parameter and the guest call\n        # carries no such thing: the registry counts this callees declared inputs as\n        # (self?) + n_plain + n_stack and no counter includes the selector, so position 0 held the\n        # callers first real argument - which was being handed to the switch that decides which block\n        # the callee enters, while every later value sat one parameter left of its own. Give the\n        # selector the value the other three call paths give it (0u matches none of the cases, so the\n        # callee runs its normal entry) and do it HERE, before the positional loop below reads\n        # `_at[_i]` / `_ht[_i]`, or each value is converted against the wrong declared type.\n        _prm = callee_params(ent.get(\'header\'), ent.get(\'name\'))\n        _aligned = False\n        if supplied and ent.get(\'block_entries\') and _prm and _prm[0] == \'pnx_entry\':\n            supplied = [\'0u\'] + list(supplied)\n            _aligned = True\n            hazards.append(\'callee 0x%x is a block-entry unit: gave its pnx_entry selector 0u and \'\n                           \'shifted the call sites values onto the parameters they belong to (the \'\n                           \'registry declares its inputs without the selector, so the value at \'\n                           \'position 0 was the callers first argument, not an entry choice)\' % tgt)\n        _out = []',
    ),
    (
        "                if _pn == 'pnx_entry':\n                    _out[_i] = '0u'\n                    hazards.append('0x%x: the callee is a block-entry unit and the call site covered '\n                                   'its pnx_entry positionally; 0u matches none of its cases, so it '\n                                   'runs its normal entry (the same answer both other call paths give)'\n                                   % tgt)",
        "                if _pn == 'pnx_entry':\n                    if _out[_i] != '0u':\n                        _out[_i] = '0u'\n                        hazards.append('0x%x: the callee is a block-entry unit and the call site '\n                                       'covered its pnx_entry positionally; 0u matches none of its '\n                                       'cases, so it runs its normal entry (the same answer both '\n                                       'other call paths give)' % tgt)",
    ),
]


def main():
    revert = '--revert' in sys.argv[1:]
    if not os.path.exists(TARGET):
        print('no %s' % TARGET)
        return 1
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s - nothing to revert' % BAK)
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted nativeize.py from %s' % os.path.basename(BAK))
        return 0
    text = io.open(TARGET, encoding='utf-8').read()
    for i, (b, a) in enumerate(HUNKS, 1):
        n = text.count(b)
        if n != 1:
            print('HUNK %d NOT UNIQUE: %d matches; nothing written' % (i, n))
            return 1
        if text.count(a) > 0:
            print('HUNK %d ALREADY APPLIED - revert first' % i)
            return 1
    shutil.copyfile(TARGET, BAK)
    for b, a in HUNKS:
        text = text.replace(b, a, 1)
    try:
        with io.open(TARGET, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                       # noqa: BLE001
        shutil.copyfile(BAK, TARGET)
        print('failed, restored: %s' % exc)
        return 1
    print('patched nativeize.py (%d hunks, py_compile clean)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
