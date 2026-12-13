"""Pass 118 rule: the 80-bit guard refuses the half the crossing cannot do, not the whole unit.

The guard (nativeize.py, just after the machine-write rewrite) condemns a unit for ANY 80-bit access:

    if re.search(r'(?<![\w.])(?:rd|wr)f?80\s*\(', rest):
        return None, None, None, ('x87 80-bit access not modelled (rdf80/wrf80): there is no 80-bit long
                                  double on the x64 target (docs/FLOAT_RULE.md rule 5)')

But the two directions are not the same problem, and this file already says so in two places:

  * the loaders maps below it name BOTH halves - `_LD[..., 'rdf80': 'xi_ld80']`, `_ST[..., 'wrf80':
    'xi_st80']`, and `_W['rdf80'] = _W['wrf80'] = 10`;
  * src/native/include/xi_native.h defines `xi_ld80` / `xi_st80` as a line-for-line transcription of the
    VENDOR's own runtime/guest.h:354-383 - "the vendor's own bodies are pure value-level conversions between
    that encoding and a double ... Copied, not re-derived: the encoding is the thing the judge compares
    against".

Measured on the live class (build/measure_f80_118.py, build/dbg_f80_118.py - a COPY of the file with the guard
relaxed, because a relaxation must be measured before it is believed): 5 of 12 rows come out clean and **none
come out dirty**, so the guard was not protecting the classifier. What it IS protecting against is a crash: the
3 rows that throw die in `wr_sub` at `{1:'uint8_t',2:'uint16_t',4:'uint32_t',8:'uint64_t'}[width]` with
**KeyError: 10** - the store path has no 80-bit cast. That is the half the crossing cannot do, and it is the
half the guard should keep.

So the rule refuses a unit only when an 80-bit access needs the store path (`wrf80`) or when an 80-bit LOAD is
not in the single-argument form the loaders map covers, and lets the load through with the claim recorded. The
decision is its own module-level function so its control can switch exactly it off and reproduce the pre-pass
refusal. Population: 5 of the 12 rows in the class; the rest keep refusing, now for the reason that is actually
true of them.
"""
import os
import py_compile
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak118'

H1_BEFORE = """_BARE_NAME = re.compile(r'^[A-Za-z_]\\w*$')
"""
H1_AFTER = '''_BARE_NAME = re.compile(r'^[A-Za-z_]\\w*$')

_F80_STORE = re.compile(r'(?<![\\w.])wrf80\\s*\\(')
_F80_LOAD = re.compile(r'(?<![\\w.])rdf80\\s*\\(')


def f80_refuses(text):
    """(True, why) when an 80-bit access needs the half of the crossing that does not exist, else (False, '').

    A `wrf80` STORE has no path: it lands in wr_sub, whose cast table is {1, 2, 4, 8} and raises
    `KeyError: 10` on a width of 10 (measured: 1031b062, 1031b08f, 1031b0b7). Keep refusing that, and say so.

    A `rdf80` LOAD is already covered twice over: the loaders map below names `rdf80 -> xi_ld80`, and
    src/native/include/xi_native.h defines xi_ld80 as a line-for-line transcription of the vendor\\'s own
    runtime/guest.h:354-383 conversion between the 10-byte x87 encoding and a double - the same code the side
    we are judged against runs. So a load in the form the map can take (one argument: the address) is not an
    unmodelled access; anything else about it still refuses, because the crossing is what has to compile.
    """
    t = text or ''
    if _F80_STORE.search(t):
        return True, ('a wrf80 store: the store path has no 80-bit cast (its table is 1, 2, 4, 8 and a '
                      'width of 10 raises KeyError)')
    for m in _F80_LOAD.finditer(t):
        i = m.end() - 1
        depth, j = 0, i
        while j < len(t):
            if t[j] == '(':
                depth += 1
            elif t[j] == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        if j >= len(t):
            return True, 'an unbalanced rdf80'
        inner = t[i + 1:j]
        if ',' in inner:
            return True, 'an rdf80 the loaders map does not cover (more than its address)'
    return False, ''
'''

H2_BEFORE = """    if re.search(r'(?<![\\w.])(?:rd|wr)f?80\\s*\\(', rest):
        return None, None, None, ('x87 80-bit access not modelled (rdf80/wrf80): there is no 80-bit '
                                  'long double on the x64 target (docs/FLOAT_RULE.md rule 5)')
"""
H2_AFTER = """    # PASS 118: the guard used to condemn the unit for ANY 80-bit access, which threw away the loads
    # with the stores. The store half genuinely cannot cross (wr_sub has no 80-bit cast, and it raises
    # KeyError on a width of 10), so it still refuses - with the reason named, so the census groups on the
    # mechanism instead of on `f?80`. The load half is covered by the loaders map (rdf80 -> xi_ld80) and by
    # xi_native.h's xi_ld80, a transcription of the vendor's own runtime/guest.h:354-383: the same conversion
    # the judged side runs. The claim about the crossing is recorded later, where the final text proves it.
    _f80_no, _f80_why = f80_refuses(rest)
    if _f80_no:
        return None, None, None, ('x87 80-bit access not modelled: %s (docs/FLOAT_RULE.md rule 5)'
                                  % _f80_why)
"""

H3_BEFORE = """    native = ('/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c\\n'
"""
H3_AFTER = """    # PASS 118: record the 80-bit crossing HERE, where the text that is about to become a file proves it.
    # At the guard a load can still be removed by a later pass (the x87 rules drop an intermediate that never
    # reaches a store), and a hazard naming a call the unit no longer makes is precisely the signal that
    # invites a later pass to trust it.
    if 'xi_ld80(' in native_body:
        hazards.append(
            'reads an 80-bit x87 slot through xi_ld80: the loads map covers `rdf80`, and xi_native.h '
            'defines xi_ld80 as a line-for-line transcription of the vendor\\'s own runtime/guest.h:354-383 '
            'conversion between the 10-byte encoding and a double, so the value comes from the same code '
            'the judged side runs. The store half (`wrf80`) is still refused by name at the guard - the '
            'store path has no 80-bit cast - so a unit that ships here reads 80 bits and does not write them')
    native = ('/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c\\n'
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1), (H3_BEFORE, H3_AFTER, 1)]
MARKERS = ('def f80_refuses(text):', "a wrf80 store: the store path has no 80-bit cast",
           '_f80_no, _f80_why = f80_refuses(rest)',
           "if 'xi_ld80(' in native_body:",
           'reads an 80-bit x87 slot through xi_ld80',
           "return True, 'an rdf80 the loaders map does not cover (more than its address)'")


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
    print('applied pass 118 rule (the 80-bit guard refuses only the half that cannot cross)')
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
