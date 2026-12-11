"""Pass 21: a callee parameter the CALLER already holds by name is not a reason to refuse.

`fill_reg_tail` ends with:

    return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn

and that is right for a name nobody has. But the callee's header declares plain arguments the call helper
never carried - `arg1`, `arg2`, `arg3`, `saved_esi` - and this generator writes those very names as
locals in the CALLER when it turns the guest's stack slots into C variables. When the caller declares the
name, passing it is the same evidence the bare-register rule (pass 18) and the x87-slot rule (pass 19)
already rely on: the value exists in this unit, we are not inventing it.

Measured before writing (`build/price_reg_plain_args.py`): of the 90 rows whose only refusal is this
class, **24 declare the name they are refused for** (arg1 x10, arg2 x7, arg3 x5, saved_esi x2). The other
66 do not and keep refusing - including the `arg_0x4` / `arg_0x8` / `saved_edx` families, which are frame
slots the caller dropped and belong to the esp-walk class, not to this rule.

Two deliberate narrowings, because a wrong value here is a silent judge failure rather than a compile
error:

  * only when the callee declares that position as a NON-pointer (we know the types from the header we
    wrote for it). Handing an unverified local to a pointer parameter is the class of bug that shows up
    as a fault in the judge, not as an error here.
  * only a name the caller DECLARES, with the vendor comments removed - the lifted comment blocks are
    English prose and matched `of`, `if`, `cf` before (pass 17).
"""
import io
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak-pass21-plainarg'

HUNKS = [
    ("""        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn""",
     """        # The callee declares a plain argument the call helper never carried (`arg1`, `arg3`,
        # `saved_esi`), and THIS generator writes those names as locals when it turns the guest stack
        # slots into C variables - so if the caller declares the name, it has the value. Same evidence
        # the bare-register and x87-slot rules use; measured, 24 of the 90 rows in this class qualify
        # and the other 66 keep refusing (build/price_reg_plain_args.py).
        if re.fullmatch(r'[A-Za-z_]\\w*', pn) and pn != 'self':
            _ty = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
            if not _ty and callee:
                _all = callee_param_types(callee.get('header'), callee.get('name')) or []
                _ty = (_all[len(_all) - len(tail) + _ti]
                       if _all and len(_all) >= len(tail) else '') or ''
            # only a position the callee declares as a VALUE. An unverified local handed to a pointer
            # parameter faults in the judge instead of failing here, and a silent judge failure is the
            # expensive kind.
            if not _ty.rstrip().endswith('*'):
                _plain = re.sub(r'/\\*.*?\\*/', ' ', body_text, flags=re.S)
                _plain = re.sub(r'//[^\\n]*', ' ', _plain)
                if pn in body_declared_names(_plain):
                    vals.append(pn)
                    notes.append('gives the callee its parameter %s from the caller local %s (the '
                                 'callee declares it, the call helper never carried it, and the caller '
                                 'declares it as a value)' % (pn, pn))
                    continue
        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn"""),
]


def main():
    text = io.open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup to revert from')
            return 1
        io.open(TARGET, 'w', encoding='utf-8', newline='').write(
            io.open(BAK, encoding='utf-8').read())
        print('reverted %s from %s' % (os.path.basename(TARGET), os.path.basename(BAK)))
        return 0
    for i, (before, after) in enumerate(HUNKS, 1):
        n = text.count(before)
        if n != 1:
            print('HUNK %d NOT UNIQUE: %d matches; nothing written' % (i, n))
            return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text)
    new = text
    for before, after in HUNKS:
        new = new.replace(before, after)
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                      # noqa: BLE001
        io.open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile failed, restored: %s' % exc)
        return 1
    print('patched %s (%d hunks, py_compile clean)' % (os.path.basename(TARGET), len(HUNKS)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
