r"""PASS 166 patch: the machine-write guard was reading the lift's prose.

Eight live rows are refused by `writes machine <reg>`. build/machw_prose_166.py ran the guard's own
question twice, once on the body and once on the body with comments blanked, and the four rows in
class are condemned by ENGLISH, not by a write:

    // The prompt says: "assign g->edx = <value> in cow_fn before returning".
    The adapter will set g->edx? No, the instructions say: "assign g->edx = <value> ..."
    It sets g->ecx = ecx, g->edx = edx before calling? Or passes them as args?

Those lifts quote the instructions that produced them, so a `g->edx =` sits in a comment in a unit that
never writes edx. The guard (`:4911`) and the `left` list (`:4912`) both ask `rest` WITH the comments
still in it.

And there is a second, nastier defect on the same two lines. The rewrite at `:4910` is

    re.sub(r'g->(' + _mach + r')\s*=(?!=)\s*([^;]+);', _w, rest)

`[^;]+` is greedy and unconstrained, so a prose `g->edx = <value> in cow_fn before returning." */`
reaches PAST the end of its own comment to the next `;` in the file - and `_w` then replaces that whole
span with `*out_edx = <the prose and the code behind it>;` and registers `out_edx` for a register nobody
writes. A comment was allowed to invent an ABI.

This file already has the scanner for exactly this mistake (`_strip_c_and_strings`, whose own docstring
says "A vendor lift is covered in comments that quote the guest disassembly, and this generator writes
more of its own. Those may contain any parenthesis at all, so a balance test that counts them refuses
good units for reasons that are not defects"), and it applies it deliberately at `:4863` for the x87
names ("a lift that only MENTIONS cow_fsw in a comment must not gain three parameters and a hazard line
it has no use for"). This pass applies the same discipline to the machine write, with two differences
that matter:

  * comments ONLY, not string literals. A real write may contain a string (`g->eax = "x";` is nonsense
    but `sprintf`-like helpers exist), and blanking it would make the guard flag a write the rewrite no
    longer converts - which would turn shipping units into refusals. So `_comment_spans166` tracks //
    and /* */ while stepping OVER string and char literals, and the blanked text is used only to decide.
  * the rewrite skips a match that OVERLAPS a comment at all, so neither an invented `out_` parameter
    nor a rewritten sentence can happen. Fail-closed: if a real write is skipped for any reason, the
    guard (asking the same blanked text) still sees it and the row keeps its refusal with its own
    sentence, which is where the next pass looks.

Usage: python build/patch_machprose166.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak166'

BEFORE1 = r'''def _strip_c_and_strings(text):'''
AFTER1 = r'''def _comment_spans166(text):
    """(start, end) of every // and /* */ comment in `text`, stepping over string literals.

    PASS 166. The companion `_strip_c_and_strings` blanks comments AND strings and is right for balance
    checks; the machine-write rule needs the comments ONLY, because a real write may contain a string
    and blanking it would make the guard condemn a write the rewrite has stopped converting. Strings are
    skipped (not blanked) here so a `//` inside a string cannot start a comment, and a quote inside a
    comment cannot start a string.
    """
    spans = []
    i, n = 0, len(text)
    while i < n:
        c = text[i]
        if c == '"' or c == "'":
            q = c
            i += 1
            while i < n:
                if text[i] == '\\':
                    i += 2
                    continue
                if text[i] == q:
                    i += 1
                    break
                i += 1
            continue
        if c == '/' and i + 1 < n and text[i + 1] == '/':
            j = text.find(chr(10), i)
            j = n if j < 0 else j
            spans.append((i, j))
            i = j
            continue
        if c == '/' and i + 1 < n and text[i + 1] == '*':
            j = text.find('*/', i + 2)
            j = n if j < 0 else j + 2
            spans.append((i, j))
            i = j
            continue
        i += 1
    return spans


def _blank_comments166(text, spans=None):
    """`text` with every comment character replaced by a SPACE - same length, so offsets still address
    the original (the trick _strip_c_and_strings uses and the reason the machine-write rule can compare
    the two)."""
    spans = _comment_spans166(text) if spans is None else spans
    if not spans:
        return text
    out = list(text)
    for a, b in spans:
        for k in range(a, min(b, len(out))):
            if out[k] != chr(10):
                out[k] = ' '
    return ''.join(out)


def _strip_c_and_strings(text):'''

BEFORE2 = r"""    rest = re.sub(r'g->(' + _mach + r')\s*=(?!=)\s*([^;]+);', _w, rest)
    if re.search(r'g->\w+\s*=[^=]', rest):
        left = sorted(set(re.findall(r'g->(\w+)\s*=', rest)))"""
AFTER2 = r"""    # PASS 166: ask the machine, not the prose. These lifts quote the instructions that produced
    # them (`// The prompt says: "assign g->edx = <value> in cow_fn before returning"`), so a
    # `g->edx =` sits in a COMMENT in a unit that never writes edx - and the guard below condemned the
    # unit for English. Worse, `[^;]+` is greedy, so a prose assignment reached past the end of its own
    # comment to the next `;` and `_w` replaced that whole span, registering an out_ parameter for a
    # register nobody writes: a comment was allowed to invent an ABI. Both questions are now asked on
    # the body with its comments blanked (offset-preserving, comments only - strings stay, so a write
    # containing a string is still converted exactly as before), and a rewrite whose span overlaps a
    # comment is skipped entirely. Fail-closed: anything skipped that was in fact a write is still seen
    # by the guard on the same blanked text, so the row keeps its refusal with its own sentence.
    _spans166 = _comment_spans166(rest)
    _blank166 = _blank_comments166(rest, _spans166)
    _parts166 = []
    _pos166 = 0
    for _m166 in re.finditer(r'g->(' + _mach + r')\s*=(?!=)\s*([^;]+);', rest):
        _a166, _b166 = _m166.start(), _m166.end()
        if any(_a166 < _sb and _sa < _b166 for _sa, _sb in _spans166):
            continue                                  # touches a comment: not a write
        _parts166.append(rest[_pos166:_a166])
        _parts166.append(_w(_m166))
        _pos166 = _b166
    _parts166.append(rest[_pos166:])
    rest = ''.join(_parts166)
    _guard166 = _blank_comments166(rest)
    if re.search(r'g->\w+\s*=[^=]', _guard166):
        left = sorted(set(re.findall(r'g->(\w+)\s*=', _guard166)))"""

HUNKS = [(BEFORE1, AFTER1, 1), (BEFORE2, AFTER2, 1)]

MARKERS = [
    'def _comment_spans166(text):',
    'def _blank_comments166(text, spans=None):',
    'PASS 166: ask the machine, not the prose.',
    '_spans166 = _comment_spans166(rest)',
    'if any(_a166 < _sb and _sa < _b166 for _sa, _sb in _spans166):',
    '_guard166 = _blank_comments166(rest)',
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    globals()['_NL'] = chr(13) + chr(10) if chr(13) + chr(10) in raw else chr(10)
    return raw.replace(chr(13) + chr(10), chr(10))


def _write(t):
    nl = globals().get('_NL', chr(10))
    out = t.replace(chr(10), nl) if nl == chr(13) + chr(10) else t
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(out)


def main():
    text = _read()
    if '--revert' in sys.argv:
        for _b, a, _c in HUNKS:
            if a not in text:
                sys.exit('revert: not present: %r' % a[:60])
        import shutil
        shutil.copyfile(TARGET, BAK)
        t = text
        for b, a, c in HUNKS:
            if t.count(a) != c:
                sys.exit('revert: found %d expected %d' % (t.count(a), c))
            t = t.replace(a, b, c)
        _write(t)
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %d hunk(s); py_compile clean' % len(HUNKS))
        return
    if '--show' in sys.argv:
        for b, a, _c in HUNKS:
            print('--- BEFORE ---\n%s\n--- AFTER ---\n%s\n' % (b, a))
        return
    applied = sum(1 for _b, a, _c in HUNKS if a in text)
    if applied == len(HUNKS):
        print('already applied')
        return
    if applied:
        sys.exit('partially applied (%d/%d)' % (applied, len(HUNKS)))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text
    for i, (b, a, c) in enumerate(HUNKS, 1):
        if t.count(b) != c:
            sys.exit('hunk %d: before-text found %d, expected %d' % (i, t.count(b), c))
        t = t.replace(b, a, c)
    for m in MARKERS:
        if m not in t:
            sys.exit('marker not written: %r' % m[:70])
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))


if __name__ == '__main__':
    main()
