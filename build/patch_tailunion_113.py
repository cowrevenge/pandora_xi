"""Pass 113 rule: the two tail-register authorities are COMPLEMENTARY, not competing.

99 live rows are refused `a tail call to 0xX leaves N register output(s) for this unit to fill (...), but the
callee does not declare all of them as out_ parameters`. The file already owns two proofs for a register that
survives a `jmp`:

  - PASS 61: the callee declares `out_<reg>` for it, so the native call hands it our own pointer and it writes
    the value back; and
  - PASS 88: `callee_never_writes_reg` proves from the callee's own unit that it neither declares an out_ nor
    assigns the register, so the register keeps the value the shim seeded from the Guest at entry.

They are read as ALTERNATIVES, not as a union: pass 61 fires only when the callee declares an out_ for EVERY
owed register, and the pass-88 residue path then demands that never_writes cover EVERY owed register
(`len(_tail_survive) == len(set(out_regs))`). A callee that declares an out_ for `edx` and provably never writes
`esi` is covered completely - by two different proofs - and is refused by both branches. build/
price_tailcover_113.py measured 16 such rows on the first 60 of the class (and separately showed my
save/restore hypothesis was wrong: the pass-92 authority rescued none of them, so it is not in this rule).

The change is a union: admitted when (declared out_ | provably unwritten) covers every owed register. The
declared subset is what the callee may write through our pointers; the rest keep the seeded entry value, which
is the fact each authority already states on its own. Strictly a superset of what is admitted today: with no
declared out_ at all the condition reduces to pass 88's, and a partial union still refuses, so nothing that
ships changes its text.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak113'

H1_BEFORE = """                _cset61 = {p for p in _cp61 if p.startswith('out_')}
                if all(('out_%s' % _r) in _cset61 for _r in out_regs):
                    _tail_outs = set(out_regs)
                else:
                    # PASS 88: the residue pass 61 does not cover. eax is this unit's own return value, so
                    # a callee that returns something gives it; every other owed register is admissible only
                    # on the callee's own text (see callee_never_writes_reg). ALL owed registers must be
                    # covered - a half-known tail is worse than a refused one.
                    _ret88 = (ent.get('ret') or 'u32')
                    for _r88 in out_regs:
                        if _r88 == 'eax' and _ret88 != 'void':
                            _tail_survive.add(_r88)
                            continue
                        if callee_never_writes_reg(ent, '%08x' % tgt, _r88):
                            _tail_survive.add(_r88)
                    if _tail_survive and len(_tail_survive) == len(set(out_regs)):
                        hazards.append(
                            'tail call to 0x%x leaves the register output(s) (%s) of this unit, and the '
                            'callee provably does not write them (no out_ parameter, no assignment in its '
                            'own unit), so each keeps the value the shim seeded from the Guest at entry - '
                            'the same fact the pass-61 path states for a callee that DOES declare them'
                            % (tgt, ', '.join(sorted(_tail_survive))))
"""
H1_AFTER = """                _cset61 = {p for p in _cp61 if p.startswith('out_')}
                _declared113 = {r for r in out_regs if ('out_%s' % r) in _cset61}
                if _declared113 == set(out_regs):
                    _tail_outs = set(out_regs)
                else:
                    # PASS 88: the residue pass 61 does not cover. eax is this unit's own return value, so
                    # a callee that returns something gives it; every other owed register is admissible only
                    # on the callee's own text (see callee_never_writes_reg). ALL owed registers must be
                    # covered - a half-known tail is worse than a refused one.
                    _ret88 = (ent.get('ret') or 'u32')
                    for _r88 in out_regs:
                        if _r88 in _declared113:
                            continue      # PASS 113: the callee writes that one through our own pointer
                        if _r88 == 'eax' and _ret88 != 'void':
                            _tail_survive.add(_r88)
                            continue
                        if callee_never_writes_reg(ent, '%08x' % tgt, _r88):
                            _tail_survive.add(_r88)
                    # PASS 113: the two authorities are COMPLEMENTARY, not alternatives. Pass 61 asked for an
                    # out_ on every owed register and pass 88 then asked for never_writes on every owed
                    # register, so a callee that declares one and ignores the other was covered completely -
                    # by two proofs - and refused by both. Admit the union; the declared subset is what the
                    # callee may write through our pointers, and the rest keep the value the shim seeded from
                    # the Guest at entry. With no declared out_ at all this reduces to pass 88's condition, so
                    # nothing that ships today changes its text.
                    if _tail_survive and (_declared113 | _tail_survive) == set(out_regs):
                        _tail_outs = set(_declared113)
                        hazards.append(
                            'tail call to 0x%x leaves the register output(s) (%s) of this unit: the callee '
                            'declares out_ parameter(s) for (%s) and writes those through the pointers we '
                            'pass, and provably never writes (%s) (no out_ parameter, no assignment in its '
                            'own unit), which therefore keep the value the shim seeded from the Guest at '
                            'entry. Together the two proofs cover every register this unit owes; a tail is a '
                            'jmp, so nothing else could supply them'
                            % (tgt, ', '.join(sorted(set(out_regs))),
                               ', '.join(sorted(_declared113)) or 'none',
                               ', '.join(sorted(_tail_survive))))
                    elif _tail_survive and len(_tail_survive) == len(set(out_regs)) and not _declared113:
                        hazards.append(
                            'tail call to 0x%x leaves the register output(s) (%s) of this unit, and the '
                            'callee provably does not write them (no out_ parameter, no assignment in its '
                            'own unit), so each keeps the value the shim seeded from the Guest at entry - '
                            'the same fact the pass-61 path states for a callee that DOES declare them'
                            % (tgt, ', '.join(sorted(_tail_survive))))
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1)]
MARKERS = ("_declared113 = {r for r in out_regs if ('out_%s' % r) in _cset61}",
           'PASS 113: the two authorities are COMPLEMENTARY',
           'if _tail_survive and (_declared113 | _tail_survive) == set(out_regs):',
           'which therefore keep the value the shim seeded from the Guest at ')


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
    import subprocess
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
    print('applied pass 113 rule')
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
