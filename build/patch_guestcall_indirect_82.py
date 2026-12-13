"""Pass 82: a guest CALL helper with a COMPUTED target becomes a call through a function pointer.

find_call_sites (tools/nativeize.py:6032) parses every positional guest-call helper but then drops any
site whose target is not a constant COW_IMG, with the comment "an indirect target is the next pass"
(:6069). The gate meanwhile refuses the unit for exactly that surviving helper (97 census rows report
`guest plumbing left after rewrite: guest call helper,bare Guest pointer g`). This is that next pass.

The form is not new, which is the point:
  - a non-native CONSTANT address already renders as a raw call through a function pointer, with a hazard
    saying what did not travel (callN_sub's raw_helper_plan branch, pass 34, nativeize.py:3936-3957);
  - an indirect BRIDGE already renders the same way since pass 80 (bridge_sub's `isinstance(tgt, str)`
    branch, nativeize.py:4647-4675).
A computed target cannot become a call to a function the compiler can see, but it can become a call
through a pointer, and the register slots the helper would have filled are named as DROPPED rather than
invented - which is why the judge, not this rule, decides the row.

Three hunks, all additive:
  A. module-level call_site_indirect_plan() - the decision, so the control can ask the shipping one;
  B. find_call_sites yields a non-literal target only when that plan accepts it;
  C. callN_sub renders a string target through the existing raw form.

Deliberately refused, so nothing false ships: cow_tailcall (a jmp whose outputs we cannot prove), a
literal target that somehow survived (that is a mis-read of the pushes, not an unnameable target - pass 80
hunk E), and any target or argument still carrying guest plumbing.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak82'

HUNKS = [
    # A. the decision, at module level so the predicate arm can ask the SAME function the ship uses
    ("""def find_call_sites(text):""",
     '''def call_site_indirect_plan(helper, args, body=None):
    """Accept a positional guest-call helper whose TARGET is a run-time value, or None to refuse it.

    THE RELATIONSHIP THAT MATTERS: pass 49 already renders a call through a runtime target, and it does
    it BETTER - indirect_helper_plan (nativeize.py:867) splits the site into arguments to pass plus
    register values to forward, so the callee still gets ecx/edx/eax. My first version here fired first
    (find_call_sites runs in an earlier position) and PREEMPTED it, emitting a one-argument call where
    pass 49 emitted a two-argument one - can-fail caught it on 10001000/100014a0/100016c0, which the rule
    should never have touched. So this plan ASKS pass 49 and stands down whenever pass 49 claims the site:
    the rule below is the RESIDUE, not a competing path.

    The caller has already checked args[0] is the guest pointer. Returning the value list here means
    find_call_sites yields the site only if the plan that will render it agrees - a site yielded and then
    refused downstream leaves the tell in the body and the unit unshipped, which is how a pass quietly
    releases nothing while its census looks improved.

    Refused on purpose:
      - cow_tailcall: a jmp, not a call. Its outputs are the registers the guest left behind; through a C
        function pointer those are gone, and a tail whose result we dropped silently is worse than a
        refused unit.
      - a LITERAL target: the literal path owns constants. If one survived, we mis-read the pushes, and
        pretending it is "an unnameable target" would ship the mis-read (the lesson of pass 80 hunk E).
      - anything pass 49 handles (see above).
      - any target or argument still carrying guest plumbing: the crossing must be provable in the body.
    """
    if helper == 'cow_tailcall' or helper == 'cow_thiscall_tail':
        return None
    if len(args) < 3:
        return None
    tgt = args[1].strip()
    if not tgt:
        return None
    if re.fullmatch(r'(?:COW_IMG\\(\\s*)?(?:0[xX][0-9a-fA-F]+|[0-9]+)[uU]?(?:\\s*\\))?', tgt):
        return None                      # literal: the literal path's business
    if _PLUMB.search(tgt):
        return None
    rest = args[2:]
    if not rest:
        return None
    for _a in rest:
        if _PLUMB.search(_a):
            return None
    # pass 49 owns a target it can name as a local/global, and forwards the register slots while doing it
    try:
        if indirect_helper_plan(helper, tgt, rest, body) is not None:
            return None
    except Exception:                                            # noqa: BLE001
        return None                      # if its predicate cannot be asked, do not compete with it
    return rest


def find_call_sites(text):''',
     1),
    # B. yield a computed target only when the plan accepts it
    ("""            mt = re.fullmatch(r'COW_IMG\\(\\s*0x([0-9a-fA-F]+)u?\\s*\\)', args[1].strip())
            if not mt:
                continue                       # an indirect target is the next pass
            # args[2:] is (self,) + count + explicit values; drop the argument COUNT, which is the
            # helper's own bookkeeping and not a value
            rest = args[2:]
            yield helper, int(mt.group(1), 16), rest, m.start(), j + 1""",
     """            mt = re.fullmatch(r'COW_IMG\\(\\s*0x([0-9a-fA-F]+)u?\\s*\\)', args[1].strip())
            if mt:
                # args[2:] is (self,) + count + explicit values; drop the argument COUNT, which is the
                # helper's own bookkeeping and not a value
                yield helper, int(mt.group(1), 16), args[2:], m.start(), j + 1
                continue
            # PASS 82: the indirect target find_call_sites used to drop here ("an indirect target is the
            # next pass"). Yielded as the EXPRESSION, and only if the plan that will render it agrees;
            # callN_sub turns a string target into a call through a function pointer.
            _plan82 = call_site_indirect_plan(helper, args, text)
            if _plan82 is None:
                continue
            yield helper, args[1].strip(), _plan82, m.start(), j + 1""",
     1),
    # C. render a string target through the form the raw path already uses
    ("""    def callN_sub(helper, tgt, tail, tail_semi=True, in_return=False):
        # `tail_semi` is only consulted by the cow_tailcall branch: it says whether the guest's
        # ';' follows the call, which is what makes a `return` we write here a legal statement.
        ent = registry.get('%08x' % tgt)""",
     """    def callN_sub(helper, tgt, tail, tail_semi=True, in_return=False):
        # `tail_semi` is only consulted by the cow_tailcall branch: it says whether the guest's
        # ';' follows the call, which is what makes a `return` we write here a legal statement.
        if isinstance(tgt, str):
            # PASS 82: a COMPUTED target. There is no registry entry to consult and no constant to name,
            # so this is the same compromise the file already makes for a non-native constant address just
            # below (raw_helper_plan, pass 34) and for an indirect bridge (bridge_sub, pass 80): call it
            # through a function pointer, and record what did not travel instead of inventing it.
            _pl82 = raw_helper_plan(helper, tail)
            if _pl82 is None:
                return None
            _exp82, _drop82 = _pl82
            _x82, _nc82 = [], 0
            for _a82 in _exp82:
                if forward_is_ptr(_a82, out) and '(uintptr_t)' not in _a82:
                    _x82.append('(uint32_t)(uintptr_t)(%s)' % _a82)
                    _nc82 += 1
                else:
                    _x82.append(_a82)
            _proto82 = ', '.join(['uint32_t'] * len(_x82)) or 'void'
            _show82 = ' '.join(tgt.split())[:80]
            hazards.append(
                'indirect %s to a COMPUTED target (%s) became a call through a function pointer, the form '
                'this file already uses for a non-native constant address and for an indirect bridge. The '
                'value is a real pointer in the 32-bit judge build; what the guest also put in the registers '
                'this helper fills - %s - does NOT travel through a C call and was dropped rather than '
                'invented, so the judge decides the row. %s'
                % (helper, _show82, ', '.join(_drop82)[:120],
                   ('%d argument(s) crossed to integers.' % _nc82) if _nc82
                   else 'no argument needed a crossing'))
            return '((uint32_t (*)(%s))(uintptr_t)(%s))(%s)' % (
                _proto82, tgt, ', '.join(_x82))
        ent = registry.get('%08x' % tgt)""",
     1),
]
MARKERS = ['PASS 82', 'def call_site_indirect_plan(', 'isinstance(tgt, str)',
           'a COMPUTED target (%s) became a call through a function pointer']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-82 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-82 backup exists; revert it first')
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
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in list(sys.modules):
            if m in ('nativeize', 'build'):
                del sys.modules[m]
        import nativeize as NZ                                    # noqa: F401
        # self-checks on the SHIPPING plan function, known answers only
        assert NZ.call_site_indirect_plan('cow_thiscall', ['g', 'arg4', 'esi', '0']) == ['esi', '0']
        assert NZ.call_site_indirect_plan('cow_cdecl', ['g', 'eax', '1u', 'esi']) == ['1u', 'esi']
        assert NZ.call_site_indirect_plan('cow_tailcall', ['g', 'arg4', 'esi']) is None
        assert NZ.call_site_indirect_plan('cow_thiscall', ['g', 'COW_IMG(0x10010060u)', 'esi', '0']) is None
        assert NZ.call_site_indirect_plan('cow_thiscall', ['g', '0x10010060u', 'esi', '0']) is None
        assert NZ.call_site_indirect_plan('cow_thiscall', ['g', 'rd32(ebp + 4u)', 'esi', '0']) is None
        assert NZ.call_site_indirect_plan('cow_thiscall', ['g', 'arg4', 'g->eax', '0']) is None
        assert NZ.call_site_indirect_plan('cow_thiscall', ['g', 'arg4']) is None
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import/self-check failed, restored: %s' % exc)
    print('applied %d hunk(s); py_compile, import and 8 known-answer self-checks clean' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
