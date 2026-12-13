"""Pass 88: a tail call may fill a register output the callee does NOT write, from the entry value.

~260 rows refuse with one sentence (nativeize.py:4230): 'a tail call to 0xX leaves N register output(s) for
this unit to fill (edx), but the callee does not declare all of them as out_ parameters, so the value after
its ret is unknowable'. Pass 61 ships the case where the callee declares out_R for EVERY owed register, and
this file already states the fact that makes the residue knowable, in the hazard for the pass-61 path
(:4236): 'the shim seeds each from the Guest at entry, so a callee that does not write one leaves the entry
value (the guest read the register the callee had at its ret)'.

That is exactly the semantics of a jmp: the callee inherited our registers and returned for us. So for an
owed register R:
  - eax is our return value, so it is knowable when the callee returns a value (registry `ret` != void);
  - any other R is knowable when the callee provably does not write it - the SAME evidence style the file
    already uses (callee_param_proved_unused reads the callee's own generated unit): no out_R parameter, and
    no assignment to a variable named R in that unit's body, comments blanked. Fail CLOSED: if the callee's
    unit cannot be found, it is not proved, and we refuse.
Every owed register must be covered (either pass 61 declared it, or it survives) - a half-known tail returns
a plausible wrong number, which is worse than a refused unit that keeps its vendor lift.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak88'

HUNKS = [
    # A. the evidence helper, module level so the control can ask the shipping one
    ("""def callee_param_proved_unused(callee, entry, name):""",
     '''def callee_never_writes_reg(callee, entry, reg):
    """PASS 88: does the callee's OWN generated unit provably leave this machine register alone?

    A tail call is a jmp: the callee inherited our registers and returned for us, so a register it never
    writes still holds the value this unit had at entry - which is what the shim already seeds (the
    pass-61 hazard says so at nativeize.py:4236). The claim to prove is therefore narrow: the callee does
    not write it. Evidence is the callee's own text, the same source callee_param_proved_unused uses:
      - it declares no out_<reg> parameter (that is how this generator spells 'the callee writes it'), and
      - its body never assigns a variable named <reg>, with comments and line-comments blanked.
    FAIL CLOSED: no header, no unit file, unreadable file -> not proved -> the row keeps refusing. A
    register that is merely not mentioned in a stale registry entry is not evidence of innocence.
    """
    if not callee or not entry or not reg:
        return False
    if 'out_%s' % reg in (callee_params(callee.get('header'), callee.get('name')) or []):
        return False                              # it says so; the pass-61 path owns this register
    nm = callee.get('name') or ''
    p = _header_index().get(callee.get('header') or '')
    dirs = [os.path.dirname(p)] if p else []
    dirs.append(NATIVE)
    src = None
    for d in dirs:
        if not d or not os.path.isdir(d):
            continue
        for f in os.listdir(d):
            if f.endswith('_%s.c' % entry) and (not nm or f.startswith(nm)):
                src = os.path.join(d, f)
                break
        if src:
            break
    if not src:
        return False
    try:
        t = open(src, encoding='utf-8', errors='replace').read()
    except OSError:
        return False
    t = re.sub(r'/\\*.*?\\*/', ' ', t, flags=re.S)
    t = re.sub(r'//[^\\n]*', ' ', t)
    if re.search(r'\\bout_%s\\b' % re.escape(reg), t):
        return False
    # an assignment to the register by its own name is a write (also catches += and friends).
    # NOTE: built by CONCATENATION, not %-formatting - the class below contains a literal %, which
    # %-formatting reads as a broken conversion and raises 'not enough arguments for format string'
    # at every transpile (that is what this line cost a full measure run to catch).
    if re.search(r'(?<![\\w.])' + re.escape(reg) + r'\\s*(?:[-+*/%|&^]?|<<|>>)=', t):
        return False
    return True


def callee_param_proved_unused(callee, entry, name):''',
     1),
    # B. compute the survivor set next to the pass-61 proof
    ("""        _tail_outs = set()
        if helper == 'cow_tailcall' and out_regs:""",
     """        _tail_outs = set()
        # PASS 88: registers the callee provably does not write. Defined here so every later branch of
        # this function sees the same value whether or not the tail path ran.
        _tail_survive = set()
        if helper == 'cow_tailcall' and out_regs:""",
     1),
    ("""                if all(('out_%s' % _r) in _cset61 for _r in out_regs):
                    _tail_outs = set(out_regs)""",
     """                if all(('out_%s' % _r) in _cset61 for _r in out_regs):
                    _tail_outs = set(out_regs)
                else:
                    # PASS 88: the residue pass 61 does not cover. eax is this unit's own return value, so
                    # a callee that returns something gives it; every other owed register is admissible only
                    # on the callee's own text (see callee_never_writes_reg). ALL owed registers must be
                    # covered - a half-known tail is worse than a refused one.
                    _ret88 = (ent.get('ret') or 'u32')
                    for _r88 in out_regs:
                        if _r88 == 'eax' and _ret88 != 'void':
                            _tail_survive.add(_r88)
                            continue
                        if callee_never_writes_reg(ent, '%08x' % tgt, _r88):
                            _tail_survive.add(_r88)
                    if _tail_survive and len(_tail_survive) == len(set(out_regs)):
                        hazards.append(
                            'tail call to 0x%x leaves the register output(s) (%s) of this unit, and the '
                            'callee provably does not write them (no out_ parameter, no assignment in its '
                            'own unit), so each keeps the value the shim seeded from the Guest at entry - '
                            'the same fact the pass-61 path states for a callee that DOES declare them'
                            % (tgt, ', '.join(sorted(_tail_survive))))""",
     1),
    # C. the refusal now requires an UNCOVERED owed register
    ("""            if out_regs and not _tail_outs:""",
     """            if out_regs and not _tail_outs and set(out_regs) - _tail_survive:""",
     1),
]
MARKERS = ['PASS 88', 'def callee_never_writes_reg(', '_tail_survive = set()',
           "set(out_regs) - _tail_survive", 'provably does not write them']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-88 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-88 backup exists; revert it first')
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (before, _a, expected) in enumerate(HUNKS):
        found = text.count(before)
        if found != expected:
            raise SystemExit('hunk %d: BEFORE found %d, expected %d - %r'
                             % (i + 1, found, expected, before[:70]))
    out = text
    for before, after, expected in HUNKS:
        out = out.replace(before, after, expected)
    for m in MARKERS:
        if m not in out:
            raise SystemExit('MARKER %r missing from the text about to be written' % m)
    import warnings
    with warnings.catch_warnings():
        warnings.simplefilter('error', SyntaxWarning)
        try:
            compile(out, TARGET, 'exec')
        except SyntaxWarning as exc:                                # noqa: BLE001
            raise SystemExit('SyntaxWarning introduced: %s' % exc)
    print('applied %d hunk(s); no SyntaxWarning' % len(HUNKS))
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in list(sys.modules):
            if m in ('nativeize', 'build'):
                del sys.modules[m]
        import nativeize as NZ                                      # noqa: E402
        # known answers, asked of the SHIPPING helper (fail-closed is the whole safety of this rule)
        assert NZ.callee_never_writes_reg(None, '10126330', 'edx') is False
        assert NZ.callee_never_writes_reg({'name': 'Nope', 'header': 'Nope_1.h'}, '10126330', 'edx') is False
        assert NZ.callee_never_writes_reg({'name': 'x', 'header': 'x_1.h'}, '10126330', '') is False
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import/self-check failed, restored: %s' % exc)
    print('py_compile clean; fail-closed self-checks pass')
    return 0


if __name__ == '__main__':
    sys.exit(main())
