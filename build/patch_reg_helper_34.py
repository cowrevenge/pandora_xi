'''Pass 34: a call to a non-native constant address may be a RAW call for the register helpers too.

The tree already accepts this compromise for two of the five vendor call helpers. When a cow_stdcall or
cow_cdecl site names a fragment this generator has not made native, nativeize emits

    ((uint32_t (*)(uint32_t, ...))(uintptr_t)0x10312eedu)(a1, a2, ...)

and records the hazard that decides the claim (nativeize.py:3111 and :3141):

    "no load: the callee IS the address 0x..., a fragment this generator has not made native, so the call
     reaches the original code at that address in the judge build ... what the guest also put in
     eax/ecx/edx before the call does not travel, which is why the judge and not this rule decides the row"

The four REGISTER helpers have no such path. callN_sub looks the callee up in the registry, and when it is not
there the whole UNIT is refused - which is what build/price_helper_34.py measured: 1,462 census rows whose ONLY
blocker is one non-native target reached by cow_thiscall / cow_thiscall_cdecl / cow_call_regs / cow_fastcall,
against 631 for the cdecl family that can already ship. Same situation, same evidence, two different answers,
and the cheaper one is not the one that was implemented.

So the refusal becomes a fallback, with the SAME honesty conditions and one narrower guard:

  * only the four register helpers (cow_tailcall keeps its own rules - it is a return, not a value - and
    cow_cdecl / cow_stdcall keep the path they already have, so this cannot change how they emit);
  * the argument COUNT the site states must equal the number of values it writes, or the shape is not the one
    this rule was written for and it refuses as before;
  * no value may still carry guest plumbing (a load, a store, g->, sp0, COW_IMG, another cow_ helper), because
    then the emitted line would not be native C at all;
  * the register values the helper was going to place in eax/ecx/edx (and the thiscall object in ecx) are
    DROPPED, and that is written into the hazard rather than hidden - they cannot travel through a C call, and
    the judge is the thing that decides whether the row survives without them;
  * a value that is a host pointer crosses exactly the way the cdecl path crosses it, so the pointer-width
    family stays -Werror clean.

The decision is a module-level function raw_helper_plan(helper, vals) so the control
(build/control_reg_helper_34.py) flips EXACTLY the code that ships instead of re-implementing it and drifting -
the failure this session has now hit repeatedly.
'''
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')

# ---- hunk 1: the module-level decision, next to the other call-shape readers ------------------------
BEFORE_A = """def callee_params(header_name, fname):
"""
AFTER_A = '''# The four helpers that place values in registers before the call. cow_tailcall is deliberately NOT here:
# it is a jmp whose callee returned for us, and it has its own rules in callN_sub. cow_cdecl / cow_stdcall are
# not here either because they already have the raw-address path (nativeize.py:3111) and this must not change
# how they emit.
REG_HELPER_FALLBACK = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_call_regs', 'cow_fastcall')
_PLUMB = re.compile(r'\\brd\\d+\\(|\\bwr\\d+\\(|\\bg\\s*->|\\bsp0\\b|COW_IMG|\\bcow_')


def raw_helper_plan(helper, vals):
    """Split a register-helper call to a non-native constant address into (stack args, dropped values).

    Returns None when the shape is not the one the raw-address fallback was written for - and None means the
    caller refuses with `callee 0x... not native yet` exactly as it does today, so an unexpected shape can
    never ship a worse unit than it does now.

    The three things this checks, and why each one is load-bearing:
      * the helper is one of REG_HELPER_FALLBACK, and the value layout is read off the vendor header
        (layout/cow_call.h): cow_thiscall (g, T, self, N, a...), cow_fastcall (g, T, ecx, edx, N, a...),
        cow_call_regs (g, T, eax, ecx, edx, who_pops, N, a...);
      * the stated argument COUNT equals the number of values written - a mismatch means the site is not the
        shape this rule was written for (the same check the positional branch makes);
      * no value carries guest plumbing, because the emitted line has to be native C, not a half-rewritten call.
    The values the helper put in registers (including the thiscall object) are RETURNED AS DROPPED so the caller
    can say so in the hazard: they cannot travel through a C call, and that is a claim the judge tests.
    """
    if helper not in REG_HELPER_FALLBACK:
        return None
    vals = [v.strip() for v in vals]
    if helper in ('cow_thiscall', 'cow_thiscall_cdecl'):
        if len(vals) < 2:
            return None
        dropped, count_txt, explicit = [vals[0]], vals[1], vals[2:]
    elif helper == 'cow_fastcall':
        if len(vals) < 3:
            return None
        dropped, count_txt, explicit = vals[:2], vals[2], vals[3:]
    elif helper == 'cow_call_regs':
        if len(vals) < 5:
            return None
        dropped, count_txt, explicit = vals[:4], vals[4], vals[5:]
    else:
        return None
    n = const_int(re.sub(r'u$', '', count_txt.strip()))
    if n is None or n != len(explicit):
        return None
    for _a in list(explicit) + list(dropped):
        if _PLUMB.search(_a):
            return None
    return explicit, dropped


def callee_params(header_name, fname):
'''

# ---- hunk 2: callN_sub falls back instead of refusing ----------------------------------------------
BEFORE_B = """    def callN_sub(helper, tgt, tail, tail_semi=True, in_return=False):
        # `tail_semi` is only consulted by the cow_tailcall branch: it says whether the guest's
        # ';' follows the call, which is what makes a `return` we write here a legal statement.
        ent = registry.get('%08x' % tgt)
        if not ent:
            problems.append('callee 0x%x not native yet (%s)' % (tgt, helper))
            return None
"""
AFTER_B = """    def callN_sub(helper, tgt, tail, tail_semi=True, in_return=False):
        # `tail_semi` is only consulted by the cow_tailcall branch: it says whether the guest's
        # ';' follows the call, which is what makes a `return` we write here a legal statement.
        ent = registry.get('%08x' % tgt)
        if not ent:
            # Pass 34: the cdecl family already answers this with a raw-address call over the constant and a
            # hazard saying the register values do not travel (nativeize.py:3111/:3141). The register helpers
            # refused the whole unit for the same situation - 1,462 census rows whose ONLY blocker is one
            # non-native target. Same compromise, same evidence, so the refusal becomes a fallback and the
            # judge decides the row. raw_helper_plan returns None for any shape this was not written for, and
            # then the unit is refused exactly as it is today.
            _plan = raw_helper_plan(helper, tail)
            if _plan is not None:
                _explicit, _dropped = _plan
                _xargs, _ncross = [], 0
                for _a in _explicit:
                    if forward_is_ptr(_a, out) and '(uintptr_t)' not in _a:
                        _xargs.append('(uint32_t)(uintptr_t)(%s)' % _a)
                        _ncross += 1
                    else:
                        _xargs.append(_a)
                _proto = ', '.join(['uint32_t'] * len(_xargs)) or 'void'
                hazards.append(
                    '0x%x: %s to a fragment this generator has not made native became a RAW call (the form '
                    'the cdecl family already uses). The callee is original code at that address, so in the '
                    '32-bit judge build the value is a real pointer; what the guest also put in the registers '
                    'this helper fills - %s - does NOT travel through a C call and was dropped rather than '
                    'invented, which is why the judge and not this rule decides the row. %s'
                    % (tgt, helper, ', '.join(_dropped)[:120],
                       ('%d argument(s) crossed to integers.' % _ncross) if _ncross else
                       'no argument needed a crossing'))
                return '((uint32_t (*)(%s))(uintptr_t)0x%08xu)(%s)' % (
                    _proto, tgt, ', '.join(_xargs))
            problems.append('callee 0x%x not native yet (%s)' % (tgt, helper))
            return None
"""

HUNKS = [(BEFORE_A, AFTER_A, 1), (BEFORE_B, AFTER_B, 1)]
MARKERS = ('def raw_helper_plan(helper, vals):', 'REG_HELPER_FALLBACK = (',
           '_plan = raw_helper_plan(helper, tail)', 'does NOT travel through a C call')


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        bak = TARGET + '.bak34reg'
        if not os.path.exists(bak):
            print('no .bak34reg to revert')
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(bak, encoding='utf-8').read())
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted the register-helper fallback')
        return 0
    if 'def raw_helper_plan(helper, vals):' in text:
        print('ALREADY APPLIED')
        return 0
    bad = [(b[:56], text.count(b), n) for b, _a, n in HUNKS if text.count(b) != n]
    if bad:
        for b, got, want in bad:
            print('ANCHOR COUNT %d (want %d) for %r - nothing touched' % (got, want, b))
        return 1
    open(TARGET + '.bak34reg', 'w', encoding='utf-8', newline='').write(text)
    new = text
    for b, a, n in HUNKS:
        new = new.replace(b, a)
    if new == text:
        print('REPLACE WAS A NO-OP')
        return 1
    for must in MARKERS:
        if must not in new:
            print('hunk did not land: %r' % must)
            return 1
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as e:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED, restored\n%s' % e)
        return 1
    print('applied the register-helper fallback (%d -> %d bytes)' % (len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
