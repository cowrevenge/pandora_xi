"""Pass 114 rule: the bridge arity guard stops counting the callee's x87 plumbing as missing parameters.

The class (build/price_bridgeslack2_114.py, 80 live rows):

    bridge target 0x10015490 declares 8 parameter type(s) for 1 argument(s): 5 accounted for by its 2 register
    out-parameter(s) and the object, so 2 typed parameter(s) have no type in any table

The guard at nativeize.py:5823 subtracts FOUR counts - n_outs, n_in, self, block_entries - from the callee's
declared parameter types, and refuses when anything is left, on the grounds that a leftover is a parameter with
no type in any table. But the filler that call immediately reaches (conv_args -> fill_reg_tail, :4642) supplies
a FIFTH group by NAME, at :1971: pnx_st, pnx_top and pnx_fcw - this unit's x87 scratch slot, its stack top, and
0u for its control word - and records each as a hazard. Those three names sit in the callee's declared type list
and are nothing the call site pushes, so the guard was refusing 76 of the 80 rows in this class for parameters
the very next line of code would fill and document.

That is the same mistake its own comment already twice admits: "The first version of this rule counted two of
the four, so 41 units whose only missing thing was a parameter the shim supplies were refused for it." The
population here is that sentence, one group later.

Admitted only when the callee's OWN declaration names them (a callee that does not declare the trio gains
nothing), and only for the parameters the guard has left over - so the four groups already subtracted cannot be
double-credited. If the filler cannot actually supply one of them, conv_args still refuses below with its own
reason, which is why admitting here cannot ship a wrong call: the authority that decides is the one that fills.

Measured composition of the class: trio=3 on 76 rows, and the 4 rows that still fail need 1-2 PLAIN parameters
the site never carried - a genuine shortfall, left refused. The other name groups fill_reg_tail handles
(bare eax..ebp at :1822, sp0 at :1819) measured 0 in this class, so they are NOT added: the rule stays the
smallest one the population needs.
"""
import os
import py_compile
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak114'

H1_BEFORE = """def bridge_surplus_ceiling(hdr):
"""
H1_AFTER = '''def bridge_plumbing_params(declared):
    """How many of a callee\\'s declared parameters are its OWN x87 plumbing, not the caller\\'s to hand.

    fill_reg_tail (nativeize.py:1971) dispatches on the parameter NAME and supplies pnx_st (the unit\\'s x87
    scratch slot), pnx_top (its stack top) and pnx_fcw (0u, because its own unit never reads the control word
    outside the declaration) for every callee that declares them, recording each one as a hazard. They sit in
    the callee\\'s declared type list while being nothing the call site pushes, which is exactly what the bridge
    arity guard mistook for a parameter with no type in any table.

    The list is the callee\\'s own declaration, so a callee that does not name these gains nothing here; and
    these three spellings never start with in_/machine_/out_ and are never the object or the entry selector, so
    counting them cannot double-credit a group the guard already subtracted.
    """
    if not declared:
        return 0
    return len([p for p in declared if p in ('pnx_st', 'pnx_top', 'pnx_fcw')])


def bridge_surplus_ceiling(hdr):
'''

H2_BEFORE = """        _slack = _outs + _ins + (1 if ent.get('self') else 0) + (1 if ent.get('block_entries') else 0)
        if len(_at) and len(_at) - _slack > len(supplied):
"""
H2_AFTER = """        # PASS 114: the four groups above are not the groups the CALLER must hand. The filler this call
        # immediately reaches (conv_args -> fill_reg_tail, :4642) also supplies the callee's x87 plumbing by
        # NAME (:1971), and records it as a hazard; those parameters are in the callee's declared type list and
        # are nothing the site pushes. Counted from the callee's own declaration, so nothing is admitted for a
        # callee that does not name them - and if the filler cannot supply one, conv_args still refuses below
        # with its own reason. The authority that decides is the one that fills.
        _names114 = callee_params(ent.get('header'), ent.get('name'))
        _plumb114 = bridge_plumbing_params(_names114)
        _slack = _outs + _ins + (1 if ent.get('self') else 0) + (1 if ent.get('block_entries') else 0) \\
            + _plumb114
        if len(_at) and len(_at) - _slack > len(supplied):
"""

H3_BEFORE = """        callee_headers.add(ent['header'])
        hazards.append('real call to the bridge target 0x%x (%s), %d argument(s)%s'
"""
H3_AFTER = """        if _plumb114 and len(_at) - _slack <= len(supplied):
            hazards.append(
                '0x%x: %d of the parameters it declares are its own x87 plumbing (pnx_st / pnx_top / pnx_fcw), '
                'which fill_reg_tail supplies for every callee that declares them - this unit\\'s x87 scratch '
                'slot, its stack top, and 0u for a control word its own body never reads outside the '
                'declaration. They are in the callee\\'s declared list and are not words this site pushes, so '
                'the arity check above no longer counts them as missing; if the filler ever cannot supply one, '
                'that call refuses with its own reason' % (tgt, _plumb114))
        callee_headers.add(ent['header'])
        hazards.append('real call to the bridge target 0x%x (%s), %d argument(s)%s'
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1), (H3_BEFORE, H3_AFTER, 1)]
MARKERS = ('def bridge_plumbing_params(declared):', 'PASS 114: the four groups above are not the groups',
           '_plumb114 = bridge_plumbing_params(_names114)',
           'are its own x87 plumbing (pnx_st / pnx_top / pnx_fcw)',
           'The authority that decides is the one that fills')


def _read():
    raw = open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    open(TARGET, 'w', encoding='utf-8', newline='').write(
        text.replace('\n', '\r\n') if crlf else text)


def apply():
    text, crlf = _read()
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
    bad = sorted({hex(ord(c)) for c in new if ord(c) < 32 and c not in '\t\n\r'})
    if bad:
        raise SystemExit('control character(s) %s - a non-raw escape in the patch script' % ', '.join(bad))
    compile(new, TARGET, 'exec')
    tmp = os.path.join(ROOT, 'build', '_import_gate_nativeize.py')
    open(tmp, 'w', encoding='utf-8', newline='').write(new)
    gate = subprocess.run([sys.executable, '-c',
                           'import sys; sys.path.insert(0, %r); import _import_gate_nativeize'
                           % os.path.dirname(tmp)],
                          capture_output=True, text=True, timeout=240)
    if gate.returncode != 0:
        raise SystemExit('the text to be written does not IMPORT: %s'
                         % (gate.stderr.strip().splitlines()[-1] if gate.stderr else 'unknown'))
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    _write(new, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 114 rule (bridge x87 plumbing not counted as missing)')
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s' % os.path.basename(BAK))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text, _ = _read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
