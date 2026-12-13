"""Pass 64: a tail call's stack arguments are this unit's own incoming words.

Two places in the tree are blocked on this one fact. build/trace_tailouts_61.py shows 0x102379d0 refusing
with `callee 0x10118db0 declares 3 positional input(s), the cow_tailcall call supplies 1`, and the same
sentence heads the census class at 112 rows / 2.2 MB (build/price_classes_58.py).

Why the rule is safe: `cow_tailcall` is a **jmp**, not a call. Nothing was pushed and no return address was
written, so the callee's `esp` at entry IS this unit's `esp` - which means the words the callee reads at
[esp+4], [esp+8] ... are the words that were put there for THIS unit, and this generator already names
them: the frame pass records the unit's incoming stack words as `frame_args[off] = ['arg_0x%x' % off, ...]`
(nativeize.py:2673) and the callee's own positional stack parameters are named by the same convention. So
the missing positions are filled by a NAME-TO-NAME match on the generator's own spelling, not by a guess:

  * only for `cow_tailcall`;
  * only for a position whose declared parameter is one of THIS unit's frame words (`arg_0xN` present in
    `frame_args`, or a variable the stack-args pass already bound to that offset);
  * anything still missing keeps refusing, with the count it wanted and the words it found.

The pool logic for the register values (eax/ecx/edx) is untouched, so a callee that takes its arguments in
registers behaves exactly as it does today.
"""
import os
import py_compile
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak64tailargs'

MARKERS = ('PASS 64', 'the tail call gives the callee its parameter')

HUNKS = [
    (
        """            need = declared - len(supplied)
            if need > 0:
                pool = [v for k, v in (('ecx', regvals.get('ecx')), ('edx', regvals.get('edx')))
                        if v is not None and not (ent.get('self') and k == 'ecx')]
                if need > len(pool):""",
        """            need = declared - len(supplied)
            # PASS 64: a tail call is a jmp, so the callee's esp at entry is THIS unit's esp and the words
            # it reads at [esp+4], [esp+8] are the words that were pushed for this unit - which the frame
            # pass already named (nativeize.py:2673 records them as frame_args[off] = ['arg_0x%x' % off]).
            # Fill the deficit by matching the callee's declared parameter name against the unit's own
            # incoming word of the same name. Not a guess: both names are this generator's spelling of
            # [esp+N]. Whatever is still missing keeps refusing.
            _own64 = {}
            if helper == 'cow_tailcall':
                for _off64, (_nm64, _ct64, _w64) in sorted(frame_args.items()):
                    _own64[_nm64] = _nm64
                for _v64, _o64 in stack_args_vars:
                    _own64.setdefault('arg_0x%x' % _o64, _v64)
                _prm64 = callee_params(ent.get('header'), ent.get('name')) or []
                _add64 = []
                for _p64 in _prm64[len(supplied):]:
                    _base64 = _p64.split()[-1].lstrip('*')
                    if _base64 in _own64 and _base64 not in _add64:
                        _add64.append(_own64[_base64])
                        hazards.append('0x%x: the tail call gives the callee its parameter %s from words '
                                       'this unit received at the same offset (a jmp pushes nothing, so '
                                       'the callee reads the caller words)'
                                       % (tgt, _base64))
                        if len(_add64) >= need:
                            break
                if _add64:
                    supplied = supplied + _add64
                    need = declared - len(supplied)
            if need > 0:
                pool = [v for k, v in (('ecx', regvals.get('ecx')), ('edx', regvals.get('edx')))
                        if v is not None and not (ent.get('self') and k == 'ecx')]
                if need > len(pool):""",
        1,
    ),
    # the refusal sentence now says what the tail path found
    (
        """                if need > len(pool):
                    problems.append('callee 0x%x declares %d positional input(s), the %s call '
                                    'supplies %d' % (tgt, declared, helper, len(supplied)))
                    return None""",
        """                if need > len(pool):
                    problems.append('callee 0x%x declares %d positional input(s), the %s call '
                                    'supplies %d%s'
                                    % (tgt, declared, helper, len(supplied),
                                       (' and this unit has no incoming word of that name (%s)'
                                        % ', '.join(sorted(_own64))[:120])
                                       if helper == 'cow_tailcall' and _own64 else ''))
                    return None""",
        1,
    ),
]


def main():
    revert = '--revert' in sys.argv
    src = open(TARGET, encoding='utf-8', newline='').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted from %s' % os.path.basename(BAK))
        return 0
    for mk in MARKERS:
        if mk in src:
            print('REFUSING to patch: marker %r already present' % mk)
            return 1
    for before, _after, want in HUNKS:
        found = src.count(before)
        if found != want:
            print('REFUSING to patch: expected %d, found %d for anchor %r' % (want, found, before[:70]))
            return 1
    shutil.copyfile(TARGET, BAK)
    for before, after, _want in HUNKS:
        src = src.replace(before, after, 1)
    open(TARGET, 'w', encoding='utf-8', newline='').write(src)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        print('py_compile failed, restored:\n%s' % exc)
        return 1
    check = open(TARGET, encoding='utf-8', newline='').read()
    for mk in MARKERS:
        if mk not in check:
            shutil.copyfile(BAK, TARGET)
            print('MARKER %r missing after apply, restored' % mk)
            return 1
    print('applied %d hunks; py_compile clean; markers present' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
