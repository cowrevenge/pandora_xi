r"""PASS 171 patch: the callee says what its OBJECT is, so a caller with no object of its own can still hand one over.

Rows (live census, each held ALONE by 'the callee takes an object (self) and the caller names none'):
0x10151bc0, 0x1019c580, 0x1019c5b0, 0x1019d0e0, 0x101bb740, 0x101c6c00, 0x102bc620 (+ 0x10163400 and 0x102df604,
which carry a second, separately-measured-dead LITERAL-target clause and are expected to stay refused).

fill_reg_tail (:2163) admits the object ONLY when the CALLER declares a name self/this, and otherwise refuses:
'an object we cannot name is not something to invent'. That is the right instinct and the wrong authority - the
question 'what is the object' is a fact about the CALLEE, and the callee states it. Two shapes exist in the
vendor tree, both read by build/selfsrc171.py with hand-verified known answers:

    void cow_fn_101c68e0(Guest* g, uint32_t self)   adapter: cow_fn_101c68e0(g, g->ecx)     -> ecx
    void cow_fn_103113c6(Guest* g)                  body:    const uint32_t self = g->ecx;  -> ecx
    void cow_fn_102bc4c0(Guest* g, uint32_t self)    adapter: self = rd32(sp0 + 4u)          -> a PUSHED WORD

HUNDRED OF US (0x102bc4c0) is the second arm: the object is the word the caller pushed, which is the reading
pass 58 already makes for a name spelled arg_0xN and the authority already exists (callee_param_frame_offset,
:2040, which admits ONE shape - a 32-bit aligned read of sp0 + N - and returns None for anything looser).

The VALUE comes from machinery that is already shipped and already trusted for exactly this claim, not from a
new idea: pass 57A's `_machine_reg_input` hook, which registers in_<reg> on THIS caller and REFUSES if the
caller declares or assigns that register anywhere in its body. So the only caller that gains a machine input
here is one that demonstrably left the register alone between its entry and this call - which is the same proof
an in_<reg> position already needs, made once by the same code.

THE TYPE IS THE CALLEES, not ours: every installed callee declares its object a POINTER (unsigned char * or a
typed struct pointer) because that is how the station natives an object, and the callee body then uses it as a
host pointer (`xi_ld32(self + (112))`). The value we hold is a guest address in an integer, so it crosses the
boundary the way a call argument does at conv_args :5973 - `XI_CAST(T, v)`, which adds XI_BASE exactly once. A
value that is already a pointer expression is handed over unchanged (_is_ptr_expr), because casting it again
would add the base twice - the defect the comment at :5962-5966 records as having broken 145 units.

Fail closed at every step: no callee text, a compound right-hand side, an unaligned frame word, no hook on the
call path, or a hook that says the caller owns the register, and the row keeps refusing with the SAME sentence
it reports today (plus the cause, which pass 85 established is worth more than a bare refusal).

Usage: python build/patch_object171.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak171'

H1_BEFORE = "def callee_saved_reg_proved(entry, name, reg):"
H1_AFTER = r"""_OBJECT171 = {}
_OBJ171_REG = r'(eax|ecx|edx|ebx|esi|edi|ebp)'
_OBJ171_SIG = re.compile(r'\b(?:uint32_t|CowU32|void|int|unsigned)\s+cow_(?:fn|lift)_\w+\s*\(([^)]*)\)')


def _obj171_plain_value(v):
    '''Can this pass NAME the host type of that emitted value?

    PASS 171. True only for a plain identifier or an integer literal - the two spellings whose type is settled
    by the declaration that produced them (a machine input registered by pass 57A is `uint32_t`, and a literal
    is an integer). Anything with an operator, a call or a subscript is left False, because this file cannot
    ask what it evaluates to: the helper that does (`_is_ptr_expr`) lives INSIDE the stations giant `def`, and
    reachability is part of a rule, not a detail. A value that is already a boundary macro is recognised
    separately by the caller, which is what keeps the guest base from being added twice.
    '''
    v = (v or '').strip()
    return bool(re.fullmatch(r'[A-Za-z_]\w*', v)
                or re.fullmatch(r'(?:0[xX][0-9a-fA-F]+|\d+)u?', v))


def callee_object_is_register_snapshot(callee_entry):
    '''Does the callees OWN text say its object is a machine register at its entry?

    PASS 171. Returns (register, why) or (None, why). Deliberately the ONLY judge of the question - the rule
    calls it and the control calls it - so an object can never be admitted by a pattern the test did not ask.

    What makes it evidence and not a guess:
      * the NAME is not what is believed. `self` is the spelling this generator and its neighbours use; what
        is believed is the callees own statement, and it must be EXACTLY `g-><reg>` for one of the seven GPRs.
        A compound expression, a load, an unaligned frame read or an x87 register returns None and the row
        keeps refusing.
      * BOTH shapes the vendor tree uses are asked, because the two lane conventions say it differently: a
        RISE unit assigns the object inside cow_fn (`const uint32_t self = g->ecx;`, read through
        callee_param_sources, which looks names up only among the callees OWN declared parameters) and a
        CONVEYOR unit leaves it to the adapter (`cow_fn_101c68e0(g, g->ecx)`), where the argument is taken at
        the position the signature declares for the object - so an unrelated local cannot invent it.
      * it is a claim about the callee, which is the only thing that can answer it. Whether the CALLER can
        supply that register is a separate question, answered by the pass-57A hook that calls it.
    '''
    if not callee_entry or not re.fullmatch(r'[0-9a-f]{8}', callee_entry):
        return None, 'no callee entry to ask'
    if callee_entry in _OBJECT171:
        return _OBJECT171[callee_entry]
    out = (None, 'the callee says nothing about its object')
    try:
        txt = ''
        for _k in (callee_entry, callee_entry.lstrip('0') or '0'):
            _p = os.path.join(LIFTED, 'cow_%s.c' % _k)
            if os.path.exists(_p):
                txt = open(_p, encoding='utf-8', errors='replace').read()
                if txt:
                    break
        if txt:
            cands = []
            src = callee_param_sources(callee_entry) or {}
            for _nm in ('self', 'this'):
                if src.get(_nm):
                    cands.append(src[_nm].strip())
                    break
            _ms = _OBJ171_SIG.search(txt)
            if _ms:
                _params = [x.strip() for x in _ms.group(1).split(',') if x.strip()]
                _params = [x for x in _params
                           if x != 'Guest* g' and not x.endswith('Guest *g')]
                _idx = None
                for _i, _p2 in enumerate(_params):
                    if re.search(r'\b(?:self|this)\s*(?:\[\d+\])?$', _p2):
                        _idx = _i
                        break
                if _idx is not None:
                    for _call in re.finditer(r'cow_(?:fn|lift)_\w+\s*\(([^;]*)\)\s*;', txt):
                        _args = [a.strip() for a in re.split(r',(?![^()]*\))', _call.group(1)) if a.strip()]
                        if _args and _args[0].strip() in ('g', 'g '):
                            _args = _args[1:]
                        if len(_args) > _idx:
                            cands.append(_args[_idx])
            for _c in cands:
                _mm = re.fullmatch(r'g\s*->\s*%s' % _OBJ171_REG, _c)
                if _mm:
                    out = (_mm.group(1), 'its own unit states the object as g->%s' % _mm.group(1))
                    break
            else:
                if cands:
                    out = (None, 'its own unit binds the object to %s, which is not a bare register'
                           % cands[0][:48])
        else:
            out = (None, 'the callee has no lifted unit to ask')
    except Exception:                                            # noqa: BLE001
        out = (None, 'the callee could not be read')
    _OBJECT171[callee_entry] = out
    return out


def callee_saved_reg_proved(entry, name, reg):"""

H2_BEFORE = r"""            if _own is None:
                return None, 'the callee takes an object (self) and the caller names none'"""
H2_AFTER = r"""            _cause171 = []
            if _own is None:
                # PASS 171: the caller has no object of its own, so ask the CALLEE what its object is - in
                # the callees own words, never from the name. `self` is the spelling this generator uses;
                # what is believed is the statement, and both vendor lane conventions make it: a rise unit
                # says `const uint32_t self = g->ecx;` inside cow_fn and a conveyor unit says it in the
                # adapter (`cow_fn_101c68e0(g, g->ecx)`). Either way the callee says the object IS the
                # register it reads at its entry, which is exactly what a thiscall carries.
                _reg171, _why171 = callee_object_is_register_snapshot(callee_entry)
                if _reg171 and reg_fallback is not None:
                    # the value comes from the pass-57A hook and nowhere new: it registers in_<reg> on THIS
                    # caller and refuses when the caller declares or assigns that register, so the only
                    # caller that gains a machine input here is one that demonstrably left it alone.
                    _fb171 = reg_fallback(_reg171)
                    if _fb171:
                        _own = _fb171
                        notes.append(
                            'gives the callee its object from the caller machine input %s: %s, so the '
                            'value it must receive is exactly what an in_%s position owes, and this caller '
                            'neither declares nor assigns that register - the value at the call is the '
                            'value it arrived with (the shim fills it from the Guest)'
                            % (_fb171, _why171, _reg171))
                    else:
                        _cause171.append(getattr(reg_fallback, 'why', '')
                                         or 'the hook was called and recorded no reason (a defect in the hook)')
                elif _reg171:
                    _cause171.append('this call path passes no machine-input hook, so the callers own '
                                     'in_/machine_ parameter for it was never considered')
                else:
                    _cause171.append(_why171)
                if _own is None:
                    # second arm: a cdecl callee that names its first PUSHED WORD self. The offset is the
                    # callees own adapter statement (the pass-93 authority, which admits one aligned 32-bit
                    # read of sp0 + N and nothing else) and the value is the word THIS site pushed - the
                    # same reading pass 58 makes for a name spelled arg_0xN.
                    _off171 = callee_param_frame_offset(callee_entry, pn) if (
                        pushed is not None and callee_entry) else None
                    if _off171 is not None:
                        _k171 = _off171 // 4 - 1
                        if 0 <= _k171 < len(pushed):
                            _own = pushed[_k171]
                            notes.append(
                                'gives the callee its object the word this call site pushed at [esp+0x%x]: '
                                'its own adapter binds %s to that word, and the LAST one pushed is the '
                                'FIRST argument (vendor layout/cow_call.h)' % (_off171, pn))
                        else:
                            _cause171.append('the callee reads its object at [esp+0x%x], element %d of the '
                                             '%d word(s) this site pushed' % (_off171, _k171, len(pushed)))
                if _own is None:
                    return None, ('the callee takes an object (%s) and the caller names none%s'
                                  % (pn, (' (%s)' % '; '.join(_cause171)) if _cause171 else ''))
                # THE TYPE IS THE CALLEES. Every installed callee declares its object a pointer and uses it
                # as a host pointer (`xi_ld32(self + (112))`), while the value we hold is a guest address in
                # an integer - so it crosses the boundary the way a call argument does at conv_args :5973,
                # through XI_CAST, which adds the base exactly once. A value that is already a pointer
                # expression goes over unchanged, or the base would be added twice.
                _ty171 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
                if not _ty171 and callee:
                    _all171 = callee_param_types(callee.get('header'), callee.get('name')) or []
                    _nms171 = callee_params(callee.get('header'), callee.get('name')) or []
                    if pn in _nms171 and _nms171.index(pn) < len(_all171):
                        _ty171 = _all171[_nms171.index(pn)] or ''
                _ty171 = _ty171.strip()
                if _ty171.endswith('*'):
                    _isaddr171 = _obj171_plain_value(_own)
                    _ishost171 = bool(re.match(r'XI_CAST\(|XI_PTR\(|XI_GLOBAL\(', _own.strip()))
                    if _isaddr171 and not _ishost171:
                        notes.append('passes it as %s, the type the callees own header declares for that '
                                     'parameter (a guest address held in an integer, crossed through XI_CAST)'
                                     % _ty171)
                        _own = 'XI_CAST(%s, %s)' % (_ty171, _own)
                    elif not _ishost171:
                        # an expression whose host type we cannot name. Casting it through XI_CAST would add
                        # the base a second time if it is already a host pointer, and passing a guest address
                        # uncast into a pointer parameter is the pointer-width defect the build forbids - so
                        # refuse rather than choose between two wrong answers on a guess.
                        return None, ('the callee takes an object (%s) declared %s, but the value the '
                                      'evidence names (%s) is an expression this pass cannot tell an address '
                                      'from a host pointer' % (pn, _ty171, _own[:48]))
                vals.append(_own)
                continue"""

MARKERS = [
    'def callee_object_is_register_snapshot(callee_entry):',
    'def _obj171_plain_value(v):',
    'PASS 171. Returns (register, why) or (None, why).',
    '_reg171, _why171 = callee_object_is_register_snapshot(callee_entry)',
    'gives the callee its object from the caller machine input',
    'the callee reads its object at [esp+0x%x]',
    'crossed through XI_CAST',
    'cannot tell an address ',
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


HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]

if __name__ == '__main__':
    main()
