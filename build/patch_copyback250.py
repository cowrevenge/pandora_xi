"""Pass 250: stop the shim resurrecting a register the unit never claimed.

THE DEFECT (two rows, one mechanism, read off the raw harness lines).

  102e1021 (439 B) vendor lift:
      result = cow_thiscall_cdecl(g, COW_IMG(0x102e0f9cu), self, 0u);
      g->edx = g->edx;                      <-- a guest NO-OP
  our generated unit:
      result = pnx_gcall(0x102e0f9cu, 0x0u, 0u, 0u, 0u, 0u);
      *out_edx = in_edx;                    <-- our rewrite of that no-op

  10011950 (910 B) never writes out_edx at all; it only reads `(*out_edx)` to feed callees.

  In both, the shim (tools/nativeize.py:10002-10008) still does
      uint32_t out_edx_v = g->edx;          (seeded at ENTRY, before the body ran)
      ... body, which calls a callee that writes g->edx ...
      g->edx = out_edx_v;                   (emitted for EVERY entry of `outs`)
  so side B publishes the ENTRY value over what the callee legitimately left, while side A - which has no
  such line - keeps the callee's value. The judge's own raw line says exactly that:
      reg=edx 00000000/ffffffff  with in=...,edx:ffffffff,...  esp equal, blocks 2/2
  (A changed it, B returned the input).

THE RULE, at the emission site, in the station: copy back an out_<reg> only when the UNIT claims that
register - it assigns `*out_r` to something other than the entry-seeded `in_r`, or it hands the POINTER to a
callee (which writes through it). The two shapes that are not a claim:
  'never'         no write and no pointer passed  -> the copy-back alone is the restore
  'noop-restore'  the only write is `*out_r = in_r;`, our rewrite of the vendor's `g->R = g->R;`
Both mean: the guest never wrote that register at the end, so neither may we.

Switch PNX_COPYBACK250 (default OFF for this pass; the release decision is made from the two-sided
measurement, not from this file). PNX_COPYBACK250_DEBUG=1 prints, per row, which outputs are skipped and
which shape each had, so an inert rule cannot hide. The predicate is MODULE-LEVEL (`out_claimed_250`) so the
control asks the SHIPPING function instead of re-implementing it - the mistake that produced pass 146's
inert rule and pass 246's refuted theory.

Fail-closed: if the register name cannot be classified confidently the copy-back is KEPT (today's behaviour).
Measured population before shipping (build/copyback250.py): 2,463 failed rows and 137 GOLD rows carry the
shape, so gold-stays-gold is the arm that decides, and 21 of `raw|edx` plus 64 of `calls|edx` sit in it.
"""
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak250'
NL = chr(10)

HELPER = '''
# --- PASS 250: does the unit actually claim this output register? -------------------------------
# Module level so a control can ask the SHIPPING predicate instead of re-implementing it (the pass-146 and
# pass-246 lesson: a probe that re-solves the question is a second implementation, and it drifts).
def copyback250_on():
    """The switch, read at CALL time so a control can flip it between renders in one process."""
    return (os.environ.get('PNX_COPYBACK250') or '0').strip().lower() in ('1', 'on', 'yes', 'true')


def _cb250_write_pat(rr):
    # CONCATENATED, never %-formatted: the operator alternation contains a literal '%', and %-formatting
    # that string raises "not enough arguments for format string" at run time - py_compile cannot see it.
    return r'\\*\\s*out_' + rr + r'\\s*(?:\\+|-|\\*|/|%|&|\\^|\\||<<|>>)?='


def _cb250_passed_pat(rr):
    return r'(?:&out_' + rr + r'\\b|[(,]\\s*out_' + rr + r'\\b)'


def _cb250_noop_pat(rr):
    # capture the whole right-hand side; the entry-restore test below normalises it instead of trying to
    # enumerate cast spellings (the KNOWN ANSWERS gate caught the first version missing
    # `(uint32_t)(uintptr_t)(in_edx)`, which is the house form).
    return r'\\*\\s*out_' + rr + r'\\s*=\\s*([^;]*);'


_CB250_CAST = (r'u?int(?:8|16|32|64)_t|uintptr_t|intptr_t|unsigned|signed|char|short|long'
               r'|float|double|_Bool|void')


def _cb250_is_entry_restore(rhs, reg):
    """True when `rhs` is just the entry-seeded input, whatever casts and parentheses wrap it.

    Parentheses and cast TYPE tokens are removed; if what remains is exactly `in_<reg>`, the write says
    nothing the entry did not already say. A call or an expression leaves tokens behind (`f(in_edx)` becomes
    `fin_edx`, `t12 + 1u` stays `t12+1u`), so this cannot mistake a real claim for a restore.
    """
    t = re.sub(r'[()]', ' ', rhs)          # a SPACE, not nothing: `uint32_t)(uintptr_t` would otherwise
                                           # glue into one word token and defeat the cast strip below
    t = re.sub(r'\\b(?:' + _CB250_CAST + r')\\b', '', t)
    t = re.sub(r'\\s+', '', t)
    return t == ('in_' + reg)


def out_claimed_250(body, reg):
    """True when the body genuinely claims `reg`, so the shim must publish it into the Guest.

    'never'        no assignment and no pointer handed out  -> the copy-back IS the restore
    'noop-restore' every write is `*out_r = <the entry value in_r>`, our rewrite of the guest no-op
                   `g->R = g->R;`
    anything else  a real claim (including `*out_r = <computed>` and `f(..., out_r, ...)`)
    Fail closed: an unknown shape returns True, which is today's behaviour word for word.
    """
    rr = re.escape(reg)
    if re.search(_cb250_passed_pat(rr), body):
        return True
    assigns = re.findall(_cb250_noop_pat(rr), body)
    if not assigns:
        return False
    return not all(_cb250_is_entry_restore(rhs, reg) for rhs in assigns)


'''

BEFORE_TAIL = """    tail = ''
    if x87_state:
        tail += ('    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];\\n'
                 '    g->top = pnx_top_v;\\n')
    for r in outs:
        # a uint8 Guest field copied back from a uint32 out-parameter needs the cast the vendor's own
        # REGS_STORE uses, or we silently widen the guest's byte state to four bytes in the shim
        _cw = ('(uint8_t)' if r in ('cf', 'pf', 'af', 'zf', 'sf', 'of', 'df',
                                    'c0', 'c1', 'c2', 'c3', 'fswx')
               else ('(uint16_t)' if r == 'fcw' else ''))
        tail += '    g->%s = %sout_%s_v;\\n' % (r, _cw, r)
"""

AFTER_TAIL = """    tail = ''
    if x87_state:
        tail += ('    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];\\n'
                 '    g->top = pnx_top_v;\\n')
    _cb250_skip = []
    for r in outs:
        # PASS 250: the shim publishes what the UNIT claimed, not what the entry happened to hold. The
        # out_ local is seeded at entry, so copying one back that the body never wrote republishes the
        # entry value over anything a callee legitimately left in the Guest - side A has no such line.
        if (copyback250_on() and r in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
                and not out_claimed_250(native_body, r)):
            _cb250_skip.append(r)
            continue
        # a uint8 Guest field copied back from a uint32 out-parameter needs the cast the vendor's own
        # REGS_STORE uses, or we silently widen the guest's byte state to four bytes in the shim
        _cw = ('(uint8_t)' if r in ('cf', 'pf', 'af', 'zf', 'sf', 'of', 'df',
                                    'c0', 'c1', 'c2', 'c3', 'fswx')
               else ('(uint16_t)' if r == 'fcw' else ''))
        tail += '    g->%s = %sout_%s_v;\\n' % (r, _cw, r)
    if _cb250_skip and os.environ.get('PNX_COPYBACK250_DEBUG', '').strip().lower() in (
            '1', 'on', 'yes', 'true'):
        print('[copyback250] entry=%s skipped copy-back for %s (shapes: %s)'
              % (entry, _cb250_skip,
                 [(r, ('never' if not re.search(_cb250_write_pat(re.escape(r)), native_body)
                       else 'noop-restore')) for r in _cb250_skip]), flush=True)
    if _cb250_skip:
        _note123('does not publish %s into the Guest: the body never claims %s (no write, or only the '
                 'entry-value restore our rewrite of the lift\\'s `g->R = g->R;` no-op), and the shim seeds '
                 'out_ locals at entry, so a copy-back would overwrite what the callee left'
                 % (', '.join(_cb250_skip), ', '.join(_cb250_skip)))
"""

# the helper must live at MODULE level; anchor on an existing module-level helper definition
ANCHOR = "def sp0_as_value_on():"

HUNKS = [(BEFORE_TAIL, AFTER_TAIL, 1), (ANCHOR, HELPER.lstrip('\n') + ANCHOR, 1)]
MARKERS = ["def out_claimed_250(body, reg):", "def copyback250_on():", "_cb250_skip",
           "PNX_COPYBACK250"]


def read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        text = fh.read()
    crlf = '\r\n' in text
    return (text.replace('\r\n', '\n') if crlf else text), crlf


def write(text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv
    text, crlf = read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup to revert', flush=True)
            return 1
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        after, _ = read()
        print('reverted. this pass\'s markers gone: %s' % [m for m in MARKERS if m in after], flush=True)
        print('survivors (must be True): PNX_SP0_AS_VALUE=%s ; PNX_SHIMALIGN247 wired=%s ; '
              'PNX_GCALL_TIGHT248 in runtime=%s'
              % ('PNX_SP0_AS_VALUE' in after,
                 'shimalign247' in after,
                 'PNX_GCALL_TIGHT248' in open(os.path.join(ROOT, 'runtime', 'pnx_gcall_judge.c'),
                                              encoding='utf-8').read()), flush=True)
        return 0
    for before, _after, count in HUNKS:
        found = text.count(before)
        if found != count:
            print('ANCHOR MISMATCH (%d of %d): %r' % (found, count, before[:60]), flush=True)
            return 1
    if any(m in text for m in MARKERS):
        print('already applied', flush=True)
        return 0
    with open(BAK, 'w', encoding='utf-8', newline='') as fh:
        fh.write(open(TARGET, encoding='utf-8', newline='').read())
    for before, after, _count in HUNKS:
        text = text.replace(before, after, 1)
    for m in MARKERS:
        if m not in text:
            print('MARKER MISSING after splice: %r' % m, flush=True)
            return 1
    write(text, crlf)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                        # noqa: BLE001
        print('PY_COMPILE FAILED, restoring: %r' % exc, flush=True)
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    # KNOWN ANSWERS, asked of the SHIPPING function, inside the apply gate.
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    for mod in ('nativeize',):
        sys.modules.pop(mod, None)
    nz = __import__(mod)
    ok = []
    ok.append(('the no-op restore is NOT a claim',
               nz.out_claimed_250('  *out_edx = in_edx;\n  return result;\n', 'edx') is False))
    ok.append(('a never-written output is NOT a claim',
               nz.out_claimed_250('  x = (*out_ecx);\n  f(g, out_ecx2);\n', 'ecx') is False))
    ok.append(('a real assignment IS a claim',
               nz.out_claimed_250('  *out_edx = (uint32_t)(t12 + 1u);\n', 'edx') is True))
    ok.append(('a pointer handed to a callee IS a claim',
               nz.out_claimed_250('  *out_edx = in_edx;\n  callee(a, out_edx);\n', 'edx') is True))
    ok.append(('a casted entry restore is still not a claim',
               nz.out_claimed_250('  *out_edx = (uint32_t)(uintptr_t)(in_edx);\n', 'edx') is False))
    ok.append(('the switch reads the env at call time',
               nz.copyback250_on() is False))
    os.environ['PNX_COPYBACK250'] = '1'
    ok.append(('the switch turns on', nz.copyback250_on() is True))
    del os.environ['PNX_COPYBACK250']
    ok.append(('the register name with a regex metachar cannot crash it',
               nz.out_claimed_250('  *out_ebx = in_ebx;\n', 'ebx') is False))
    if not all(v for _n, v in ok):
        print('KNOWN ANSWERS FAILED, backup restored: %s' % [n for n, v in ok if not v], flush=True)
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    for n, _v in ok:
        print('  ok: %s' % n, flush=True)
    print('applied; line delta %d' % (text.count(NL) - open(BAK, encoding='utf-8', errors='replace')
                                      .read().count(NL)), flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
