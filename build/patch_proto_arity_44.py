"""Pass 44: when the site matches the callees C PROTOTYPE, let the compiler be the referee.

`callee 0xX declares N input(s), the call site supplies M` is the second largest class in the census (2,670
clauses; 847 rows in shapes with readable evidence, 596 of them fitting the register in/out slots). Pass 32 fixed
two shapes and deliberately refused the rest, because widening an arithmetic comparison until it accepts something
is how a generator starts inventing arity.

The way to accept without inventing anything: the callee is an INSTALLED native unit, so its generated header
states a real C prototype. If the number of arguments the site writes equals the number of parameters that
prototype declares, the site is not "more than the registry counts" - it is exactly what the callee accepts, and
the registry's `declared` simply counts a narrower thing (inputs, not the register in/out slots the C function
also takes). And the claim is then checked by the COMPILER, not by me: if the prototype and the call disagree,
x64 fails the unit instead of it silently shipping a wrong call.

Guards, each load-bearing:

  * the callee must be installed AND its header must yield a non-empty parameter list through `callee_params` -
    the same reader pass 32 uses. No header, no evidence, no acceptance: it refuses exactly as today.
  * the counts must be EQUAL, not merely compatible. No ranges, no clamping, no "close enough".
  * the difference must be explicable by what the registry says the callee also takes - register in/out slots,
    the object, or a block-entry selector - so a surplus that nothing accounts for still refuses (the price
    census measured 283 rows of `NOTHING READABLE`, which stay refused).

`prototype_arity_ok` is module level so the control asks the SAME decision the shipped code makes.
"""
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BACKUP = TARGET + '.bak44proto'

BEFORE_C = """def header_arity_fix(helper, ent, supplied, declared, tgt=None):"""

AFTER_C = '''def prototype_arity_ok(ent, supplied):
    """Does the call site write exactly as many arguments as the callees C prototype declares?

    Module level so the control measures the same decision the shipped code makes (the pass-31 lesson: a probe
    that re-implements the predicate agrees by construction, not by measurement).

    The registry `declared` counts INPUTS. A generated native unit ALSO takes parameters for the register
    in/out slots it reads and writes, so a site that supplies more than `declared` is not automatically wrong -
    but the only thing that may account for the surplus is what the registry itself says the callee takes:
    n_in, n_outs, the object, the block-entry selector. Equality with the header prototype is necessary, and
    that surplus test is what keeps a surplus nothing explains (283 census rows) refused.
    """
    if not ent or supplied is None:
        return False
    prm = callee_params(ent.get('header'), ent.get('name'))
    if not prm:
        return False                                   # no header, no evidence, no acceptance
    if len(prm) != len(supplied):
        return False                                   # EQUAL or nothing
    surplus = len(supplied) - ((1 if ent.get('self') else 0)
                               + int(ent.get('n_plain') or 0) + int(ent.get('n_stack') or 0))
    if surplus < 0:
        return False
    accounted = int(ent.get('n_in') or 0) + int(ent.get('n_outs') or 0) \\
        + (1 if ent.get('block_entries') else 0) + (1 if ent.get('self') else 0)
    return surplus <= accounted


def header_arity_fix(helper, ent, supplied, declared, tgt=None):'''

BEFORE_A = """        if declared != len(supplied):
            problems.append('callee 0x%x declares %d input(s), the call site supplies %d (%s)'
                            % (tgt, declared, len(supplied), helper))
            return None
"""
AFTER_A = """        if declared != len(supplied):
            # pass 44: the registry counts INPUTS, while the callee is an installed native unit whose generated
            # header declares a C prototype that also carries the register in/out slots. If the site writes
            # exactly that many arguments, the call is checked by the compiler against the real prototype, which
            # is a stronger referee than an arithmetic agreement I wrote. Everything else still refuses.
            if prototype_arity_ok(ent, supplied):
                hazards.append(
                    'arity taken from the callees C prototype (%d parameter(s) in %s) rather than the registry '
                    'input count (%d): the extra argument(s) are the register in/out slots the message does not '
                    'count (n_in %s, n_outs %s%s), and the compiler checks the call against that prototype'
                    % (len(callee_params(ent.get('header'), ent.get('name'))), ent.get('header'), declared,
                       ent.get('n_in'), ent.get('n_outs'),
                       ', block-entry selector' if ent.get('block_entries') else ''))
            else:
                problems.append('callee 0x%x declares %d input(s), the call site supplies %d (%s)'
                                % (tgt, declared, len(supplied), helper))
                return None
"""

HUNKS = [(BEFORE_C, AFTER_C, 1), (BEFORE_A, AFTER_A, 1)]
MARKERS = ('def prototype_arity_ok(ent, supplied):', 'if prototype_arity_ok(ent, supplied):',
           'arity taken from the callees C prototype')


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
