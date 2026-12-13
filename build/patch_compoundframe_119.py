"""Pass 119 rule: a compound update of a frame slot becomes a load-modify-store, like the plain one did.

The class is 8 live rows condemned by the guard at the end of the frame section:

    assignment to a cast (a frame rewrite went too far): (uint32_t)(uintptr_t)(pnx_sp0 + (0)) -= 4u;
    assignment to a cast (a frame rewrite went too far): (uint32_t)(uintptr_t)(pnx_sp0 + (8)) += 4u;

Five are `-=` and three are `+=`. And the sibling case is ALREADY solved a few lines above: a plain assignment to
the same left-hand shape is rewritten by `_ff` / `_ff_sub` (:4215) into the house style for a frame store -

    (uint32_t)(uintptr_t)(pnx_sp0 + (N)) = V;     ->     xi_st32(pnx_sp0 + (N), <V or xi_ld32(...)>);

with a hazard recorded. The compound form simply does not match that regex, because it demands `=` immediately
after the closing paren and the line has `-=` there. So the machine's read-adjust-write of one word of the frame
falls past the rewrite and into the guard that lists the whole unit.

This rule adds the missing sibling, as its own module-level function so its control can switch EXACTLY it off:
the same left-hand shape, a compound operator, and the stored value written as the load of that same slot
combined with the right-hand side -

    xi_st32(dst, (uint32_t)(xi_ld32(dst) <op> <val>));

which is what the instruction does: read the word, adjust it, write it back. Deliberately confined to the
operators that measured (`+`, `-`); every other shape still falls into the guard and lists the unit, so an
untested operator cannot ship on this rule's authority. `xi_ld32` / `xi_st32` are the same pair the plain rule
already uses, so no new boundary crossing is introduced - only the same one, now reaching a statement that
previously never got there.
"""
import os
import py_compile
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak119'

H1_BEFORE = """def bridge_plumbing_params(declared):
"""
H1_AFTER = '''def compound_frame_updates(text, ff_val):
    """Rewrite a COMPOUND assignment to a frame slot into a load-modify-store. Returns (text, count).

    `(uint32_t)(uintptr_t)(pnx_sp0 + (12)) -= 4u;` is the machine adjusting one word of this unit\\'s frame in
    place. The plain form of that statement is already rendered a few lines below by `_ff` / `_ff_sub` as
    `xi_st32(slot, value)` - the house style for a frame store - but its regex requires `=` immediately after
    the cast, so a `-=` or `+=` falls through and the unit is listed by the guard that follows.

    This is that missing sibling: the same slot shape, the same loader and storer the plain rule already
    uses, and the stored value written as the load of the SAME slot combined with the right-hand side -
    read the word, adjust it, write it back. Only `+` and `-` are admitted, because those are the operators
    this class measured; anything else still reaches the guard, which is what a guard is for.

    Its own function, so its control can switch exactly this decision off and reproduce the pre-pass refusal
    with nothing else in the file perturbed.
    """
    if not text:
        return text or '', 0
    slot = r'(pnx_sp\\d+\\s*\\+\\s*\\(-?\\d+\\))'
    pat = re.compile(r'\\(uint32_t\\)\\(uintptr_t\\)\\(%s\\)\\s*([-+])=\\s*([^;]+);' % slot)

    def _sub(m):
        dst, op, val = m.group(1), m.group(2), m.group(3).strip()
        mv = ff_val.match(val) if ff_val else None
        src = 'xi_ld32(%s)' % mv.group(1) if mv else '(uint32_t)(%s)' % val
        return 'xi_st32(%s, (uint32_t)(xi_ld32(%s) %s %s));' % (dst, dst, op, src)

    return pat.subn(_sub, text)


def bridge_plumbing_params(declared):
'''

H2_BEFORE = """    # a frame substitution can leave a self-assignment whose sides are both casts: the statement
"""
H2_AFTER = """    # PASS 119: the compound form of the statement the rule above handles. Without it `+=` / `-=` on a
    # frame slot falls past `_ff` (whose regex demands `=` right after the cast) into the guard that lists
    # the unit as an 'assignment to a cast', which is what 8 live rows were doing.
    rest, _n_ffc = compound_frame_updates(rest, _ff_val)
    if _n_ffc:
        hazards_frame.append(
            '%d compound frame update(s) turned into a load-modify-store: the left side is a word of this '
            'units frame, so a compound assignment there is the machines read-adjust-write of that one '
            'word, rendered as the store the plain assignment above already uses with the slot read back '
            'through the loader it writes' % _n_ffc)
    # a frame substitution can leave a self-assignment whose sides are both casts: the statement
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = ('def compound_frame_updates(text, ff_val):',
           "return pat.subn(_sub, text)",
           'rest, _n_ffc = compound_frame_updates(rest, _ff_val)',
           'compound frame update(s) turned into a load-modify-store',
           "Only `+` and `-` are admitted, because those are the operators")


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
    print('applied pass 119 rule (compound frame updates become load-modify-store)')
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
