r"""PASS 146 rule: the esp walk may resolve `g->esp = <local>` from that local's own definition.

48 of the 58 rows in the esp class refuse on a line shaped like

    g->esp = sp2;

`esp_walk_lines` solves expressions with `esp_affine` over env = {sp0, g->esp}, so a name the lift introduced is
simply unknown - even when the SAME body wrote it a few lines earlier:

    uint32_t sp2;
    ...
    sp2 = sp0 - 0xa8u;
    g->esp = sp2;

That is not the esp-as-a-value redesign; it is a solver that cannot see the definition standing next to it. The
lift's own style is the cause: rise declares its scratch pointers at the top (`uint32_t sp2; uint32_t sp2_1000d824;`)
and assigns them where they are used, so the value is only ever reachable by a walk that remembers assignments.

Scope, deliberately narrow:
  - this changes ONLY `esp_walk_lines`, the path that already runs just when the cheap fold gave up. The shared
    `esp_affine` is untouched, so the fold that today's installed units were built by cannot drift.
  - a local enters the environment only when its assigned expression is solvable by the SAME solver over what
    is already known; anything else is simply not recorded, and the row keeps refusing with the original
    sentence. No default value, no zero, no guessing.
  - self-referential definitions (`sp2 = sp2 - 0x104u`) resolve only because an earlier definition of that name
    is already in the environment; the first unknown use still refuses.
  - `PNX_ESP_LOCALS=0` restores the old walk exactly, for the control's OFF arm.

Residue is real and named: build/sp2_146.py found 23 rows whose definition is genuinely dynamic
(`sp2 = sp0 - 0x228u - ((eax * 2u + 5u & 0xffffff00u) | ...)`), or is based on a load (`rd32(in_ebp - 0x18)`),
or on `in_ebp` - those need the redesign, and this rule does not pretend otherwise.
"""
import os
import py_compile
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak146'

MARKERS = [
    "ESP_LOCALS = (os.environ.get('PNX_ESP_LOCALS') or '1') != '0'",
    "if ESP_LOCALS:",
    "envx = dict(env)",
]

HUNKS = [
    ("""OPAQUE_CLASS_ON = (os.environ.get('PNX_OPAQUE_CLASS') or '1') != '0'""",
     """OPAQUE_CLASS_ON = (os.environ.get('PNX_OPAQUE_CLASS') or '1') != '0'
# PASS 146: the esp walk solves expressions over {sp0, g->esp} only, so `g->esp = sp2;` refuses even when the
# same body wrote `sp2 = sp0 - 0xa8u;` a few lines earlier - 48 of the 58 esp rows die on exactly that. Let the
# WALK (not the shared solver, so the cheap fold that built today's installed units cannot drift) remember
# assignments whose right side the same solver can already place. PNX_ESP_LOCALS=0 restores the old walk.
ESP_LOCALS = (os.environ.get('PNX_ESP_LOCALS') or '1') != '0'""", 1),

    ("""    env = {'sp0': 0, 'g->esp': 0}
    at, cur, brace = [], 0, 0
    cf = []""",
     """    env = {'sp0': 0, 'g->esp': 0}
    # PASS 146: names this body has assigned to a place the solver can already express, in the SAME convention
    # as `cur` (bytes below the entry esp). Only the walk uses this, so the fold is untouched; only a right side
    # the solver can place is recorded, so an unknown name still refuses the row exactly as before.
    locs = {}
    at, cur, brace = [], 0, 0
    cf = []""", 1),

    ("""            env['g->esp'] = -cur                 # the expression speaks offsets; cur speaks bytes below
            if op == '=':
                v = esp_affine(rhs, env)
            else:
                d = esp_affine(rhs, env)""",
     """            env['g->esp'] = -cur                 # the expression speaks offsets; cur speaks bytes below
            envx = dict(env)
            if ESP_LOCALS:
                envx.update(locs)
            if op == '=':
                v = esp_affine(rhs, envx)
            else:
                d = esp_affine(rhs, envx)""", 1),
]

# and one more: record assignments at the end of each processed line
TAIL_ANCHOR = """        m = _ESP_FRAME.match(code)
        if m:"""
TAIL_NEW = """        if ESP_LOCALS:
            # remember `name = <expr>` / `uint32_t name = <expr>;` when the solver can already place <expr>.
            # Deliberately NOT recording anything it cannot: an unrecorded name falls through to the existing
            # refusal, which is the whole reason this is safe to try.
            _la = re.match(r'^\\s*(?:const\\s+)?(?:uint32_t|u32|CowU32)?\\s*([A-Za-z_]\\w*)\\s*=\\s*([^;]+);\\s*$', code)
            if _la and _la.group(1) not in ('sp0', 'sp1'):
                _lv = esp_affine(_la.group(2), dict(env, **locs))
                if _lv is not None and _lv is not ESP_UNKNOWN:
                    # store the SOLVED value, not its negation: the write branch below reads these back as
                    # the esp offset an expression speaks, and turns it into bytes-below via cur = -v
                    locs[_la.group(1)] = _lv
        m = _ESP_FRAME.match(code)
        if m:"""


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            raise SystemExit('no .bak146 to revert from')
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted from .bak146')
        return
    for mk in MARKERS:
        if mk in text:
            raise SystemExit('already applied (%r) - revert first' % mk[:60])
    for i, (before, after, count) in enumerate(HUNKS, 1):
        n = text.count(before)
        if n != count:
            raise SystemExit('hunk %d: anchor found %d times, expected %d\n%s'
                             % (i, n, count, before[:200]))
    n = text.count(TAIL_ANCHOR)
    if n != 1:
        raise SystemExit('tail anchor found %d times, expected 1' % n)
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for before, after, _c in HUNKS:
        text = text.replace(before, after, 1)
    text = text.replace(TAIL_ANCHOR, TAIL_NEW, 1)
    for mk in MARKERS:
        if mk not in text:
            raise SystemExit('MARKER %r is not in the text we are about to write' % mk[:70])
    _write(text)
    py_compile.compile(TARGET, doraise=True)
    p = subprocess.run([sys.executable, '-c',
                        "import sys; sys.path.insert(0,'tools'); import nativeize as N;"
                        "print('import ok, esp locals =', N.ESP_LOCALS)"],
                       cwd=ROOT, capture_output=True, text=True)
    if p.returncode != 0:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('import gate failed, restored .bak146:\n%s%s' % (p.stdout, p.stderr))
    print('applied the walk-local rule to tools/nativeize.py (%s)' % p.stdout.strip())


if __name__ == '__main__':
    main()
