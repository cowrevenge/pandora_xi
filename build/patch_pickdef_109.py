"""Pass 109 rule: when a lift has several Guest* definitions, the ADAPTER names the entry.

`pick_unit_def` (nativeize.py:2663) prefers a definition called `cow_fn_<hex>` / `cow_lift_<hex>`, and otherwise
takes the single remaining Guest* definition - "two is ambiguity, and ambiguity is refused rather than guessed".
That is right, and it is also what strands rows like 102a2740, whose region defines

    static uint32_t call_at(Guest* g, uint32_t base, uint32_t target, unsigned nargs, uint32_t a, b, c)
    static uint32_t cow_sqgx_draw_model_part(Guest* g, uint32_t sp0, uint32_t model, uint32_t part_index)
    void cow_adapter_102a2740(Guest* g) { ... cow_sqgx_draw_model_part(g, sp0, model, part); ... }

Ambiguity is only real when nothing distinguishes them, and here two things do, both already used by pass 107:
the ADAPTER calls one of them (that call is the entry's marshalling, so the callee is the entry), and a
definition that another definition calls is a helper, not the entry. Both are read off the text, not guessed.

Fail closed: if the adapter calls two candidates, or the remaining set is not exactly one, this returns the
old None and the row keeps the ordinary refusal. Only the unambiguous case is resolved.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak109'

H1_BEFORE = """    pref = [m for m in defs if re.fullmatch(r'cow_(?:fn|lift)_[0-9a-f]+', m.group(2))]
    if pref:
        return pref[0]
    return defs[0] if len(defs) == 1 else None
"""
H1_AFTER = """    pref = [m for m in defs if re.fullmatch(r'cow_(?:fn|lift)_[0-9a-f]+', m.group(2))]
    if pref:
        return pref[0]
    if len(defs) == 1:
        return defs[0]
    # PASS 109: more than one Guest* definition is ambiguity ONLY if nothing distinguishes them, and two
    # things do - both read off the text, neither invented. The adapter is the entry's marshalling half, so
    # the definition it calls is the entry; and a definition that ANOTHER definition calls is a helper that
    # the entry owns. Still ambiguous (the adapter calls two, or nothing survives) -> the old refusal.
    tail = txt.split('/* COW_ADAPTER BEGIN', 1)
    if len(tail) < 2 or not defs:
        return None
    adapter = tail[1]
    called_by_adapter = [m for m in defs
                         if re.search(r'(?<![\\w.])%s\\s*\\(' % re.escape(m.group(2)),
                                      _strip_comments107(adapter.split('/* COW_ADAPTER END')[0]))]
    if not called_by_adapter:
        return None
    if len(called_by_adapter) > 1:
        # drop any candidate that another DEFINITION calls: that one is a helper the entry uses
        helper = set()
        for m in defs:
            body = _def_body109(region, m.group(2))
            if body is None:
                continue
            for o in called_by_adapter:
                if o is not m and re.search(r'(?<![\\w.])%s\\s*\\(' % re.escape(o.group(2)), body):
                    helper.add(o.group(2))
        called_by_adapter = [m for m in called_by_adapter if m.group(2) not in helper]
    if len(called_by_adapter) == 1:
        return called_by_adapter[0]
    return None


def _def_body109(region, name):
    '''The body text of `name(...)` in region, or None. Enough to ask "does it call X?".'''
    m = re.search(r'(?m)^[\\w\\s\\*]*?\\b%s\\s*\\([^;{)]*\\)\\s*\\{' % re.escape(name), region)
    if not m:
        return None
    depth, j = 0, m.end() - 1
    while j < len(region):
        if region[j] == '{':
            depth += 1
        elif region[j] == '}':
            depth -= 1
            if depth == 0:
                return region[m.end():j]
        j += 1
    return None
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1)]
MARKERS = ('PASS 109: more than one Guest* definition is ambiguity', 'def _def_body109(region, name):',
           'called_by_adapter')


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
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    _write(new, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 109 rule')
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
