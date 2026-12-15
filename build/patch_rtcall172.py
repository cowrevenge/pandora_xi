r"""PASS 172 patch: teach the station the vendors OWN spelling of an indirect call.

Rows: the 16 census rows refused with `runtime helper rt_call_indirect (the guest model, not our code)`.

Why they refuse is a wiring gap, not a missing capability. The station rewrites a guest call when
`find_call_sites` SEES it (:9078), and that function walks a tuple of helper NAMES - the cow_* family.
`rt_call_indirect(g, target)` is the vendors own spelling of the same machine event:

    void rt_call_indirect(Guest* g, uint32_t target)          vendor/runtime/runtime.c
    {  ...  GuestFn fn = rt_lookup_any(target);  if (fn) { fn(g); } ...  }

So the site is never seen, no cause is recorded, and the gate at :8025 refuses the unit by name - the exact
failure this file has already been bitten by twice (cow_fastcall/cow_call_regs missing at pass 8, and
build/attribute_plan_87.py for the orphaned residue).

WHAT IT CARRIES. The helper's own text carries NOTHING but the target: no pushed words, no named register
values, because the guest had those in registers. That is why this is admitted as the RESIDUE, through the path
that already renders a computed target (pass 82): a call through a function pointer, with the hazard saying
what did not travel - the same compromise the tree already accepted for a non-native constant address (pass 34)
and for an indirect bridge (pass 80). It is NOT added to VTABLE_HELPERS, because that tuple also drives the
sweep at :1086; adding it there would move behaviour this pass has not measured.

Four hunks:
  H1 REG_HELPER_FALLBACK gains the name, so the renderer can plan it.
  H2 raw_helper_plan: for this helper, values attached to the site mean it is not the shape -> None.
  H3 call_site_indirect_plan: admit a two-argument site whose target the SHIPPING predicate
     (call_through_target) can name as a value this unit owns - a vtable slot, an image word, or a name the
     body DECLARES. A literal target is refused (the literal path owns constants), and so is anything still
     carrying guest plumbing. It does NOT defer to pass 49, because pass 49 never sees this spelling: standing
     down for a path that has not had its turn is how a site ends up orphaned with the helper still in the body.
  H4 find_call_sites walks the name.

Fail closed: any other arity, a plumbing-carrying target, a literal, or a target the predicate cannot name, and
the row keeps the refusal it reports today.

Usage: python build/patch_rtcall172.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak172'

H1_BEFORE = """REG_HELPER_FALLBACK = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_call_regs', 'cow_fastcall',
                       'cow_tailcall')"""
H1_AFTER = """REG_HELPER_FALLBACK = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_call_regs', 'cow_fastcall',
                       'cow_tailcall',
                       # PASS 172: the vendors own spelling of an indirect call, carried in the lift as
                       # `rt_call_indirect(g, target)` (vendor/runtime/runtime.c). It is in the FALLBACK list
                       # and NOT in VTABLE_HELPERS: that tuple also drives the sweep at :1086, and adding the
                       # name there would move behaviour this pass has not measured.
                       'rt_call_indirect')"""

H2_BEFORE = """    if helper not in REG_HELPER_FALLBACK:
        return None
    vals = [v.strip() for v in vals]"""
H2_AFTER = """    if helper not in REG_HELPER_FALLBACK:
        return None
    vals = [v.strip() for v in vals]
    if helper == 'rt_call_indirect':
        # PASS 172: the helper carries NOTHING but its target - no pushed words, no named register values,
        # because the guest had them in registers (vendor/runtime/runtime.c calls `fn(g)`, which needs the
        # Guest we no longer have). So a site with values attached is not the shape this was written for and
        # returns None, which leaves the unit refused exactly as it is today. With nothing to pass, the
        # renderer emits a call through a function pointer and the hazard says what did not travel.
        if vals:
            return None
        return [], []"""

H3_BEFORE = """    if helper == 'cow_tailcall' or helper == 'cow_thiscall_tail':
        return None
    if len(args) < 3:
        return None"""
H3_AFTER = r"""    if helper == 'rt_call_indirect':
        # PASS 172: the vendors own spelling of an indirect call, which find_call_sites did not walk until
        # now. It is admitted HERE rather than deferred, for the reason this files own comment gives: the
        # deferral below stands down whenever pass 49 claims the site, and pass 49 sweeps VTABLE_HELPERS -
        # the cow_* family - so for THIS spelling it never had a turn. Deferring to a path that never ran is
        # how a site is orphaned with the helper still in the body (build/attribute_plan_87.py).
        if len(args) != 2:
            return None
        _t172 = args[1].strip()
        if not _t172 or _PLUMB.search(_t172):
            return None                                  # plumbing the crossing cannot prove
        if re.fullmatch(r'(?:COW_IMG\(\s*)?(?:0[xX][0-9a-fA-F]+|[0-9]+)[uU]?(?:\s*\))?', _t172):
            return None                                  # a literal is the literal paths business
        if call_through_target(_t172, body) is None:
            return None                                  # not a value this unit can name
        if re.search(r'(?<![\w.])REGS_(?:DECL|LOAD|STORE)\s*;', body or ''):
            # The vendor wraps an indirect call in its register-save scaffold (`REGS_DECL; ... REGS_LOAD;
            # REGS_STORE;`, vendor/runtime/guest.h:145-157) so the callee sees the registers as the original
            # left them. This file has a rule for the RT_DIVIDE use of REGS_STORE and none for the rest, so a
            # unit still carrying it cannot become native at all - refuse the site rather than hand a unit to
            # the release gate that the compiler will condemn for an undeclared macro (measured: 0x10260880,
            # x64 and x86 both: use of undeclared identifier REGS_DECL). Asked against the LIVE text, so a
            # scaffold another pass already rendered does not block the row.
            return None
        return []
    if helper == 'cow_tailcall' or helper == 'cow_thiscall_tail':
        return None
    if len(args) < 3:
        return None"""

H4_BEFORE = """    for helper in ('cow_thiscall_cdecl', 'cow_thiscall', 'cow_cdecl', 'cow_stdcall',
                   'cow_fastcall', 'cow_call_regs', 'cow_tailcall'):"""
H4_AFTER = """    for helper in ('cow_thiscall_cdecl', 'cow_thiscall', 'cow_cdecl', 'cow_stdcall',
                   'cow_fastcall', 'cow_call_regs', 'cow_tailcall',
                   # PASS 172: `rt_call_indirect(g, target)` is the vendors spelling of an indirect call, and
                   # until now it was invisible here, so the site was never seen and the unit was refused by
                   # name at the gate below - the same missing-name failure that hid cow_fastcall and
                   # cow_call_regs until pass 8.
                   'rt_call_indirect'):"""

MARKERS = [
    "if helper == 'rt_call_indirect':",
    'the vendors own spelling of an indirect call',
    "'rt_call_indirect')",
    'not a value this unit can name',
    'a site with values attached is not the shape this was written for',
    'REGS_(?:DECL|LOAD|STORE)',
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    globals()['_NL'] = chr(13) + chr(10) if chr(13) + chr(10) in raw else chr(10)
    return raw.replace(chr(13) + chr(10), chr(10))


def _write(t):
    nl = globals().get('_NL', chr(10))
    out = t.replace(chr(10), nl) if nl == chr(13) + chr(10) else t
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(out)


def main():
    text = _read()
    if '--revert' in sys.argv:
        for _b, a, _c in HUNKS:
            if a not in text:
                sys.exit('revert: not present: %r' % a[:60])
        import shutil
        shutil.copyfile(TARGET, BAK)
        t = text
        for b, a, c in HUNKS:
            if t.count(a) != c:
                sys.exit('revert: found %d expected %d' % (t.count(a), c))
            t = t.replace(a, b, c)
        _write(t)
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %d hunk(s); py_compile clean' % len(HUNKS))
        return
    if '--show' in sys.argv:
        for b, a, _c in HUNKS:
            print('--- BEFORE ---\n%s\n--- AFTER ---\n%s\n' % (b, a))
        return
    applied = sum(1 for _b, a, _c in HUNKS if a in text)
    if applied == len(HUNKS):
        print('already applied')
        return
    if applied:
        sys.exit('partially applied (%d/%d)' % (applied, len(HUNKS)))
    for i, (b, a, c) in enumerate(HUNKS, 1):
        if text.count(b) != c:
            sys.exit('hunk %d: before-text found %d, expected %d' % (i, text.count(b), c))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text
    for b, a, c in HUNKS:
        t = t.replace(b, a, c)
    for m in MARKERS:
        if m not in t:
            sys.exit('marker not written: %r' % m[:70])
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))


HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1),
         (H3_BEFORE, H3_AFTER, 1), (H4_BEFORE, H4_AFTER, 1)]

if __name__ == '__main__':
    main()
