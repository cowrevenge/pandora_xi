"""Pass 101 rule: a unit that CALLS a control-word callee carries a control word.

WHY THE FIRST TWO ATTEMPTS DID NOT FIRE (and this is the finding, not the code). Pass 100 placed its handoff
before the `pnx_st / pnx_top / pnx_fcw` branch and measured 0 of 36. The reason was placement: `in_fcw` is
swallowed much earlier, by the register-INPUT branch, whose guard is

    if reg in ('st', 'top', 'fcw') or not re.fullmatch(r'[A-Za-z_]\\w*', reg):
        return None, 'callee register input %s is not a nameable value' % pn

So `in_fcw` was refused by a pre-existing line that never reaches the pnx_ branch at all. Any rule for this
class has to sit AT that guard.

WHAT THE EVIDENCE SAYS (goal step 1 - collect every read and write before deciding the kind). Our own shipped
callee, src/native/free/D3DX_codec_fpu_set_truncate_102e2005.c:

    void D3DX_codec_fpu_set_truncate(unsigned char *self, uint32_t in_fcw, uint32_t *out_fcw)
    {
        t1 = ... ((uintptr_t)(self) & 0xffff0000u) | (uint16_t)in_fcw | 0xc00u);
        t2 = in_fcw;
        *out_fcw = (uint16_t)t1;
        t3 = ... | (uint16_t)t2);
        XI_GLOBAL(uint32_t, 0x109b1a4cu) = (uint32_t)(t3);

`in_fcw` is READ twice and feeds a global store; `*out_fcw` is WRITTEN. So a constant for the input would be
a guess (it reaches a store), and the honest value is the control word the caller itself had - which is why
the caller has to CARRY it. The vendor backs the machine reading: layout/cow_call.h documents
`cow_thiscall_cdecl` as "this in ecx but the CALLER pops", and `cow_call_va` collects
`args[i] = va_arg(ap, uint32_t)` in C source order and forwards them to `cow_bridge_indirect(..., nargs,
args, ..., caller_pops ? 4*nargs : 0)`, so the `3` at such a site is the pushed-word count. Our model of the
callee keeps the control word as x87 STATE (registry: n_stack 0), so the state has to be on the caller.

FIVE HUNKS:
  1. before x87_state is decided, ask the registry whether any callee this unit CALLS declares in_fcw or
     out_fcw, and fold that into the flag - so the shim seeds pnx_fcw from g->fcw exactly as for a unit that
     uses the stack itself;
  2. fill_reg_tail takes the claim from the caller (`caller_fcw`) rather than guessing it from body text;
  3. the call site supplies it from that same flag, the only thing that decides whether the parameter exists;
  4. AT the register-input guard: `in_fcw` gets `pnx_fcw`, gated on the callee declaring a non-pointer there;
  5. in the register-output branch: `out_fcw` gets `&pnx_fcw`, so the word the callee stores is the word this
     unit keeps using (pass 61: sharing one word beats guessing a value).
No callee is hardcoded; the claim is the registry entry of whatever the site calls.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak101'

H1_BEFORE = "    x87_state = bool(X87_USE.search(rest)) or _x87_fsw\n"
H1_AFTER = """    # PASS 101: does any callee this unit CALLS consume the x87 control word? Our own units for
    # fpu_set_truncate / control87 declare (self, in_fcw, out_fcw) with n_stack 0, and their bodies READ
    # in_fcw into a global store and WRITE *out_fcw. In our model the control word is therefore x87 STATE,
    # seeded by the shim from g->fcw - so a unit that makes such a call depends on that state too, and the
    # honest value comes from the mechanism that already carries it rather than from a constant invented at
    # the call site. Measured: 37 rows on three callees are gated on exactly this (build/plan_fcw_100.py),
    # and none of those callers uses the x87 stack, which is why X87_USE alone never fired for them. The
    # claim is the registry entry of whatever the site calls; no callee name is hardcoded here.
    _fcw_call101 = False
    for _t101 in sorted({x.lower() for x in re.findall(
            r'cow_(?:thiscall_cdecl|thiscall|cdecl|stdcall|fastcall|call_regs|bridge_\\w+)\\s*\\('
            r'\\s*g\\s*,[^,]*?0x([0-9a-fA-F]{8})', rest)}):
        _ent101 = (registry or {}).get(_t101)
        if not isinstance(_ent101, dict):
            continue
        try:
            _nm101 = callee_params(_ent101.get('header'), _ent101.get('name')) or []
        except Exception:                                        # noqa: BLE001
            _nm101 = []
        if 'in_fcw' in _nm101 or 'out_fcw' in _nm101:
            _fcw_call101 = True
            break
    x87_state = bool(X87_USE.search(rest)) or _x87_fsw or _fcw_call101
"""

H2_BEFORE = """                  pushed=None, tail_outs=None, tail_frame=False, frame=None):
"""
H2_AFTER = """                  pushed=None, tail_outs=None, tail_frame=False, frame=None, caller_fcw=False):
"""

H3_BEFORE = """                                        frame=(frame_span, frame_used))
"""
H3_AFTER = """                                        frame=(frame_span, frame_used),
                                        # the control word this unit may hand over: the SAME flag that
                                        # decides whether pnx_fcw is in its signature, not a guess about
                                        # what the body happens to mention
                                        caller_fcw=bool(x87_state))
"""

H4_BEFORE = """            if reg in ('st', 'top', 'fcw') or not re.fullmatch(r'[A-Za-z_]\\w*', reg):
                return None, 'callee register input %s is not a nameable value' % pn
"""
H4_AFTER = """            if reg in ('st', 'top', 'fcw') or not re.fullmatch(r'[A-Za-z_]\\w*', reg):
                # PASS 101: `fcw` was refused here outright, which is why the two earlier attempts at this
                # class (both placed further down, before the pnx_ branch) fired on nothing: this line
                # returns first. in_fcw is the control word the CALLER had - the callee reads it into a
                # global store, so a constant would be a guess - and x87_state says this unit carries one,
                # seeded by the shim from g->fcw. Gated on the type the callee itself declares.
                if reg == 'fcw' and caller_fcw:
                    _ty101 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
                    if not _ty101 and callee:
                        _all101 = callee_param_types(callee.get('header'), callee.get('name')) or []
                        _nms101 = callee_params(callee.get('header'), callee.get('name')) or []
                        if pn in _nms101 and _nms101.index(pn) < len(_all101):
                            _ty101 = _all101[_nms101.index(pn)] or ''
                    _ty101 = _ty101.strip()
                    if not _ty101.endswith('*'):
                        vals.append('pnx_fcw')
                        notes.append(
                            'gives the callee its %s from the own pnx_fcw of this unit: the unit calls a '
                            'callee that reads the control word into a store, so x87_state carries that word '
                            'in, seeded by the shim from g->fcw, and the callee sees the control word its '
                            'caller had%s' % (pn, (' (declared %s)' % _ty101) if _ty101 else ''))
                        continue
                    return None, ('callee parameter %s is declared %r (a pointer), so the uint32_t control '
                                  'word of the caller is not what it asked for' % (pn, _ty101))
                return None, 'callee register input %s is not a nameable value' % pn
"""

H5_BEFORE = """            if not re.fullmatch(r'[A-Za-z_]\\w*', reg):
                return None, 'callee register output %s is not a nameable slot' % pn
"""
H5_AFTER = """            if not re.fullmatch(r'[A-Za-z_]\\w*', reg):
                return None, 'callee register output %s is not a nameable slot' % pn
            # PASS 101: the control word the callee SETS is the caller's own. Sharing the word the shim
            # seeded from g->fcw is what the machine does (the fcw is caller-visible state) and beats the
            # scratch local below, which would drop the value the callee stored. Gated on the declared type.
            if reg == 'fcw' and caller_fcw:
                _ty105 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
                if not _ty105 and callee:
                    _all105 = callee_param_types(callee.get('header'), callee.get('name')) or []
                    _nms105 = callee_params(callee.get('header'), callee.get('name')) or []
                    if pn in _nms105 and _nms105.index(pn) < len(_all105):
                        _ty105 = _all105[_nms105.index(pn)] or ''
                _ty105 = _ty105.strip()
                if _ty105.endswith('*'):
                    vals.append('&pnx_fcw')
                    notes.append(
                        'lets the callee write the control word of this unit through &pnx_fcw: it declares '
                        '%s and stores the new fcw there, so sharing the word the shim seeded from g->fcw '
                        'beats dropping it in a scratch nobody reads' % _ty105)
                    continue
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1), (H3_BEFORE, H3_AFTER, 1),
         (H4_BEFORE, H4_AFTER, 1), (H5_BEFORE, H5_AFTER, 1)]
MARKERS = ('PASS 101: does any callee this unit CALLS consume the x87 control word?',
           'caller_fcw=False', 'caller_fcw=bool(x87_state)', "'&pnx_fcw'", "vals.append('pnx_fcw')",
           '_fcw_call101')


def apply():
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(HUNKS):
        got = text.count(b)
        if got != n:
            raise SystemExit('hunk %d anchor found %d times, expected %d' % (i + 1, got, n))
    new = text
    for _b, a, n in HUNKS:
        new = new.replace(_b, a, n)
    for m in MARKERS:
        if m not in new:
            raise SystemExit('marker missing after patch: %r' % m)
    compile(new, TARGET, 'exec')
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 101 rule to %s' % os.path.relpath(TARGET, ROOT))
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text = open(TARGET, encoding='utf-8', newline='').read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
