"""Pass 21 attempt 2: when the alignment insert is what enabled a call, do not GUESS the register
inputs the callee declares.

Measured after attempt 1 (build/patch_entry_align.py, commit 53532f7): the alignment rule released
42 units and the judge returned 41 fail + 1 timeout and ZERO gold. 14 of them never completed
(`blocks=0/N clean=0`), which is what a callee looks like when it is handed a register it was told to
expect and receives an invented 0u - it dereferences it and faults before writing anything.

The alignment itself is not in doubt: every call site now matches the callees own declared list
(build/control_entry_align.py aligned arm, 18 call sites checked against the header, 10 of 10 mutated
calls rejected), no proven gold was at risk (0 of 39 prior callers were gold) and the other three call
paths already give 0u for the selector. What is not acceptable is shipping a call we only enabled by
fixing the alignment and then filling the rest of the signature with guesses.

So this is scoped to exactly the rows this rule enables. `fill_reg_tail` keeps its 0u fallback for
everybody else (pass 18 shipped units on it), and only refuses when the caller says the call exists
because the selector was inserted. The refusal names what was missing, so the census says why.
"""
import io
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak-pass21-strictin'

# hunk 1: the parameter and the refusal
BEFORE1 = """def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None):"""
AFTER1 = """def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False):"""

BEFORE2 = """            else:
                vals.append('0u')
                notes.append('gives the callee 0u for its register input %s (the call helper never '
                             'modelled it, so the caller has no such value)' % reg)
            continue"""
AFTER2 = """            else:
                if strict_inputs:
                    # The 0u fallback below is what pass 18 shipped units on, and it is a guess. This
                    # call only EXISTS because the block-entry selector was just inserted (the call
                    # refused before), so there is no shipped verdict to preserve here and no reason to
                    # hand the callee a pointer we invented - it dereferences it and the row comes back
                    # blocks=0/N clean=0. Refuse, and name the register that is missing.
                    return None, ('callee register input %s has no value the caller can name, and '
                                  'this call was enabled by aligning the block-entry selector, so 0u '
                                  'would be invented state rather than preserved behaviour' % pn)
                vals.append('0u')
                notes.append('gives the callee 0u for its register input %s (the call helper never '
                             'modelled it, so the caller has no such value)' % reg)
            continue"""

# hunk 2: remember that we inserted, and tell fill_reg_tail
BEFORE3 = """        _prm = callee_params(ent.get('header'), ent.get('name'))
        if supplied and ent.get('block_entries') and _prm and _prm[0] == 'pnx_entry':
            supplied = ['0u'] + list(supplied)"""
AFTER3 = """        _prm = callee_params(ent.get('header'), ent.get('name'))
        _aligned = False
        if supplied and ent.get('block_entries') and _prm and _prm[0] == 'pnx_entry':
            supplied = ['0u'] + list(supplied)
            _aligned = True"""

BEFORE4 = """            vals, notes = fill_reg_tail(params[len(_out):], out, _callee_scratch, regvals,
                                        (_ht or [None] * len(params))[len(_out):] if _ht else None,
                                        _ptr_arg_names, callee=ent, callee_entry='%08x' % tgt)"""
AFTER4 = """            vals, notes = fill_reg_tail(params[len(_out):], out, _callee_scratch, regvals,
                                        (_ht or [None] * len(params))[len(_out):] if _ht else None,
                                        _ptr_arg_names, callee=ent, callee_entry='%08x' % tgt,
                                        strict_inputs=_aligned)"""

HUNKS = [(BEFORE1, AFTER1), (BEFORE2, AFTER2), (BEFORE3, AFTER3), (BEFORE4, AFTER4)]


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
