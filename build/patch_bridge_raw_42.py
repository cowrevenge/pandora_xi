"""Pass 42: give the BRIDGE path the raw-address fallback the call paths already have.

The census says the largest single-cause class left is `bridge target 0xX not native yet` - 1,456 rows whose ONLY
blocker is that one line, and pass 41 proved the cheap half is gone (re-asking the stale census shipped 0, so
these targets genuinely do not ship).

The asymmetry is the same one pass 34 removed for the register helpers. Today:

  cow_cdecl / cow_stdcall  ->  emits a raw call to the guest address + a hazard naming what did not travel
  the four register helpers->  same, since pass 34 (raw_helper_plan)
  a generated bridge       ->  problems.append('bridge target 0xX not native yet'); return None   (whole unit dies)

A bridge is a call: it pushes the words the guest pushed and forwards the machine's ecx/edx/eax to a callee that
may or may not declare them. When the callee is unknown, the honest emission is the same compromise the tree
already accepts: call the constant address with the words that were actually pushed, and write down - in the
hazard, for the judge to weigh - that the forwarded register slots and any object the bridge handed were dropped.

`bridge_raw_plan` is module level and holds the whole decision, so build/control_bridge_raw_42.py asks the SAME
function instead of re-implementing it (the pass-31 lesson, paid for three times this session). Its guards, each
load-bearing:

  - a TAIL bridge is refused. A tail jump returns for the caller, so its value and its stack discipline are a
    different question with its own rules; pass 34 left cow_tailcall alone for the same reason.
  - no value and no register slot may still carry guest plumbing (rd32/wr32/g->/sp0/COW_IMG/cow_), because then
    the emitted call depends on state this unit no longer has.
  - the emitted prototype is written from the values actually passed, so arity cannot disagree by construction.
Anything unexpected returns None, and None means the unit is refused exactly as it is today - the rule can only
ever add a unit, never ship a worse one.
"""
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BACKUP = TARGET + '.bak42bridge'

BEFORE_C = """def raw_helper_plan(helper, vals):"""

AFTER_C = '''def bridge_raw_plan(values, regs, is_tail):
    """Split a bridge to a non-native constant address into (args to pass, things dropped), or None.

    Module level so the control asks the SAME decision the shipped code makes. See the patch docstring for the
    class this is priced against (1,456 rows whose only blocker is one uninstalled bridge target) and for the
    asymmetry it removes. None = refuse, which is exactly today's behaviour, so the rule can only ever add units.
    """
    if is_tail:
        # a tail jump returns for the caller: different value rules, different stack rules, its own pass
        return None
    vals = [v.strip() for v in (values or [])]
    slots = [r.strip() for r in (regs or [])]
    if any(v == '' for v in vals):
        return None
    for _a in vals + slots:
        if _PLUMB.search(_a):
            return None
    return vals, slots


def raw_helper_plan(helper, vals):'''

BEFORE_A = """        ent = registry.get('%08x' % tgt)
        if not ent:
            problems.append('bridge target 0x%x not native yet' % tgt)
            return None
"""

AFTER_A = """        ent = registry.get('%08x' % tgt)
        if not ent:
            # pass 42: the call paths emit a raw call to a non-native constant address and record what did not
            # travel; the bridge path refused the whole unit for the same situation. Same compromise, same
            # evidence, so the refusal becomes a fallback and the judge decides the row. bridge_raw_plan
            # returns None for any shape this was not written for, and then the unit is refused as it is today.
            _bplan = bridge_raw_plan(values, regs, is_tail)
            if _bplan is not None:
                _bargs, _bslots = _bplan
                _bx, _bcross = [], 0
                for _a in _bargs:
                    if forward_is_ptr(_a, out) and '(uintptr_t)' not in _a:
                        _bx.append('(uint32_t)(uintptr_t)(%s)' % _a)
                        _bcross += 1
                    else:
                        _bx.append(_a)
                _bproto = ', '.join(['uint32_t'] * len(_bx)) or 'void'
                hazards.append(
                    '0x%x: bridge to a fragment this generator has not made native became a RAW call with the '
                    '%d word(s) the bridge pushes (%s). The %d forwarded register slot(s)%s do NOT travel through '
                    'a C call and were dropped rather than invented, so the callee sees fewer inputs than the '
                    'guest gave it; that is why the judge and not this rule decides the row%s'
                    % (tgt, len(_bx), ', '.join(_bx)[:200], len(_bslots),
                       (' (%s)' % ', '.join(_bslots)[:120]) if _bslots else '',
                       (', and %d argument(s) crossed from a typed pointer to the integer this prototype states'
                        % _bcross) if _bcross else ''))
                return '((uint32_t (*)(%s))(uintptr_t)0x%08xu)(%s)' % (
                    _bproto, tgt, ', '.join(_bx))
            problems.append('bridge target 0x%x not native yet' % tgt)
            return None
"""

HUNKS = [(BEFORE_C, AFTER_C, 1), (BEFORE_A, AFTER_A, 1)]
MARKERS = ('def bridge_raw_plan(values, regs, is_tail):', '_bplan = bridge_raw_plan(values, regs, is_tail)',
           'became a RAW call with the ', "return '((uint32_t (*)(%s))(uintptr_t)0x%08xu)(%s)' % (")


def apply_patch():
    text = open(TARGET, encoding='utf-8').read()
    for before, after, count in HUNKS:
        got = text.count(before)
        if got != count:
            print('anchor found %d times, expected %d:\n%s' % (got, count, before[:200]))
            return 1
    if not os.path.exists(BACKUP):
        shutil.copy2(TARGET, BACKUP)
    for before, after, _count in HUNKS:
        text = text.replace(before, after)
    for marker in MARKERS:
        if marker not in text:
            print('hunk did not land: %s' % marker[:60])
            if os.path.exists(BACKUP):
                shutil.copy2(BACKUP, TARGET)
            return 1
    try:
        compile(text, TARGET, 'exec')
    except SyntaxError as exc:
        print('patched file does not compile: %s' % exc)
        if os.path.exists(BACKUP):
            shutil.copy2(BACKUP, TARGET)
        return 1
    open(TARGET, 'w', encoding='utf-8').write(text)
    print('patched and compiles: %d -> %d bytes' % (os.path.getsize(BACKUP), os.path.getsize(TARGET)))
    return 0


def revert():
    if os.path.exists(BACKUP):
        shutil.copy2(BACKUP, TARGET)
        print('reverted from %s' % os.path.basename(BACKUP))
        return 0
    print('no backup at %s' % os.path.basename(BACKUP))
    return 1


if __name__ == '__main__':
    if '--revert' in sys.argv:
        sys.exit(revert())
    sys.exit(apply_patch())
