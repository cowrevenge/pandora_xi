"""PASS 170 patch: a callee parameter its OWN unit says IS a register is the slot in_<reg> names.

Rows: 0x1004e8d0, 0x100669d0, 0x10085820, 0x100a1860, 0x100a1ab0 - each held alone by
`callee parameter <name> is neither a register slot we model nor a call argument`, with names this generator
never recognised: `eax_in`, `old_esi`, `eax0` (and its siblings `ebp0 ebx0 edi0 esi0`), `edx_after_call`.

This is the fifth spelling of the SAME slot. Pass 18 admitted the bare `eax`; pass 57B added `callee_R` /
`entry_R`; pass 92 added `saved_R` - and pass 92 deliberately required the NAME to match as well as the
statement, because `saved_` is vendor vocabulary. These names are not ours to pattern-match either, so the
rule does not match them at all: it asks the callee's own text instead.

    const uint32_t eax_in = g->eax;        <- 0x1003e630, above the call into cow_fn
    const uint32_t old_esi = g->esi;       <- 0x10067330
    const uint32_t edx_after_call = g->edx;<- 0x100a19b0
    const uint32_t eax0 = g->eax;          <- 0x10074a30

`callee_param_sources` is the helper that reads exactly those statements, and its own docstring lists
`uint32_t eax = g->ecx;  <- a register the caller left there` as the thing it exists to read - restricted to the
callees OWN declared parameter names, so an unrelated local cannot invent the evidence. So the bar is the
STATEMENT and nothing else: rhs must be EXACTLY `g-><reg>` for one of the seven GPRs. A name that merely looks
like a register snapshot is still refused, which is why `edx_after_call` is admissible here and would not be by
a regex: the callee says the value it takes as that parameter is edx as it stands at entry.

Placed with `_sp` / `_sp92`, after both, so every existing spelling still wins and nothing that ships today
changes route. The three sources it then uses are the ones an `in_<reg>` position already uses, in the same
order (the value the call helper named, a local the caller declares, then 0u with the claim logged) - which is
what pass 92's note says the callee owes: 'exactly what an in_%s position owes'.

Fail closed: no sources (no vendor text), a compound rhs, a float/x87 register, or anything not one of the
seven GPRs, and the row keeps its refusal with its existing wording.

Usage: python build/patch_regsnapshot170.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak170'

H0_BEFORE = "def callee_saved_reg_proved("
H0_AFTER = """def callee_param_is_register_snapshot(callee_entry, pn):
    \"\"\"Does the callees OWN statement say this parameter IS a machine register at its entry?

    PASS 170. Returns a match whose group(1) is the register, or None. This is deliberately the ONLY judge of
    the question - the rule calls it and the control calls it - so a name can never be admitted by a pattern
    somewhere else that the test did not exercise.

    What makes it evidence and not a guess:
      * the name is NOT trusted. Nothing about `eax_in`, `old_esi`, `edx_after_call` or `r` is matched; the
        callee's lifted text must state `const uint32_t <pn> = g-><reg>;` and that right-hand side must be
        EXACTLY a bare machine read of one of the seven GPRs. A compound expression, a load, a frame read
        (`rd32(g->esp + 0x4u)`) or a float register all return None, and the row keeps refusing.
      * `callee_param_sources` looks names up only among the callees OWN declared parameters, so an unrelated
        local cannot invent the statement.
      * names already owned by an earlier spelling (`self`, the seven bare registers, and the in_/machine_/
        saved_/callee_/entry_ prefixes) return None: those branches run first and this rule must not steal a
        route that is already decided - `self` in particular has a statement of `g->ecx`, and the OBJECT
        branch is what owes it, not the register-slot branch.
    \"\"\"
    if not callee_entry or not pn or not re.fullmatch(r'[A-Za-z_]\\w*', pn):
        return None
    if pn == 'self' or pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
        return None
    if pn.startswith(('in_', 'machine_', 'saved_', 'callee_', 'entry_')):
        return None
    try:
        rhs = (callee_param_sources(callee_entry) or {}).get(pn) or ''
    except Exception:                                            # noqa: BLE001
        return None
    return re.fullmatch(r'g->(eax|ecx|edx|ebx|esi|edi|ebp)', rhs.strip())


def callee_saved_reg_proved("""

H1_BEFORE = """        _sp92 = None
        if _sp is None and not (pn.startswith('in_') or pn.startswith('machine_')):
            _m92 = re.fullmatch(r'saved_(eax|ecx|edx|ebx|esi|edi|ebp)', pn)
            if _m92 and callee_saved_reg_proved(callee_entry, pn, _m92.group(1)):
                _sp92 = _m92
"""
H1_AFTER = """        _sp92 = None
        if _sp is None and not (pn.startswith('in_') or pn.startswith('machine_')):
            _m92 = re.fullmatch(r'saved_(eax|ecx|edx|ebx|esi|edi|ebp)', pn)
            if _m92 and callee_saved_reg_proved(callee_entry, pn, _m92.group(1)):
                _sp92 = _m92
        _sp170 = callee_param_is_register_snapshot(callee_entry, pn) if (
            _sp is None and _sp92 is None) else None
"""

H2_BEFORE = """        if (pn.startswith('in_') or pn.startswith('machine_') or _sp or _sp92
                or pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')):"""
H2_AFTER = """        if (pn.startswith('in_') or pn.startswith('machine_') or _sp or _sp92 or _sp170
                or pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')):"""

H3_BEFORE = """            elif _sp92:
                reg = _sp92.group(1)
                notes.append('recognised the callee spelling %s as the register slot %s: its own lifted '
                             'unit assigns it from g->%s, so the caller owes exactly what an in_%s '
                             'position owes' % (pn, reg, reg, reg))
"""
H3_AFTER = """            elif _sp92:
                reg = _sp92.group(1)
                notes.append('recognised the callee spelling %s as the register slot %s: its own lifted '
                             'unit assigns it from g->%s, so the caller owes exactly what an in_%s '
                             'position owes' % (pn, reg, reg, reg))
            elif _sp170:
                reg = _sp170.group(1)
                notes.append(
                    'recognised the callee parameter %s as the register slot %s: its own unit states '
                    '`const uint32_t %s = g->%s;` at the entry, so the caller owes exactly what an in_%s '
                    'position owes (the name itself was not trusted - the statement was)'
                    % (pn, reg, pn, reg, reg))
"""

HUNKS = [(H0_BEFORE, H0_AFTER, 1), (H1_BEFORE, H1_AFTER, 1),
         (H2_BEFORE, H2_AFTER, 1), (H3_BEFORE, H3_AFTER, 1)]

MARKERS = [
    'def callee_param_is_register_snapshot(callee_entry, pn):',
    'PASS 170. Returns a match whose group(1) is the register, or None.',
    '_sp170 = callee_param_is_register_snapshot(callee_entry, pn) if (',
    'or _sp92 or _sp170',
    'elif _sp170:',
    '(the name itself was not trusted - the statement was)',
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


if __name__ == '__main__':
    main()
