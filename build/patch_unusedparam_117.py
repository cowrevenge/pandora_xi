"""Pass 117 rule: a parameter the callee provably never reads is not an input the caller owes.

The class (build/price_unusedparam2_117.py, 50 live rows) is the last refusal in fill_reg_tail:

    callee 0x100555b0 reads/writes machine registers (n_in 1, n_outs 1): the callee declares self, arg, sp0,
    arg_0x4, out_eax and callee parameter sp0 is neither a register slot we model nor a call argument

By the time control reaches it (:2231) every name-mapping rule has failed: it is not `self`, not `pnx_entry`,
not a register slot in any of its four spellings (`in_R`, `machine_R`, `callee_R`/`entry_R`, `saved_R` proved),
not a bare register, not an `arg_0xN` with a pushed word behind it (pass 58), and not a stack word the callee's
adapter says it reads from the frame (passes 93 and 99). What is left is a name in the callee's declaration that
this site cannot name - and 29 of the 50 rows die on a parameter the callee never even looks at.

The authority is already in this file and already used for exactly this question:
`callee_param_proved_unused(callee, entry, name)` (:1431) reads the callees OWN generated unit and answers
"does it never read this parameter outside its declaration?" - the proof the FPU control word rides on - and its
sibling `callee_param_written_first` is what pass 91 uses one branch above (:2151) to hand a typed zero for a
deficit position. This pass asks the FIRST of those at the final refusal, where no one had thought to ask it.

So a value that provably reaches no branch, no store and no return in the callees own text is filled with a
typed zero and the claim is recorded - a statement about that text, not a guess about the guest. Fail closed
everywhere the proof cannot be asked: no callee row, no header, no unit file, or the callee reads the name.

Shape of the zero follows the callees declared type (the compile arm caught the pointer case for pass 99): a
pointer parameter gets `(T)0`, a non-integer scalar gets `(T)0`, an integer gets `0u`.

Measured population: 29 of 50 rows have the named parameter proved unused; the other 21 are rows where the
callee really does read it, and they keep this refusal - which is the point of asking the callee instead of
trusting the census.
"""
import os
import py_compile
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak117'

H1_BEFORE = """        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn
"""
H1_AFTER = """        # PASS 117: before refusing a name this site cannot map, ask the one question the callee can
        # answer. Every naming rule above has failed, so this is not a slot we forgot - and the callee's own
        # unit says whether it ever looks at the parameter. callee_param_proved_unused (:1431) is the
        # authority this file already uses for the FPU control word, and its sibling is what pass 91 hands a
        # typed zero with one branch above (:2151); asking it HERE, at the final refusal, was the missing
        # half. A value the callee never reads outside its declaration reaches no branch, no store and no
        # return, so the zero is a statement about that text. Fail closed when the proof cannot be asked:
        # no callee, no header, no unit file, or the name is read.
        if callee and callee_entry and callee_param_proved_unused(callee, callee_entry, pn):
            _ty117 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
            if not _ty117 and callee:
                _all117 = callee_param_types(callee.get('header'), callee.get('name')) or []
                _ty117 = (_all117[len(_all117) - len(tail) + _ti]
                          if _all117 and len(_all117) >= len(tail) else '') or ''
            _ty117 = _ty117.strip()
            if _ty117.endswith('*'):
                vals.append('(%s)0' % _ty117[:-1].strip())
            elif _ty117 and not re.fullmatch(
                    r'(?:const\\s+)?(?:u?int(?:8|16|32|64)_t|unsigned|signed|char|short|long'
                    r'(?:\\s+long)?|size_t|_Bool|bool)(?:\\s+\\w+)*', _ty117):
                vals.append('(%s)0' % _ty117)
            else:
                vals.append('0u')
            notes.append(
                'gives the callee its parameter %s a typed zero: its own installed unit declares that '
                'parameter and never reads it outside the declaration%s, so no branch, store or return in '
                'the callee can observe what this call carries. The name is not a register slot in any of '
                'the four spellings, not the object, and not a word this site pushed - the callee is the '
                'only thing that could say whether it matters, and it says it does not'
                % (pn, (' (declared %s)' % _ty117) if _ty117 else ''))
            continue
        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1)]
MARKERS = ("# PASS 117: before refusing a name this site cannot map",
           'if callee and callee_entry and callee_param_proved_unused(callee, callee_entry, pn):',
           "gives the callee its parameter %s a typed zero: its own installed unit declares that ",
           "and never reads it outside the declaration",
           "only thing that could say whether it matters, and it says it does not")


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
    print('applied pass 117 rule (a parameter the callee never reads is filled, not refused)')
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
