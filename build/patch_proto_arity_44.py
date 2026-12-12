"""Pass 44 (second attempt): accept a call site when the callees PROTOTYPE can place every argument.

The first attempt required the site to write EXACTLY as many arguments as the header prototype declares, and the
control proved it dead: 0 of 45 rows shipped because of it. The reason, read off three real cases in
build/why_arity_44.py, is that the two quantities are not the same thing:

  * at the refusal site, `supplied` is the list of STACK arguments after the helper stripped its register values;
  * `callee_params` returns the callees FULL prototype, which in this generator includes its own spellings for
    machine state: `in_*` / `machine_*` register inputs, `out_*` register outputs, and the `pnx_entry` selector.

So the rule is a SPLIT of the prototype, not an equality with it:

    positional = parameters that are not the selector and not in_/machine_/out_   (what `declared` counts)
    reg_ins    = the in_/machine_ parameters                                      (register inputs the site MAY
                                                                                   hand values to)
    accept  <=>  len(supplied) >= len(positional) and len(supplied) - len(positional) <= len(reg_ins)

A site may fill the callees declared register INPUT slots - that is what a register-passing call means - and never
the outputs or the selector, which conv_args fills from scratch slots. Nothing readable, nothing accepted: no
header, no acceptance; a surplus with no declared register-input parameter to land in, refuse (the 283 census
rows the price called `NOTHING READABLE`).

The claims are still handed to the compiler: the emitted call is checked against the installed prototype, so a
wrong arity is an x64 error rather than a silent mis-compilation, and the controls compile arm is where that is
paid for. `prototype_arity_ok` stays module level so the control measures the same function the shipped code
calls.
"""
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BACKUP = TARGET + '.bak44b'

BEFORE_C = """def header_arity_fix(helper, ent, supplied, declared, tgt=None):"""

AFTER_C = '''def prototype_arity_ok(ent, supplied):
    """Can every argument the site writes be placed in a parameter the callee DECLARES?

    Module level so the control measures the same decision the shipped code makes (the pass-31 lesson: a probe
    that re-implements the predicate agrees by construction, not by measurement).

    The callee is an installed native unit, so its generated header states a real C prototype. That prototype has
    two kinds of parameter: POSITIONAL ones (the inputs the registry counts as self + n_plain + n_stack) and this
    generators own spellings for machine state - `in_*` / `machine_*` register inputs, `out_*` register outputs,
    and the `pnx_entry` block selector. The site may legitimately hand values to the register INPUTS (that is
    what a register-passing call means), but never to the outputs or the selector, which conv_args fills from
    scratch slots.

    Accept exactly when the arguments cover the positional parameters and the surplus fits inside the declared
    register-input count. Equality with the whole prototype is NOT the test - that was the first attempt, and it
    matched nothing (attributable 0 of 45) because `supplied` here is the stack list after the helper stripped
    its register values.
    """
    if not ent or not supplied:
        return False
    prm = callee_params(ent.get('header'), ent.get('name'))
    if not prm:
        return False                                   # no header, no evidence, no acceptance
    positional = [p for p in prm
                  if p != 'pnx_entry' and not p.startswith(('in_', 'machine_', 'out_'))]
    reg_ins = [p for p in prm if p.startswith(('in_', 'machine_'))]
    if len(supplied) < len(positional):
        return False
    return (len(supplied) - len(positional)) <= len(reg_ins)


def header_arity_fix(helper, ent, supplied, declared, tgt=None):'''

BEFORE_A = """        if declared != len(supplied):
            problems.append('callee 0x%x declares %d input(s), the call site supplies %d (%s)'
                            % (tgt, declared, len(supplied), helper))
            return None
"""
AFTER_A = """        if declared != len(supplied):
            # pass 44: the registry counts INPUTS; the callee is an installed native unit whose generated header
            # also declares parameters for the machine state it reads. If every argument the site writes can be
            # placed in a parameter the callee declares - positional first, then its declared register INPUT
            # slots - the call is legitimate and the compiler checks it against that prototype. A surplus with
            # nowhere to land still refuses, exactly as it does today.
            _prm44 = callee_params(ent.get('header'), ent.get('name')) or []
            if prototype_arity_ok(ent, supplied):
                _pos44 = [p for p in _prm44
                          if p != 'pnx_entry' and not p.startswith(('in_', 'machine_', 'out_'))]
                _rin44 = [p for p in _prm44 if p.startswith(('in_', 'machine_'))]
                hazards.append(
                    'arity taken from the callees C prototype (%s): %d positional parameter(s) plus %d of its %d '
                    'declared register-input slot(s) %s carry the %d argument(s) the site writes, which the '
                    'registry input count (%d) does not cover; the compiler checks the call against that '
                    'prototype' % (ent.get('header'), len(_pos44), len(supplied) - len(_pos44), len(_rin44),
                                   _rin44, len(supplied), declared))
            else:
                problems.append('callee 0x%x declares %d input(s), the call site supplies %d (%s)'
                                % (tgt, declared, len(supplied), helper))
                return None
"""

HUNKS = [(BEFORE_C, AFTER_C, 1), (BEFORE_A, AFTER_A, 1)]
MARKERS = ('def prototype_arity_ok(ent, supplied):', 'if prototype_arity_ok(ent, supplied):',
           'declared register-input slot(s)', "positional = [p for p in prm")


def apply_patch():
    text = open(TARGET, encoding='utf-8').read()
    for before, after, count in HUNKS:
        got = text.count(before)
        if got != count:
            print('anchor found %d times, expected %d:\n%s' % (got, count, before[:170]))
            return 1
    if not os.path.exists(BACKUP):
        shutil.copy2(TARGET, BACKUP)
    out = text
    for before, after, _c in HUNKS:
        out = out.replace(before, after)
    for marker in MARKERS:
        if marker not in out:
            print('hunk did not land (proved before the write): %s' % marker[:60])
            return 1
    try:
        compile(out, TARGET, 'exec')
    except SyntaxError as exc:
        print('patched file does not compile: %s' % exc)
        return 1
    open(TARGET, 'w', encoding='utf-8').write(out)
    print('patched and compiles: %d -> %d bytes' % (os.path.getsize(BACKUP), os.path.getsize(TARGET)))
    return 0


def revert():
    if os.path.exists(BACKUP):
        shutil.copy2(BACKUP, TARGET)
        print('reverted from %s' % os.path.basename(BACKUP))
        return 0
    print('no backup at %s' % os.path.basename(BACKUP))
    return 1


if __name__ == '__main__':
    if '--revert' in sys.argv:
        sys.exit(revert())
    sys.exit(apply_patch())
