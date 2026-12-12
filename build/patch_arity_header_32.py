r"""Pass 32: the registry counters and the callees OWN header/adapter are not always counting the same list.

build/arity_selector_32.py split the 166 census rows whose ONLY blocker is the final arity check in callN_sub
(`callee 0xX declares N input(s), the call site supplies M`) by reading the CALLEES header - the evidence this
generator already trusts for the four admitted parameter groups. Two shapes came out with a clean mechanical
explanation, and they are what this patch implements. The other 91 are named in the report and left alone
rather than fixed by widening the comparison until it accepts something.

  1. THISCALL OBJECT THAT THE CALLEE NEVER DECLARED (35 rows). The call site is
     `cow_thiscall(g, COW_IMG(0x10201eb0u), ecx, 1u, edx)`: the helper puts the object in ecx and then writes
     the callers stack arguments. The callee at 0x10201eb0 declares ONE parameter and its own adapter says
     where it comes from:

         /* COW_CONTRACT ret=strict stack_args=1 */
         uint32_t cow_fn_10201eb0(Guest* g, uint32_t param)
         const uint32_t param = rd32(sp0 + 4u);         <- a word the CALLER PUSHED, not the object

     The registry counts one input, the header declares one parameter, and the call site writes two values -
     because a thiscall always carries an object whether or not the callee wants one. The counters were never
     wrong; the extra value is the helper's own. So the object is DROPPED from the positional list and the
     crossing is recorded. It is not lost: for a callee that declares `in_ecx`, conv_args fills that from
     regvals, which still holds this very value (the thiscall branch puts the object there).
     Dropping requires evidence: every positional parameter of the callee must be sourced from `sp0` in its
     adapter, and none may name ecx. If the callee's first parameter IS taken from ecx, the object is a real
     parameter - it is then COUNTED instead (which is how a C++ thiscall lowers to a C call, the pass-20
     decision), and the count is only accepted when the header has a slot for it.

  2. THE BLOCK-ENTRY SELECTOR IS ALREADY THERE (12 rows). A block-entry unit declares `uint32_t pnx_entry`
     first and the registry counts its inputs WITHOUT the selector - the comment in callN_sub says so, and
     conv_args prepends 0u for exactly that reason. Some call sites already name the selector
     (supplied == declared + 1). For those, prepending 0u would shift every value one parameter left of where
     it belongs - the very bug that comment exists to prevent - so the answer is to COUNT it and tell
     conv_args not to add a second one. Where the call site omits it, today's behaviour (prepend 0u) is
     untouched.

Every adjustment is guarded by the callee: no header, no adapter, no positional slot means no change. And the
control measures the RESULT rather than trusting the arithmetic - for every released unit it parses the
emitted call and requires the number of arguments to equal the number of parameters the callee header
declares (build/control_arity_header_32.py): attributable, shape, can-fail (a thiscall whose callee takes the
object from ecx must still be refused, and a block-entry callee whose site omits the selector must still get
the 0u prepend), predicate (synthetic registries/headers/adapter sources), no-drift (40 installed gold units
byte-identical), compile (both widths) and a judge run with poison control.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')

# ---- hunk 1: the callee-side evidence reader + the decision, next to the header reader they use ------
BEFORE_A = """def callee_param_types(header_name, fname):
"""
AFTER_A = '''_ADAPTER_SRC = {}


def callee_param_sources(entry_key):
    """Where each value a callee declares actually comes from, read from ITS OWN vendor adapter.

    The registry says HOW MANY inputs a unit has; the callee's own text says what each one IS:

        const uint32_t param = rd32(sp0 + 4u);   <- a word the caller PUSHED (not an object)
        CowU32 param_1 = rd32((uint32_t)(sp0 + 4u + 0x0u));
        const uint32_t arg1 = rd32(g->esp + 0x4u);    <- the same thing in a RISE unit
        uint32_t eax = g->ecx;                   <- a register the caller left there

    That distinction is what the callers arity comparison is missing: a thiscall always carries an object in
    ecx, and whether that value is an ARGUMENT of the callee is a fact about the callee, not about the call
    site. A CONVEYOR unit assigns its parameters in the adapter and a RISE unit inside cow_fn, so the window
    is the whole unit - and only the callees own declared parameter names are ever looked up in it, so an
    unrelated local cannot invent evidence. Returns {name: rhs}; a name that is not found makes the caller
    DECLINE to adjust anything, so missing evidence never ships a call.
    """
    if entry_key in _ADAPTER_SRC:
        return _ADAPTER_SRC[entry_key]
    out = {}
    txt = ''
    for _k in (entry_key, entry_key.lstrip('0') or '0'):
        try:
            with open(os.path.join(LIFTED, 'cow_%s.c' % _k), encoding='utf-8',
                      errors='replace') as _fh:
                txt = _fh.read()
            if txt:
                break
        except OSError:
            continue
    if not txt:
        _ADAPTER_SRC[entry_key] = {}
        return out
    span = txt
    for am in re.finditer(r'(?m)^\\s*(?:const\\s+)?[A-Za-z_][\\w \\t]*?\\s+(\\w+)\\s*=\\s*([^;]+);', span):
        name, rhs = am.group(1), am.group(2).strip()
        if name not in out and (re.search(r'\\bsp0\\b|\\besp\\b', rhs) or re.search(r'\\bg\\s*->', rhs)):
            out[name] = rhs
    _ADAPTER_SRC[entry_key] = out
    return out


def _sourced_from_stack(rhs):
    """Does this callees own assignment read the value from the callers stack frame?"""
    return bool(re.search(r'\\bsp0\\b|\\b(esp|ss)\\b', rhs or '')) and 'ecx' not in (rhs or '')


def header_arity_fix(helper, ent, supplied, declared, tgt=None):
    """Reconcile the registry count, the callees header, and what the call site writes.

    Returns (declared, hazard, selector_present, drop_leading). Nothing here is a guess: each branch reads
    the callees OWN header for the parameter list and the callees OWN adapter for where those parameters
    come from, and every one of them declines to change anything when that evidence is missing.
    """
    if supplied is None or not ent or not tgt:
        return declared, None, False, False
    prm = callee_params(ent.get('header'), ent.get('name'))
    if not prm:
        return declared, None, False, False
    positional = [p for p in prm if p != 'pnx_entry'
                  and not p.startswith('in_') and not p.startswith('out_')
                  and not p.startswith('machine_')]
    if helper.startswith('cow_thiscall') and not ent.get('self') and len(supplied) == declared + 1:
        src = callee_param_sources('%08x' % tgt)
        if src:
            from_ecx = [p for p in positional if re.search(r'\\becx\\b', src.get(p) or '')]
            unknown = [p for p in positional if p not in src]
            if (not from_ecx and not unknown
                    and len(supplied) - 1 == len(positional)
                    and all(_sourced_from_stack(src.get(p)) for p in positional)):
                # Every parameter this callee declares is a word the caller PUSHED, and none of them is the
                # register the helper puts the object in. So the extra value is the helper's own artifact:
                # cow_thiscall always carries an object, this callee never asked for one. Drop it, and say
                # so - the judge decides whether the guest really ignored ecx.
                return declared, (
                    '0x%x: %s carries an object in ecx, but every parameter 0x%x declares is read from the '
                    'callers stack in its own text (%s) and none of them names ecx, so that object is not '
                    'an argument of this callee and the native call does not pass it; if the callee declares '
                    'in_ecx, conv_args still gives it this value'
                    % (tgt, helper, tgt, ', '.join('%s=%s' % (p, src[p]) for p in positional)[:200])), \\
                    False, True
            if positional and from_ecx == positional[:1] \\
                    and all(_sourced_from_stack(src.get(p)) for p in positional[1:]):
                # This callee DOES take its first parameter from ecx: that value is the object, and counting
                # it is how a thiscall lowers to a C call (the pass-20 decision). Only accepted when the
                # header has a slot for every value that will travel positionally.
                if len(supplied) <= len(prm):
                    return declared + 1, (
                        '0x%x: %s carries the object in ecx and the callee declares %s from ecx in its own '
                        'text (%s), so that value IS its first parameter; the registry counts it as '
                        'self=false and the arity comparison would otherwise reject the call site for '
                        'supplying it' % (tgt, helper, positional[0], src[positional[0]])), False, False
    if ent.get('block_entries') and prm and prm[0] == 'pnx_entry' and len(supplied) == declared + 1 \\
            and len(supplied) <= len(prm):
        # The call site already named the selector. conv_args prepends 0u for a block-entry callee because
        # the registry counts its inputs without it - doing that HERE too would shift every value one
        # parameter left of where it belongs, the bug that prepending exists to prevent. So: count it, and
        # tell conv_args not to add a second one.
        return declared + 1, (
            '0x%x: the call site already supplies the block-entry selector (%s), so it is counted rather '
            'than prepended - adding 0u as well would move every argument one parameter left of its own'
            % (tgt, prm[0])), True, False
    return declared, None, False, False


def callee_param_types(header_name, fname):
'''

# ---- hunk 2: callN_sub uses it before the comparison -----------------------------------------------
BEFORE_B = """        if declared != len(supplied):
            problems.append('callee 0x%x declares %d input(s), the call site supplies %d (%s)'
                            % (tgt, declared, len(supplied), helper))
            return None
        callee_headers.add(ent['header'])
        _conv = conv_args(ent, supplied, tgt, helper, regvals)
"""
AFTER_B = """        # Pass 32: the registry counters, the callees header and its adapter do not always count the same
        # list, and the callee is the authority on which of the call sites values are its arguments.
        declared, _ar_hazard, _selector_present, _drop_object = \\
            header_arity_fix(helper, ent, supplied, declared, tgt)
        if _ar_hazard:
            hazards.append(_ar_hazard)
        if _drop_object:
            supplied = supplied[1:]
        if declared != len(supplied):
            problems.append('callee 0x%x declares %d input(s), the call site supplies %d (%s)'
                            % (tgt, declared, len(supplied), helper))
            return None
        callee_headers.add(ent['header'])
        _conv = conv_args(ent, supplied, tgt, helper, regvals, selector_present=_selector_present)
"""

# ---- hunk 3+4: conv_args takes and honours the flag -------------------------------------------------
BEFORE_C = """    def conv_args(ent, supplied, tgt, helper, regvals=None):
"""
AFTER_C = """    def conv_args(ent, supplied, tgt, helper, regvals=None, selector_present=False):
"""

BEFORE_D = """        if supplied and ent.get('block_entries') and _prm and _prm[0] == 'pnx_entry':
"""
AFTER_D = """        if supplied and ent.get('block_entries') and _prm and _prm[0] == 'pnx_entry' \\
                and not selector_present:
"""

HUNKS = [(BEFORE_A, AFTER_A, 1), (BEFORE_B, AFTER_B, 1),
         (BEFORE_C, AFTER_C, 1), (BEFORE_D, AFTER_D, 1)]

MARKERS = ('def header_arity_fix(', 'def callee_param_sources(', 'selector_present=False',
           'selector_present=_selector_present', 'and not selector_present',
           'an argument of this callee')


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        bak = TARGET + '.bak32arity'
        if not os.path.exists(bak):
            print('no .bak32arity to revert')
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(bak, encoding='utf-8').read())
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %s from .bak32arity' % TARGET)
        return 0
    if 'def header_arity_fix(' in text:
        print('ALREADY APPLIED (%s)' % TARGET)
        return 0
    bad = [(b[:56], text.count(b), n) for b, _a, n in HUNKS if text.count(b) != n]
    if bad:
        for b, got, want in bad:
            print('ANCHOR COUNT %d (want %d) for %r - nothing touched' % (got, want, b))
        return 1
    open(TARGET + '.bak32arity', 'w', encoding='utf-8', newline='').write(text)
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
    print('applied %s (%d -> %d bytes), py_compile clean' % (TARGET, len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
