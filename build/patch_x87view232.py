r"""Pass 232 rule: a reference stub may marshal the x87 view the callee declares.

WHY THIS IS THE HONEST NEXT RULE. Pass 229 made the CALLER hand the callee its own floating-point view (`pnx_st`,
`pnx_top`) instead of scratch it minted, because the guest has ONE FPU stack - the vendor proves it in
`cow_10002e80.c` (`cow_cdecl(...); d3 = cow_take_float(g);` - the callee pushes, the caller pops the same stack).
But `tools/judge_stubs.py` still refused every callee that declares that view:

    if pname.startswith('pnx_'):
        return None, 'x87/frame parameter %s' % pname

so those callees never got a reference stub and the row linked the real callee body instead - which is exactly what
Phase 1 exists to avoid. Measured now (build/price_x87stub232.py, asking the shipping `stub_for`): of 117 judged rows
whose ONLY stub blocker is this lane, **39 need only this marshalling**, 65 need only the return-kind decision, and
13 need both - so this is one of two rules, and the split is why it is not shipped as one.

THE AUTHORITY, in the same fail-closed shape as pass 226. The marshalled state is real Guest members read out of the
read-only vendor header (`runtime/guest.h`): `double st[8]; uint32_t top; uint16_t fcw;`. A parameter is accepted
ONLY when its name and its declared type agree with the station's OWN view declaration (nativeize.py
`X87_VIEW_PARAMS229`: `double *pnx_st`, `unsigned *pnx_top`, `uint32_t pnx_fcw`) - a name with any other type is not
the view and stays refused. And the pre-existing refusal that the ORIGINAL uses x87 state the signature does not
carry is kept: it is lifted only when the callee actually declares the pair that carries it.

Copy-back is the other half of the claim. Side A shares one stack, so a callee that pushes leaves the caller's view
changed; the stub therefore writes the caller's array back from `g->st` / `g->top` after the vendor call. Without
that the caller's later `xi_fpop` would read a stack the callee never moved - the pass-229 defect in a new place.

Switch PNX_STUB_X87VIEW232=0 restores today's behaviour word for word (the refusal and the untouched body).
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_stubs.py')
BAK = TARGET + '.bak232'


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        return fh.read().replace('\r\n', '\n')


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(t)


CONST_OLD = "RET_OK = ('void', 'u32', 'u8', 'u16')"
CONST_NEW = r'''RET_OK = ('void', 'u32', 'u8', 'u16')
# PASS 232: a reference stub may marshal the x87 view the callee DECLARES, because pass 229 made the caller hand the
# callee its own floating-point view (the guest has ONE FPU stack). Accepted only at the station's own types, read
# from the read-only vendor Guest struct: double st[8]; uint32_t top; uint16_t fcw.
STUB_X87VIEW232 = (os.environ.get('PNX_STUB_X87VIEW232') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
X87_VIEW_TYPES232 = {'pnx_st': ('double *', 'double*'),
                     'pnx_top': ('unsigned *', 'unsigned*'),
                     'pnx_fcw': ('uint32_t',)}


def x87_view(params):
    """(st, top, fcw) parameter names, or Nones. Fail closed: a right name with a wrong type is NOT the view."""
    got = {}
    for (ctype, pname) in params:
        t = ' '.join((ctype or '').split())
        if pname in X87_VIEW_TYPES232 and t in X87_VIEW_TYPES232[pname]:
            got[pname] = pname
    return (got.get('pnx_st'), got.get('pnx_top'), got.get('pnx_fcw'))'''

CLASSIFY_OLD = """        if pname.startswith('pnx_'):
            return None, 'x87/frame parameter %s' % pname"""
CLASSIFY_NEW = """        if pname.startswith('pnx_'):
            # PASS 232: the x87 view is not 'plumbing we cannot model' any more - pass 229 made the caller pass its
            # own st/top, and the Guest really holds them. Accepted ONLY at the station's own types, and stub_for
            # does the marshalling; anything else keeps the refusal and its sentence unchanged.
            if STUB_X87VIEW232 and pname in X87_VIEW_TYPES232:
                _t232 = ' '.join((ctype or '').split())
                if _t232 in X87_VIEW_TYPES232[pname]:
                    continue
            return None, 'x87/frame parameter %s' % pname"""

NEED_OLD = """    (need_regs, need_words, need_x87) = needs
    if need_x87:
        return None, 'original uses x87 state the signature does not carry'"""
NEED_NEW = """    (need_regs, need_words, need_x87) = needs
    _xst, _xtop, _xfcw = x87_view(params) if STUB_X87VIEW232 else (None, None, None)
    if need_x87 and not (_xst and _xtop):
        # the original touches the floating-point stack and the signature does not carry it: still no stub. The
        # refusal is only lifted when the callee declares the pair that can deliver it.
        return None, 'original uses x87 state the signature does not carry'"""

BODY_OLD = """    lines.append('    Guest *g = pnx_ref_guest;   /* the guest the unit under test is running */')
    for (regname, pname) in (list(reg_in) + list(extra_reg_in) + list(state_in or [])):
        lines.append('    g->%s = (uint32_t)%s;' % (regname, pname))"""
BODY_NEW = """    lines.append('    Guest *g = pnx_ref_guest;   /* the guest the unit under test is running */')
    for (regname, pname) in (list(reg_in) + list(extra_reg_in) + list(state_in or [])):
        lines.append('    g->%s = (uint32_t)%s;' % (regname, pname))
    if _xst and _xtop:
        # seed the one shared FPU stack from the caller's own view before the original runs
        lines.append('    for (unsigned i232 = 0u; i232 < 8u; ++i232) { g->st[i232] = %s[i232]; }' % _xst)
        lines.append('    g->top = (uint32_t)*%s;' % _xtop)
        if _xfcw:
            lines.append('    g->fcw = (uint16_t)%s;' % _xfcw)
    elif _xfcw:
        lines.append('    g->fcw = (uint16_t)%s;' % _xfcw)"""

BACK_OLD = """    for (regname, pname) in reg_out:
        lines.append('    if (%s) *%s = g->%s;' % (pname, pname, regname))"""
BACK_NEW = """    if _xst and _xtop:
        # copy the stack back: side A shares one stack, so a callee that pushed leaves the CALLER's view moved, and
        # the caller's own xi_fpop / cow_take_float reads that view afterwards
        lines.append('    for (unsigned i232 = 0u; i232 < 8u; ++i232) { %s[i232] = g->st[i232]; }' % _xst)
        lines.append('    *%s = g->top;' % _xtop)
    for (regname, pname) in reg_out:
        lines.append('    if (%s) *%s = g->%s;' % (pname, pname, regname))"""

REASON_OLD = """    return '\\n'.join(lines), 'stubbed %s via %s (%d word(s), cleanup %d, ret %s)' % (
        name, helper, len(words), cleanup, ret)"""
REASON_NEW = """    return '\\n'.join(lines), 'stubbed %s via %s (%d word(s), cleanup %d, ret %s%s)' % (
        name, helper, len(words), cleanup, ret,
        (', x87 view %s/%s%s marshalled' % (_xst, _xtop, ('/' + _xfcw) if _xfcw else ''))
        if (_xst and _xtop) else '')"""

HUNKS = [(CONST_OLD, CONST_NEW, 1), (CLASSIFY_OLD, CLASSIFY_NEW, 1), (NEED_OLD, NEED_NEW, 1),
         (BODY_OLD, BODY_NEW, 1), (BACK_OLD, BACK_NEW, 1), (REASON_OLD, REASON_NEW, 1)]
MARKERS = ["STUB_X87VIEW232 = (os.environ.get('PNX_STUB_X87VIEW232')",
           'def x87_view(params):',
           'g->st[i232] = %s[i232]',
           '%s[i232] = g->st[i232]',
           'x87 view %s/%s%s marshalled']

if '--revert' in sys.argv:
    if not os.path.isfile(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copyfile(BAK, TARGET)
    print('reverted from %s' % BAK)
    raise SystemExit(0)

text = _read(TARGET)
for m in MARKERS:
    if m in text:
        raise SystemExit('already applied (%r)' % m[:60])
for (before, after, count) in HUNKS:
    n = text.count(before)
    if n != count:
        raise SystemExit('anchor appears %d times, expected %d: %r' % (n, count, before[:60]))
for (before, after, _c) in HUNKS:
    text = text.replace(before, after, 1)
for m in MARKERS:
    if m not in text:
        raise SystemExit('marker not written: %r' % m[:60])
shutil.copyfile(TARGET, BAK)
_write(TARGET, text)
py_compile.compile(TARGET, doraise=True)
print('applied %d hunks; py_compile clean' % len(HUNKS))

# --- gate: import what is ON DISK and print the known answers ------------------------------------------
import json
import importlib                                                  # noqa: E402
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402
importlib.reload(JS)
assert hasattr(JS, 'x87_view'), 'the helper did not reach the module on disk'
cand = json.load(open(os.path.join(ROOT, 'build', 'x87split232.json'), encoding='utf-8'))['param_callees']
built = refused = 0
example = None
for c in cand:
    JS.STUB_X87VIEW232 = True
    t, why = JS.stub_for(c)
    if t:
        built += 1
        if 'g->st[i232]' in t and example is None:
            example = (c, why)
    else:
        refused += 1
        JS.STUB_X87VIEW232 = False
        t2, why2 = JS.stub_for(c)
        assert t2 is None, 'switch OFF built a stub that ON built - the switch is not the difference'
assert built, 'the rule built no stub for any callee priced as needing it (%d candidates)' % len(cand)
assert example, 'a built stub never marshalled the stack - the rule is inert'
# the switch must be able to say NO in the other direction too: a callee with NO x87 view is unaffected
JS.STUB_X87VIEW232 = True
a, ra = JS.stub_for('10029390')
JS.STUB_X87VIEW232 = False
b, rb = JS.stub_for('10029390')
assert (a is None) == (b is None) and ra == rb, 'a view-less callee changed its mind: %r vs %r' % (ra, rb)
print('PASS: %d of %d priced callees now build (example %s: %s); view-less callee unchanged'
      % (built, len(cand), example[0], example[1][:70]))
