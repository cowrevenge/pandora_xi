"""Pass 121 rule: an address expression may be built from OUR OWN vocabulary.

The class is the 12 live rows blamed `address expression we cannot type`. The station that decides is
`_is_address_arith` / `_arith_scan` (tools/nativeize.py:3890-3983), whose job is to answer "can this expression
be typed as an address?" - and it answers by refusing any call name that is not on a HAND-TYPEL list:

    ARITH_PURE_CALLS = frozenset(('COW_IMG', 'XI_GLOBAL', 'XI_PTR', 'XI_PTRP', 'XI_CAST',
                                  'xi_ld8', ..., 'float', 'double'))

Meanwhile `src/native/include/xi_native.h` - the only header a native unit is allowed to include - defines 45
`static inline` helpers of our own (cow_qhi, cow_f2bits, cow_bits2f, xi_fr, xi_fist32, xi_divu, ...) that
20,000-odd installed units already call and that tools/build.py's classifier tolerates. Same defect as pass
116, second station: two authorities in this tree disagree about what counts as ours, and the stricter one is
sitting on the admission gate. The expressions the census blames are exactly that disagreement:

    COW_IMG(0x10370280u) + cow_qhi(q50) + (cow_qhi(q50) >> 0x1fu)
    COW_IMG(0x10344cf0u) + (cow_f2bits(d5) & 1u) * 0x20u + ...
    xi_fist32(pnx_fcw, (double)(float)d102) * 4u + xi_ld32(pnx_sp0 + (-36))

The second half is our own shift model. The rewriter renders a variable shift as
`(v & 0x1fu) < 0x20u ? v : 0x1fu`, and `_is_address_arith` refuses '?' and ':' outright as "a different claim" -
even though every value in that expression is a register the guest already had, and the ternary is text THIS
generator wrote. Six rows die there.

Measured (build/look_addr_121.py, which patches a COPY and renders each row four ways - base, helpers, ternary,
both - because the first version of this instrument sabotaged the wrong module and told me about itself):
11 of the 12 rows become native, 4 carried by the helper list, 5 by the ternary, 3 needing both; the twelfth
(102f2c9b) is blocked downstream by a different station and is not this rule's claim.

Both switches are module-level functions so the control can silence exactly them:
  * xi_pure_helper_calls() reads the admitted names OUT OF THE HEADER (empty set == today's behaviour), so the
    list cannot drift from the file that defines the helpers;
  * address_allows_ternary(ch, depth) decides the operator question, and returns False for a ternary at paren
    depth zero, so a label or a bitfield can never read as one.
Nothing here widens what a non-pure call may do: an unknown function name still fails the walk, a subscript
still fails, and the result is still converted at the ONE sanctioned boundary in xi_native.h and logged.
"""
import os
import py_compile
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak121'

BLOCK = r'''
_XI_PURE_CACHE = None
_XI_PURE_PATH = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')


def xi_pure_helper_calls():
    """Names of our OWN helpers in xi_native.h that compute a value and touch nothing.

    Read out of the header that DEFINES them, never typed by hand: a list I keep is a list that drifts, and the
    drift is silent (this station is exactly such a drift - it carried five macro names and none of the value
    helpers the same header exports). A name is admitted only if

      * it is `static inline` in that header (so it compiles into the unit, no call to the guest),
      * its name is not a store or the x87 stack (xi_st*, xi_fpush, xi_fpop; xi_ld* is already allowed),
      * and its BODY holds no store, no `g->`, no `rt_` and no guest call - which is what makes it an
        expression rather than a side effect.

    The set is cached for the run. If the header cannot be read the set is EMPTY, which is precisely the
    behaviour before this rule existed - a missing file degrades to today, not to a guess.
    """
    global _XI_PURE_CACHE
    if _XI_PURE_CACHE is not None:
        return _XI_PURE_CACHE
    keep = set()
    try:
        with open(_XI_PURE_PATH, encoding='utf-8', errors='replace') as fh:
            h = fh.read()
    except Exception:                                            # noqa: BLE001
        _XI_PURE_CACHE = frozenset()
        return _XI_PURE_CACHE
    for m in re.finditer(r'\bstatic\s+inline\s+[^;{()]*?\b(\w+)\s*\([^;{)]*\)\s*\{', h):
        nm = m.group(1)
        if nm.startswith(('xi_st', 'xi_fpush', 'xi_fpop', 'xi_ld', 'xi_fsw_g',
                          'cow_bridge', 'cow_call', 'cow_thiscall', 'cow_cdecl',
                          'cow_fastcall', 'cow_stdcall', 'cow_tailcall')):
            continue
        j = m.end()
        k = h.find('\n}', j)
        body = h[j:k if k > 0 else min(j + 400, len(h))]
        if re.search(r'\b(?:rt_\w+|xi_st\w*)\s*\(', body):
            continue
        if re.search(r'\bg\s*->', body):
            continue
        if re.search(r'\bcow_(?:bridge_\w+|thiscall\w*|cdecl|stdcall|fastcall|call_regs|tailcall)\b', body):
            continue
        if re.search(r'\*\s*\w+\s*(?:\[[^\]]*\])?\s*(?:\+|->)?\s*=[^=]', body):
            continue                                 # writes through a pointer: not an expression
        keep.add(nm)
    _XI_PURE_CACHE = frozenset(keep)
    return _XI_PURE_CACHE


def address_allows_ternary(ch, depth):
    """May this operator character appear in an address expression?

    `?` and `:` are the question. The rule used to refuse them as "a ternary is a different claim", but the
    ternary in these rows is the text THIS generator writes for a variable shift
    (`(v & 0x1fu) < 0x20u ? v : 0x1fu`), and every value in it is a register the guest already had. It is
    admitted only INSIDE parentheses, so a label, a case, or a struct bitfield can never be read as one - and
    every call inside it still has to clear the same fail-closed walk.

    Its own function so the control can silence exactly this decision and reproduce the pre-pass refusal.
    """
    if ch in '?:':
        return depth > 0
    return True


'''

H1_BEFORE = "def adopt_hand_model(entry, txt, registry=None):"
H1_AFTER = BLOCK.lstrip('\n') + "def adopt_hand_model(entry, txt, registry=None):"

H2_BEFORE = """        'float', 'double'))
"""
H2_AFTER = """        'float', 'double')
        + tuple(xi_pure_helper_calls()))
"""

H3_BEFORE = """        if '[' in e or '?' in e or ':' in e:
            return False                      # a subscript or a ternary is a different claim
"""
H3_AFTER = """        if '[' in e:
            return False                      # a subscript is a different claim (the array is not typed)
"""

H4_BEFORE = """            if ch in '+-*/%&|^~<>=! \\t\\r\\n.':
                i += 1
                continue
            return False                      # an unexpected character: do not guess
"""
H4_AFTER = """            if ch in '+-*/%&|^~<>=! \\t\\r\\n.':
                i += 1
                continue
            if ch in '?:':
                if not address_allows_ternary(ch, stack):
                    return False              # a ternary must live inside parentheses
                i += 1
                continue
            return False                      # an unexpected character: do not guess
"""

H5_BEFORE = """        if _is_address_arith(expr):
            hazards.append('treats %s as an address (the displacement is a value, not a constant); '
                           'converted at the single boundary in xi_native.h' % expr[:60])
"""
H5_AFTER = """        if _is_address_arith(expr):
            # PASS 121: record WHICH admission carried the expression, so a reviewer can see the claim the
            # unit is making without re-deriving it from the regex - and so the control can check that the
            # hazard and the emitted text agree in both directions.
            _cl121 = []
            if '?' in expr or ':' in expr:
                _cl121.append('the index is a ternary our own shift model rendered')
            _ours121 = sorted({n for n in xi_pure_helper_calls()
                               if re.search(r'(?<![\\w.])%s\\s*\\(' % re.escape(n), expr)})
            if _ours121:
                _cl121.append('every call in it is one of ours (%s)' % ', '.join(_ours121[:4]))
            hazards.append('treats %s as an address (the displacement is a value, not a constant)%s; '
                           'converted at the single boundary in xi_native.h'
                           % (expr[:60], ('; ' + '; '.join(_cl121)) if _cl121 else ''))
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1),
         (H2_BEFORE, H2_AFTER, 1),
         (H3_BEFORE, H3_AFTER, 1),
         (H4_BEFORE, H4_AFTER, 1),
         (H5_BEFORE, H5_AFTER, 1)]

MARKERS = ['def xi_pure_helper_calls():', 'def address_allows_ternary(ch, depth):',
           '+ tuple(xi_pure_helper_calls()))',
           'a subscript is a different claim (the array is not typed)',
           'if not address_allows_ternary(ch, stack):',
           'the index is a ternary our own shift model rendered',
           'every call in it is one of ours']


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
    if 'xi_pure_helper_calls' in text:
        raise SystemExit('already applied')
    for before, _after, count in HUNKS:
        got = text.count(before)
        if got != count:
            raise SystemExit('anchor found %d times, want %d: %r' % (got, count, before[:70]))
    out = text
    for before, after, _count in HUNKS:
        out = out.replace(before, after, 1)
    for mk in MARKERS:
        if mk not in out:
            raise SystemExit('marker missing after patch: %r' % mk[:70])
    bad = sorted({hex(ord(c)) for c in out if ord(c) < 32 and c not in '\t\n\r'})
    if bad:
        raise SystemExit('control character(s): %s' % bad)
    tmp = os.path.join(ROOT, 'build', '_import_gate_nativeize.py')
    _write(tmp, out)
    py_compile.compile(tmp, doraise=True)
    gate = subprocess.run([sys.executable, '-c',
                           'import importlib.util,sys;sys.path.insert(0,%r);'
                           'spec=importlib.util.spec_from_file_location("ig121",%r);'
                           'm=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);'
                           'p=sorted(m.xi_pure_helper_calls());'
                           'print("import ok; pure helpers:",len(p));'
                           'print("  sample:",", ".join(p[:8]));'
                           'assert m.address_allows_ternary("?",1) is True;'
                           'assert m.address_allows_ternary("?",0) is False;'
                           'assert m.address_allows_ternary("+",0) is True;'
                           'print("predicate: ternary inside parens yes, at depth 0 no, ordinary yes")'
                           % (os.path.join(ROOT, 'tools'), tmp)],
                          capture_output=True, text=True, timeout=300)
    if gate.returncode != 0:
        raise SystemExit('import gate failed:\n%s\n%s' % (gate.stdout, gate.stderr))
    print(gate.stdout.strip())
    shutil.copyfile(TARGET, BAK)
    _write(TARGET, out, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 121 to tools/nativeize.py (backup %s)' % os.path.basename(BAK))
    return 0


if __name__ == '__main__':
    sys.exit(main())
