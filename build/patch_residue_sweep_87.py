"""Pass 87: the residue sweep - render computed-target call helpers pass 49 claimed but never emitted.

Measured, not assumed (build/attribute_plan_87.py, which re-evaluates the shipping plan's own guards on the
LIVE text, because other passes rewrite it before these plans see it). Over 20 rows / 230 sites:

    168  stood down for pass 49      <- the class
     57  arg plumbing (an x87 helper in the arguments: cow_f2bits, a different class)
      3  accepted
      2  target plumbing (COW_IMG)

Pass 82 made call_site_indirect_plan the RESIDUE of pass 49 (its plan preempted pass 49's better
register-forwarding form - can-fail caught that). But the two run at different times: find_call_sites runs
in an early loop, pass 49 runs later, and my plan asks pass 49's predicate at the EARLY moment. When pass 49
claims there and then declines to emit at its own later moment, nobody renders the site and the guest helper
stays in the body - an orphan created by the deferral, which is why 158 rows still report the plumbing gate.

The fix is a sweep that runs AFTER pass 49 has had its turn, immediately before the gate derives `_scan`
from `out`, and only takes sites that are still there with a NON-literal target. In that position the
stand-down is wrong by construction - pass 49 already passed - so the plan is asked with late=True, which
skips exactly that one guard and nothing else. Every other refusal (tail helpers, literals, plumbing) still
applies, so the sweep cannot invent state the plan would have rejected.

Three hunks: the late flag next to the other module-level predicates; the guard; the sweep.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak87'

HUNKS = [
    ("""_PLUMB = re.compile(r'\\brd\\d+\\(|\\bwr\\d+\\(|\\bg\\s*->|\\bsp0\\b|COW_IMG|\\bcow_')""",
     """_PLUMB = re.compile(r'\\brd\\d+\\(|\\bwr\\d+\\(|\\bg\\s*->|\\bsp0\\b|COW_IMG|\\bcow_')
# PASS 87: set only while the residue sweep runs, after pass 49 has had its turn (see find_call_sites'
# caller). It switches off exactly one guard - the stand-down to a path that has already declined.
_LATE87 = [False]""",
     1),
    ("""    # pass 49 owns a target it can name as a local/global, and forwards the register slots while doing it
    try:
        if indirect_helper_plan(helper, tgt, rest, body) is not None:
            return None
    except Exception:                                            # noqa: BLE001
        return None                      # if its predicate cannot be asked, do not compete with it
    return rest""",
     """    # pass 49 owns a target it can name as a local/global, and forwards the register slots while doing it
    # - UNLESS pass 49 has already run and declined (the residue sweep sets _LATE87): deferring to a path
    # that has had its turn and passed is how a site ends up orphaned with the helper still in the body
    # (168 of 230 sites in the sample; build/attribute_plan_87.py).
    if not _LATE87[0]:
        try:
            if indirect_helper_plan(helper, tgt, rest, body) is not None:
                return None
        except Exception:                                            # noqa: BLE001
            return None          # if its predicate cannot be asked, do not compete with it
    return rest""",
     1),
    ("""    _scan = re.sub(r'/\\*.*?\\*/', ' ', out, flags=re.S)
    _scan = re.sub(r'//[^\\n]*', ' ', _scan)""",
     """    # --- PASS 87: the residue sweep. Runs AFTER every call path has had its turn and immediately before
    # the gate derives _scan, so whatever it converts is what the classifier then sees. It takes only sites
    # still carrying a positional guest-call helper with a NON-literal target: the literal path owns
    # constants, tail helpers stay refused (their outputs would vanish), and a site still holding plumbing
    # is refused by the same guards that refused it earlier. Those rows are refused today, so there is no
    # shipped verdict to move - which is what makes relaxing the pass-49 stand-down safe here and nowhere
    # else.
    _LATE87[0] = True
    try:
        for _round87 in range(2):
            _sites87 = sorted([s for s in find_call_sites(out) if isinstance(s[1], str)],
                              key=lambda a: a[3], reverse=True)
            if not _sites87:
                break
            _chg87 = False
            for _h87, _t87, _tl87, _s87, _e87 in _sites87:
                _rp87 = callN_sub(_h87, _t87, _tl87,
                                  tail_semi=(out[_e87:].lstrip()[:1] == ';'),
                                  in_return=_inside_return(out, _s87))
                if _rp87 is None or _rp87 == out[_s87:_e87]:
                    continue
                out = out[:_s87] + _rp87 + out[_e87:]
                _chg87 = True
            if not _chg87:
                break
    finally:
        _LATE87[0] = False
    _scan = re.sub(r'/\\*.*?\\*/', ' ', out, flags=re.S)
    _scan = re.sub(r'//[^\\n]*', ' ', _scan)""",
     1),
]
MARKERS = ['PASS 87', '_LATE87 = [False]', 'if not _LATE87[0]:', '_LATE87[0] = True',
           'the residue sweep']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-87 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-87 backup exists; revert it first')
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
    # the sweep must sit AFTER pass 49 and BEFORE _scan, or it is a different (wrong) rule
    i49 = out.index('# --- pass 49: call through a runtime target')
    isweep = out.index('_LATE87[0] = True')
    iscan = out.index("_scan = re.sub(r'/\\*.*?\\*/', ' ', out, flags=re.S)")
    if not (i49 < isweep < iscan):
        raise SystemExit('PLACEMENT WRONG: pass49=%d sweep=%d scan=%d - placement is part of this rule'
                         % (i49, isweep, iscan))
    print('applied %d hunk(s); placement proven (pass49 < sweep < _scan); no SyntaxWarning' % len(HUNKS))
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in list(sys.modules):
            if m in ('nativeize', 'build'):
                del sys.modules[m]
        import nativeize as NZ                                      # noqa: F401
        assert NZ._LATE87 == [False], 'the flag must be off outside the sweep'
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import failed, restored: %s' % exc)
    print('py_compile clean; _LATE87 rests False')
    return 0


if __name__ == '__main__':
    sys.exit(main())
