"""Pass 111 rule: a declaration declarator is not an expression, so the frame VALUE form cannot sit on it.

Third sibling of the same mistake (pass 104: a cast on an assignment target; pass 105: an esp advance that moves
nothing). The frame rule renders a frame name used as a VALUE as `(uint32_t)(uintptr_t)(pnx_sp0 + (N))`. That is
right for a read, and nonsense in a DECLARATION, where the line the vendor wrote is

    const uint32_t esp_after_pushes = sp0 - 0x50u;      /* a local that HOLDS a frame address */

and we emit

    const unsigned char *(uint32_t)(uintptr_t)(esp_after_pushes) = (uint32_t)(uintptr_t)(pnx_sp0) + (-80);
        error: a parameter list without types is only allowed in a function definition
        error: unexpected type name 'uintptr_t': expected expression
        error: illegal initializer (only variables can be initialized)

The declared type is already `const unsigned char *` - the model decided this local is a frame ADDRESS - so the
declarator must be the bare name and the initializer must be the POINTER form `pnx_sp0 + (N)`, which is exactly
what the frame-pointer rule emits everywhere else (nativeize.py:3348 `'const unsigned char *%s = pnx_sp0 + (%d)'`).
This rule repairs the line into that shape, and only when it can prove it: declared pointer type to unsigned
char, initializer whose base is pnx_sp0, every offset a literal. Anything else is left untouched so the row is
withdrawn and listed rather than shipped on a guess.

Rows it is claimed on: 1023db40 and 10314d45 (the two `parameter list without types` gate withdrawals, held back
from pass 104 on purpose so the control could attribute each half separately).
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak111'

H1_BEFORE = """_FIELDS_CSV = os.path.join(ROOT, 'types', 'fields.csv')
"""
H1_AFTER = '''_DECL111 = re.compile(r'^([ \t]*)const unsigned char\\s*\\*\\s*\\(uint32_t\\)\\(uintptr_t\\)'
                      r'\\s*\\(\\s*([A-Za-z_]\\w*)\\s*\\)\\s*=\\s*'
                      r'\\s*\\(uint32_t\\)\\(uintptr_t\\)\\s*\\(\\s*pnx_sp0\\s*\\)'
                      r'((?:\\s*[-+]\\s*\\(\\s*-?\\d+\\s*\\))*)\\s*;$', re.M)


def fix_frame_declarator(native_body):
    """Put a frame POINTER declaration back into the shape the frame-pointer rule uses everywhere else.

    `const unsigned char *(uint32_t)(uintptr_t)(name) = (uint32_t)(uintptr_t)(pnx_sp0) + (-80);` becomes
    `const unsigned char *name = pnx_sp0 + (-80);`. The pattern itself is the proof: it matches only a declared
    frame-buffer pointer whose initializer base is pnx_sp0 with literal displacements (which it sums). Anything
    else - a non-literal offset, a different base, a different type - does not match and is left exactly as it
    was, so the row keeps failing to compile and the producer withdraws and lists it.
    """
    n = len(_DECL111.findall(native_body))
    if not n:
        return native_body, 0, []

    def _sub(m):
        indent, name, offs = m.group(1), m.group(2), m.group(3) or ''
        total = 0
        for sign, val in re.findall(r'([-+])\\s*\\(\\s*(-?\\d+)\\s*\\)', offs):
            v = int(val)
            total += v if sign != '-' else -v
        return '%sconst unsigned char *%s = pnx_sp0 + (%d);' % (indent, name, total)

    out = _DECL111.sub(_sub, native_body)
    hz = ['repaired %d frame declaration(s) where the value rule had wrapped the declarator: the declared type '
          'is the frame buffer pointer, so the name stays bare and the initializer takes the pointer form the '
          'frame-pointer rule uses everywhere else (nativeize.py:3348)' % n]
    return out, n, hz


_FIELDS_CSV = os.path.join(ROOT, 'types', 'fields.csv')
'''

H2_BEFORE = """    # PASS 105: a pop's esp advance, left as an assignment to a frame ADDRESS by the value rule, is not C and
"""
H2_AFTER = """    # PASS 111: the same mistake one station earlier - the value form of a frame address wrapped the
    # DECLARATOR of a frame-pointer declaration, which is not an expression at all (three clang errors, and
    # the row never compiles). Repaired only under the proof in fix_frame_declarator.
    native_body, _n111, _h111 = fix_frame_declarator(native_body)
    for _t111 in _h111:
        hazards.append(_t111)

    # PASS 105: a pop's esp advance, left as an assignment to a frame ADDRESS by the value rule, is not C and
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = ('def fix_frame_declarator(native_body):', 'PASS 111: the same mistake one station earlier',
           '_DECL111 = re.compile', 'native_body, _n111, _h111 = fix_frame_declarator(native_body)',
           'repaired %d frame declaration(s)')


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
    # py_compile proves SYNTAX only. A module-level re.compile with an unbalanced paren is a SYNTAX-OK /
    # IMPORT-BROKEN unit (it cost a cycle just now: the file compiled, the patch reported success, and every
    # later tool died on the way in). So the gate is an actual import of the written text.
    import subprocess
    tmp = os.path.join(ROOT, 'build', '_import_gate_nativeize.py')
    open(tmp, 'w', encoding='utf-8', newline='').write(new)
    gate = subprocess.run([sys.executable, '-c',
                           'import sys; sys.path.insert(0, %r); import _import_gate_nativeize'
                           % os.path.dirname(tmp)],
                          capture_output=True, text=True, timeout=180)
    if gate.returncode != 0:
        raise SystemExit('the text to be written does not IMPORT: %s'
                         % (gate.stderr.strip().splitlines()[-1] if gate.stderr else 'unknown'))
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    _write(new, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 111 rule')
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
