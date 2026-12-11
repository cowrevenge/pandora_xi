"""Pass 23: a unit that calls ITSELF is a recursive C call, not a callee that is not native yet.

The converter asks the registry for the callee and refuses when it is absent. For a self call - the lift
wrote the guests loop or recursion back as `cow_cdecl(g, COW_IMG(0x<own entry>), ...)` - that check can
never pass, because the callee is this very unit, which only becomes native once this call is converted.
The graph was checked and there is essentially no cycle problem (one 2-node cycle, 7 dependents), so these
46 rows are not waiting on ordering: they are waiting on a question that has no ordering answer.

In C the problem does not exist. The units prototype is being generated right now, so the callee signature
is not unknown, it is what this function is computing. The rule builds the callees entry from the signature
the generator already derived for itself (param_names, param_decls, self_var, ret_kind, and the same stack
and frame counts the registry entry is written with at the bottom of transpile) and hands it to the EXISTING
conversion path. Nothing about how arguments are typed, aligned or cross-checked changes; the only new
thing is where the signature comes from.

Deliberately strict. It fires only when:
  * the target is exactly the units own entry (no name guessing),
  * the helper is one the existing positional path already handles,
  * the site declares its argument count and that count equals the expressions written,
  * and the existing path accepts it - any mismatch returns None and the call stays refused, as before.

The name is resolved LAST, by a token, so a wrong name cannot ship. The generated call is emitted with a
unique unprintable token instead of the function name; after `fname` is finally computed, the token is
replaced by it, and if the token is somehow still present the unit is refused rather than published with a
dangling symbol. The units own header is never added to its includes (it already has it), which the same
step cleans up.

USAGE  python build/patch_self_call.py            apply
       python build/patch_self_call.py --revert    restore the .bak
"""
import io
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak-pass23-selfcall'

SELF_TOKEN = '"\\x00pnd_self_call"'
SELF_HDR = '"\\x00pnd_self_header"'

# ---- hunk 1: the self callee entry + callN_sub using it
B1 = """    def callN_sub(helper, tgt, tail, tail_semi=True, in_return=False):
        # `tail_semi` is only consulted by the cow_tailcall branch: it says whether the guest's
        # ';' follows the call, which is what makes a `return` we write here a legal statement.
        ent = registry.get('%08x' % tgt)
        if not ent:
            problems.append('callee 0x%x not native yet (%s)' % (tgt, helper))
            return None
"""

A1 = """    SELF_TOKEN = @TOKEN@
    SELF_HDR = @HDR@

    def self_callee_entry(tgt):
        \"\"\"The units OWN signature, shaped like the callee entry the converter asks for.

        A self call cannot find its callee in the registry because the callee is the unit being
        generated; in C the prototype exists, so that information is not unknown, it is what this
        function is computing. The fields mirror how the registry entry is written at the bottom of
        transpile, so the two cannot disagree about what the unit declares.
        \"\"\"
        try:
            own = int(entry, 16)
        except (TypeError, ValueError):
            return None
        if tgt != own:
            return None
        special = ('in_', 'out_', 'machine_', 'pnx_')
        plain = [p for p in param_names
                 if not (p.startswith(special) or (self_var and p == self_var))]
        return {
            'name': SELF_TOKEN,           # resolved to fname after the name is computed
            'header': SELF_HDR,           # never included: the unit already has its own header
            # the parameter LIST, passed through instead of looked up. The converter reads it from
            # the callees header file, and for a self call that file does not exist yet - it is the
            # very thing being generated. Without it the register/frame tail was never filled and
            # every recursive call compiled as 'too few arguments' (the control caught all twelve).
            'params': list(param_names),
            'self': bool(self_var),
            'n_plain': len(plain),
            'n_stack': len(stack_args_vars) + len(frame_args),
            'n_in': len([p for p in param_names if p.startswith(('in_', 'machine_'))]),
            'n_outs': len([p for p in param_names if p.startswith('out_')]),
            'ret': 'void' if ret_kind == 'void' else 'u32',
            'arg_types': [' '.join(pd.split()[:-1]) or 'uint32_t' for pd in param_decls],
            'block_entries': bool(block_entries),
            'typed_class': False,
            'untyped_self': False,
        }

    _self_calls = []

    def callN_sub(helper, tgt, tail, tail_semi=True, in_return=False):
        # `tail_semi` is only consulted by the cow_tailcall branch: it says whether the guest's
        # ';' follows the call, which is what makes a `return` we write here a legal statement.
        ent = registry.get('%08x' % tgt)
        if not ent:
            # a unit that calls ITSELF: the registry cannot know it yet, so ask it for its own
            # signature instead of refusing a question that has no ordering answer
            ent = self_callee_entry(tgt)
            if ent:
                _self_calls.append(tgt)
                hazards.append('0x%x: this unit calls ITSELF through cow_%s, converted to a real '
                               'recursive call. The callee is not in the registry because it IS this '
                               'unit, and the signature used is the one being generated now '
                               '(parameters, self and return all read off it); recursion depth is the '
                               'programs business, the guest had the same loop, and the judge is what '
                               'proves the row' % (tgt, helper))
        if not ent:
            problems.append('callee 0x%x not native yet (%s)' % (tgt, helper))
            return None
""".replace('@TOKEN@', SELF_TOKEN).replace('@HDR@', SELF_HDR)

# ---- hunk 2: do not add the units own header to its includes
B2 = """    _inc = ''.join('#include \"%s\"\\n' % h for h in sorted(callee_headers))"""
A2 = """    callee_headers.discard(SELF_HDR)      # a self call needs no extra include: it has its own header
    _inc = ''.join('#include \"%s\"\\n' % h for h in sorted(callee_headers))"""

# ---- hunk 3: resolve the token once the name is known, or refuse
B3 = """    return native, header, shim, '', sig"""
A3 = """    # The self call was emitted with a token instead of a name, so the name can only be resolved once
    # `fname` exists - and if anything is left unresolved the unit is refused rather than published with
    # a dangling symbol. A wrong name is the kind of defect that compiles only by accident.
    if _self_calls:
        if SELF_TOKEN in native:
            if not fname:
                return None, None, None, ('a self call could not be named: the unit has no function '
                                          'name to recurse into')
            native = native.replace(SELF_TOKEN, fname)
        if SELF_TOKEN in native:
            return None, None, None, ('a self call left the recursion token unresolved, so the name '
                                      'would not match the definition')
        # Now the definition exists, so the arity claim can be checked against the truth instead of
        # against param_names as it stood during the rounds - which is the list BEFORE this function
        # appended self, the x87 state and the frame parameters, and comparing to it let five units
        # ship with a recursive call that passed 7 of 24 values (x64: too few arguments).
        _dm = re.search(r'(?m)^(?:uint32_t|void)\s+%s\s*\(([^)]*)\)\s*\{' % re.escape(fname),
                        native)
        if not _dm:
            return None, None, None, ('a self call was converted but the definition of %s cannot be '
                                      'found in the generated unit to check it against' % fname)
        _dseg = _dm.group(1).strip()
        _ndef = 0 if not _dseg else len([x for x in split_args(_dseg) if x.strip()])
        for _c in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(fname), native):
            _i = _c.end() - 1
            _j = _balanced_args(native, _i)
            if _j < 0:
                continue
            _seg = native[_i + 1:_j - 1].strip()
            _n = 0 if not _seg else len([x for x in split_args(_seg) if x.strip()])
            if _n != _ndef:
                return None, None, None, ('the recursive call to %s passes %d value(s) but this unit '
                                          'declares %d parameter(s), so the recursion is left refused '
                                          'until every slot can be filled'
                                          % (fname, _n, _ndef))
    return native, header, shim, '', sig"""

# the converter must be allowed to use the list we passed through instead of opening a header that
# is not written yet
B4 = "        params = callee_params(ent.get('header'), ent.get('name'))"
A4 = "        params = ent.get('params') or callee_params(ent.get('header'), ent.get('name'))"

# completeness guard: a recursive call that does not fill the units own prototype is worse than no
# conversion at all - it does not compile, and the tail machinery that would fill it reads a header file
# that does not exist yet for a self call. Refuse, and say so, until that dependency is designed.
B5 = """        _conv = conv_args(ent, supplied, tgt, helper, regvals)
        if _conv is None:"""
A5 = """        _conv = conv_args(ent, supplied, tgt, helper, regvals)
        if _conv is not None and ent.get('header') == SELF_HDR:
            _decl = ent.get('params') or []
            if _decl and len(_conv) != len(_decl):
                # the tail (register inputs, out slots) was not filled: leave the guest call alone
                problems.append('a self call to 0x%%x converts to %d value(s) but this unit declares %d '
                                'parameter(s), so the recursive call is left refused until the tail can '
                                'be filled without reading a header that is not written yet'
                                % (tgt, len(_conv), len(_decl)))
                return None
        if _conv is None:"""

HUNKS = [(B1, A1), (B2, A2), (B3, A3), (B4, A4), (B5, A5)]


def main():
    revert = '--revert' in sys.argv[1:]
    if not os.path.exists(TARGET):
        print('no %s' % TARGET)
        return 1
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s - nothing to revert' % BAK)
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted nativeize.py from %s' % os.path.basename(BAK))
        return 0
    text = io.open(TARGET, encoding='utf-8').read()
    for i, (b, a) in enumerate(HUNKS, 1):
        n = text.count(b)
        if n != 1:
            print('HUNK %d NOT UNIQUE: %d matches; nothing written' % (i, n))
            return 1
        if text.count(a) > 0:
            print('HUNK %d ALREADY APPLIED - revert first' % i)
            return 1
    shutil.copyfile(TARGET, BAK)
    for b, a in HUNKS:
        text = text.replace(b, a, 1)
    try:
        with io.open(TARGET, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                       # noqa: BLE001
        shutil.copyfile(BAK, TARGET)
        print('failed, restored: %s' % exc)
        return 1
    print('patched nativeize.py (%d hunks, py_compile clean)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
