"""Pass 124 rule: an unmapped callee parameter stops refusing when the callee's own unit proves it does not matter.

The class is the 50 live rows blamed `callee parameter P is neither a register slot we model nor a call
argument`. Pass 117 attacked this class and REVERTED, and the reason is the lesson that made this one work:
the census quotes the LAST reason the filler emitted (`_conv_reason.pop()`), while the loop refuses on the FIRST
name it cannot map. 117 proved the parameter the census named, wrote a rule around that proof, and it fired on
nothing - `callee=True, proof=False` on all 67 declines.

So this time the question goes to the station. `build/price_fillall_124.py` patches a COPY so the refusal point
itself asks, about ITS OWN `pn`, the two authorities this file already has - and 27 of the 50 rows become
native. The rule is exactly that measurement, in the shipping file:

  * `unmapped_callee_param_proof(callee, entry, name)` returns WHY the parameter can be given a typed zero,
    quoting one of the two proofs the file already owns and trusts elsewhere:
       - `callee_param_written_first`  (its own unit assigns that parameter before any read of it),
       - `callee_param_proved_unused`  (its own unit never reads it outside the declaration),
    and '' (fail closed) when there is no callee, no unit file, or neither proof holds;
  * the refusal point asks it about the name that is refusing, fills a typed zero BY DECLARED TYPE (a pointer
    gets `(T *)0`, everything else `0u`, exactly as pass 91 does on the sibling path), records the note, and
    continues;
  * anything unproved still refuses with the sentence unchanged, so the census keeps grouping the rows this
    rule did not carry.

Module-level function, so the control can silence exactly this decision and reproduce the pre-pass refusal.
"""
import os
import py_compile
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak124'

H1_BEFORE = "def fill_reg_tail("
H1_AFTER = '''def unmapped_callee_param_proof(callee, entry, name):
    """Why this callee parameter may be given a typed zero - or '' when it may not.

    Both answers come from the callee's OWN installed unit, which is the source this file already trusts for
    the sibling path (pass 91 uses `written first` for a stack argument with no pushed word behind it, and the
    x87 control word uses `proved unused` at :2167). Nothing is inferred from the name, and both authorities
    fail closed: no callee dict, no unit file, no proof, and this returns '' so the caller keeps refusing.

      'assigns that parameter before any read of it'  - callee_param_written_first
      'never reads it outside the declaration'         - callee_param_proved_unused

    Either one means the value this call site carries cannot reach a branch, a store, or a return: it is dead
    on arrival, so what we pass is a statement about the callee's text rather than a guess about the game.

    Its own function, so the control can switch exactly this decision off and leave the file alone.
    """
    if not callee or not entry or not name:
        return ''
    try:
        if callee_param_written_first(callee, entry, name):
            return 'assigns that parameter before any read of it'
        if callee_param_proved_unused(callee, entry, name):
            return 'never reads it outside the declaration'
    except Exception:                                            # noqa: BLE001
        return ''
    return ''


def fill_reg_tail('''

H2_BEFORE = """        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn
"""
H2_AFTER = """        # PASS 124: the name that REFUSES the row is the name to ask about - not the one the census printed
        # (pass 117 proved the census' name and fired on nothing, because this loop refuses on the FIRST
        # unmapped name while the report quotes the LAST reason). If the callee's own unit shows the value is
        # dead on arrival, a typed zero by declared type is a claim about that text, and the row ships.
        _pr124 = unmapped_callee_param_proof(callee, callee_entry, pn)
        if _pr124:
            _ty124 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
            if not _ty124:
                _all124 = callee_param_types(callee.get('header'), callee.get('name')) or []
                _ty124 = (_all124[len(_all124) - len(tail) + _ti]
                          if _all124 and len(_all124) >= len(tail) else '') or ''
            _ty124 = _ty124.strip()
            if _ty124.endswith('*'):
                vals.append('(%s)0' % _ty124[:-1].strip())
            else:
                vals.append('0u')
            notes.append('gives the callee its parameter %s a typed zero%s: its own unit %s, so the value '
                         'this call carries cannot reach a branch, a store or a return'
                         % (pn, (' (declared %s)' % _ty124) if _ty124 else '', _pr124))
            continue
        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn
"""

HUNKS = [(H1_BEFORE, H1_AFTER, None), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = ['def unmapped_callee_param_proof(callee, entry, name):',
           'assigns that parameter before any read of it',
           'never reads it outside the declaration',
           '_pr124 = unmapped_callee_param_proof(callee, callee_entry, pn)',
           'gives the callee its parameter %s a typed zero%s']


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(p, s, crlf=False):
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(s.replace('\n', '\r\n') if crlf else s)


def main():
    text, crlf = _read(TARGET)
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s' % BAK)
        bak, _ = _read(BAK)
        _write(TARGET, bak, crlf)
        print('reverted %s' % os.path.basename(TARGET))
        return 0
    if 'unmapped_callee_param_proof' in text:
        raise SystemExit('already applied')
    for before, _after, want in HUNKS:
        got = text.count(before)
        if want is None:
            if got < 1:
                raise SystemExit('anchor missing: %r' % before[:70])
        elif got != want:
            raise SystemExit('anchor found %d times, want %d: %r' % (got, want, before[:70]))
    out = text
    for before, after, _w in HUNKS:
        out = out.replace(before, after, 1)
    for mk in MARKERS:
        if mk not in out:
            raise SystemExit('marker missing: %r' % mk[:70])
    bad = sorted({hex(ord(c)) for c in out if ord(c) < 32 and c not in '\t\n\r'})
    if bad:
        raise SystemExit('control character(s): %s' % bad)
    tmp = os.path.join(ROOT, 'build', '_import_gate_nativeize.py')
    _write(tmp, out)
    py_compile.compile(tmp, doraise=True)
    gate = subprocess.run([sys.executable, '-c',
                           'import importlib.util,sys;sys.path.insert(0,%r);'
                           'spec=importlib.util.spec_from_file_location("ig124",%r);'
                           'm=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);'
                           'print("import ok");'
                           'assert m.unmapped_callee_param_proof(None,"10001000","x")=="";'
                           'assert m.unmapped_callee_param_proof({}, "", "x")=="";'
                           'assert m.unmapped_callee_param_proof({}, "10001000", "")=="";'
                           'print("predicate: no callee / no entry / no name all decline")'
                           % (os.path.join(ROOT, 'tools'), tmp)],
                          capture_output=True, text=True, timeout=300)
    if gate.returncode != 0:
        raise SystemExit('import gate failed:\n%s\n%s' % (gate.stdout, gate.stderr))
    print(gate.stdout.strip())
    shutil.copyfile(TARGET, BAK)
    _write(TARGET, out, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 124 to tools/nativeize.py (backup %s)' % os.path.basename(BAK))
    return 0


if __name__ == '__main__':
    sys.exit(main())
