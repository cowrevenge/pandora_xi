"""Pass 115 rule: the reverse tail direction - a void callee can still give this unit its return value.

The refusal (nativeize.py:5195) and the comment that priced it and walked past it (PASS 95, :5187):

    a tail call to 0x10265a50 cannot give this unit what it must return (the callee returns void, this unit
    returns u32)

    'The other direction stays refused: RET_KINDS["u32"] compares all 32 bits of eax, and a callee that
     declares void hands us none of them ... Admitting it needs a register-survival proof plus the
     shim-seeded out_eax, which is a different rule.'

Here is that rule. A tail is a jmp, so the value this unit returns is the guest's eax AFTER the callee's ret.
Two authorities in this file already say what that value is, and they are exactly the two pass 113 had to be
taught to UNION:

  A. the callee declares `out_eax`  - it writes the word WE hand it (the tail-output mechanism at :5293
     declares the parameter and the shim seeds and copies it back at :6985), so after the jmp the value is in
     our own parameter: `return *out_eax`;
  B. the callee provably never writes eax (callee_never_writes_reg, :1364) - then eax after its ret is eax at
     this site, which is the value the shim seeded into out_eax at entry, or the value this unit itself stored
     there via `g->eax = X` (which the rewrite already turns into `*out_eax = X`). Same return, different reason.

Both need this unit to DECLARE out_eax, and out_regs is the one set that does it - the signature loop reads it
(:5293) and the shim marshals it (:6985). So the decision is taken BEFORE the pass-61/113 block runs, so that
block sees eax among the owed registers and passes the pointer to a callee that declares it; with the decision
taken after, conv_args would never have been told to hand the word over and proof A would be vacuous. That
placement is part of the rule (pass 112 learned that the hard way).

Everything stays fail-closed: no header, neither proof, or another owed register covered by nothing still
refuses - and the row keeps the sentence above, which is why the control's predicate arm can ask for it.
"""
import os
import py_compile
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak115'

H0_BEFORE = """def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
"""
H0_AFTER = '''def reverse_tail_eax_proof(callee, callee_entry, unit_ret):
    """Can a VOID callee still supply the value this unit has to return? ('declared'|'never-written', why) or (None, '').

    A tail is a jmp, so what this unit returns is the guests eax AFTER the callees ret. When the callee
    declares void it hands us none of those 32 bits directly - which is why this direction was refused - but two
    authorities already in this file say what that word is, and they are the same two pass 113 had to be taught
    to union:

      'declared'       the callee declares `out_eax`: the tail-output path passes THIS UNITS OWN parameter to it
                       (out_regs becomes `uint32_t *out_eax` at :5293, seeded and copied back by the shim at
                       :6985), so after the jmp the value is in a word we hold;
      'never-written'  callee_never_writes_reg proves the callee does not touch eax at all, so the register
                       keeps the value it had at this site - the one the shim seeded from the Guest at entry, or
                       the one this unit stored itself through `g->eax = X` (the rewrite renders that as
                       `*out_eax = X`).

    Fail closed in every other case: no callee, no header, a callee that is not the void direction, or a callee
    that writes eax without declaring where. This is its own function so its control can switch EXACTLY this
    decision off and reproduce the pre-pass refusal, with nothing else in the file perturbed.
    """
    if not isinstance(callee, dict) or unit_ret == 'void':
        return None, ''
    if (callee.get('ret') or 'u32') != 'void':
        return None, ''                      # the ordinary direction - not this rules to answer
    ps = callee_params(callee.get('header'), callee.get('name'))
    if ps is None:
        return None, ''                      # nothing says what it declares, so nothing is proved
    if 'out_eax' in set(ps):
        return 'declared', ('it declares out_eax, so it writes the word we hand it: the tail-output path '
                            'passes this units own parameter, which the shim seeds and copies back')
    if callee_never_writes_reg(callee, callee_entry, 'eax'):
        return 'never-written', ('it provably never writes eax (no out_ parameter, no assignment in its own '
                                 'unit), so the register keeps the value it had at this site: the one the shim '
                                 'seeded from the Guest at entry, or the one this unit stored through *out_eax')
    return None, ''


def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
'''

H1_BEFORE = """        _tail_outs = set()
        # PASS 88: registers the callee provably does not write. Defined here so every later branch of
        # this function sees the same value whether or not the tail path ran.
        _tail_survive = set()
        if helper == 'cow_tailcall' and out_regs:
"""
H1_AFTER = """        _tail_outs = set()
        # PASS 88: registers the callee provably does not write. Defined here so every later branch of
        # this function sees the same value whether or not the tail path ran.
        _tail_survive = set()
        # PASS 115: the reverse direction pass 95 named and left unpriced ("Admitting it needs a
        # register-survival proof plus the shim-seeded out_eax, which is a different rule"). Take the decision
        # BEFORE the pass-61/113 block: that block reads out_regs to decide which pointers to hand over, so if
        # eax is to be written by a callee that declares out_eax, it has to be owed by then. Placement is part
        # of the rule - pass 112 wrote a correct rule in the wrong station and it fired on nothing.
        _rev115 = None
        _rev115why = ''
        if helper == 'cow_tailcall':
            _rev115, _rev115why = reverse_tail_eax_proof(ent, '%08x' % tgt, ret_kind)
            if _rev115:
                # declare the word on this unit: out_regs is the set the signature loop turns into
                # `uint32_t *out_<reg>` (:5293) and the shim into a seeded, copied-back local (:6985)
                out_regs.add('eax')
        if helper == 'cow_tailcall' and out_regs:
"""

H2_BEFORE = """            problems.append('a tail call to 0x%x cannot give this unit what it must return (the '
                            'callee returns %s, this unit returns %s)' % (tgt, _cret, ret_kind))
            return None
"""
H2_AFTER = """            if _rev115:
                hazards.append(
                    'tail call to 0x%x (%s): the callee returns void but this unit must return %s, and eax '
                    'after its ret is still known - %s. So the native form is the call followed by '
                    '`return *out_eax`, with out_eax declared on this unit for exactly that reason. A tail is '
                    'a jmp, so nothing else could supply the value; if this proof ever stops holding the row '
                    'falls back to the refusal this comment replaces' % (tgt, ent['name'], ret_kind, _rev115why))
                # ONE form for both placements, deliberately not keyed on `in_return`. Where the lift already
                # wrote `return cow_tailcall(...)`, this files own splice-time guard (:5604, which re-checks
                # the LIVE text) drops my `return` and the lifts stays, so both contexts end up reading
                # `return (f(), *out_eax);`. The flag alone was not enough: on two of the 26 rows (103277d0,
                # 10328070) a station handed in_return=False for a span whose emitted line plainly began with
                # a return, and x64 then said `returning void from a function with incompatible result type` -
                # which is why the comma expression is parenthesised and the return is left to the guard.
                return 'return (%s, *out_eax)' % _call
            problems.append('a tail call to 0x%x cannot give this unit what it must return (the '
                            'callee returns %s, this unit returns %s)' % (tgt, _cret, ret_kind))
            return None
"""

HUNKS = [(H0_BEFORE, H0_AFTER, 1), (H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = ('def reverse_tail_eax_proof(callee, callee_entry, unit_ret):',
           "return 'declared', ('it declares out_eax",
           "return 'never-written', ('it provably never writes eax",
           '_rev115, _rev115why = reverse_tail_eax_proof(ent,',
           "return 'return (%s, *out_eax)' % _call",
           'the comma expression is parenthesised and the return is left to the guard',
           'falls back to the refusal this comment replaces')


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
    print('applied pass 115 rule (reverse tail return via the two eax proofs)')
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
