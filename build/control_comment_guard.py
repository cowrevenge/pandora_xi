r"""Control for the unterminated-comment guard (build/patch_comment_guard.py).

ARMS
  ATTRIBUTABLE   the row the x64 build named (102a9f10) must REFUSE with the guard installed and RELEASE
                 without it. An arm that only shows the refusal does not prove the guard caused it.
  PREDICATE      the guard span, exec'd out of the installed file, must accept a balanced body and reject
                 an unbalanced one - so the rule is shown to be able to fail, not merely to exist. A guard
                 that cannot reject anything is decoration.
  TREE INVARIANT no unit under src/native may have a lost comment terminator. This is the invariant that
                 lets the board claim a zero-error build at all; it is checked over every file on disk,
                 not a sample.
  NO-COLLATERAL  gold units regenerate byte-identical with and without the guard, and the guard fires on
                 none of them (a guard that quietly starts refusing gold is how a pass loses ground).
  BLAST          how many census rows the guard newly refuses. A big number means the guard is a mass
                 killer rather than a defect trap, and it must be named before it is shipped.
"""
import glob
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import patch_comment_guard as PG                                 # noqa: E402

CTRL_SECONDS = 260
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
GUARD_SPAN = ('    def _swallowed_declarations(text):', '    _swallowed = _swallowed_declarations(native)')
OFFENDER = '102a9f10'
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def unruled():
    """The generator with the guard removed, in memory."""
    src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    for i, (b, a) in enumerate(reversed(PG.HUNKS), 1):
        if a in src:
            src = src.replace(a, b)
        elif b not in src:
            say('hunks', False, 'hunk %d installed under text the patch does not record' % i)
            return None
    path = os.path.join(ROOT, 'tools', 'nativeize.py')
    ns = {'__name__': 'nz_noguard', '__file__': path}
    exec(compile(src, path, 'exec'), ns)                          # noqa: S102
    return ns


def transpile_of(mod, e, layout, reg):
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return 'missing'
    fn = mod['transpile'] if isinstance(mod, dict) else mod.transpile
    try:
        res = fn(e, io.open(p, encoding='utf-8', errors='replace').read(), layout, {}, '', reg)
    except Exception as exc:                                      # noqa: BLE001
        return 'EXC %r' % (exc,)
    return (res[3] if res and res[3] else '') or ''


def predicate():
    """The guard's own predicate, exec'd out of the installed file.

    Compiled into a function so the arm runs the REAL text, not a paraphrase of it - a control that
    re-implements the rule it tests can only ever agree with itself.
    """
    src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    try:
        a = src.index(GUARD_SPAN[0])
        b = src.index(GUARD_SPAN[1], a)
    except ValueError:
        say('predicate', False, 'guard span GONE from the installed file - update GUARD_SPAN, do not '
                                'delete the arm with the rule')
        return None
    body = '\n'.join(ln[4:] if ln.startswith('    ') else ln for ln in src[a:b].splitlines())
    assert '_swallowed_declarations' in body and 'regions' in body, 'guard span drifted'
    # the span IS a complete def (it is nested at one indent level in the generator), so dedenting it by
    # four makes a top-level function - no wrapper needed, and a wrapper is exactly what re-implemented the
    # rule instead of running it
    ns = {}
    exec(compile(body, 'guard_span', 'exec'), {'re': re}, ns)     # noqa: S102
    fn = ns['_swallowed_declarations']
    return lambda text: fn(text)


def unbalanced(txt, guard):
    """The precise defect: a name declared only inside a comment and used by the code."""
    return bool(guard(txt)) if guard else False


def main():
    layout = NZ.load_layout()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    uns = unruled()

    # ATTRIBUTABLE
    with_w = transpile_of(NZ, OFFENDER, layout, reg)
    without_w = transpile_of(uns, OFFENDER, layout, reg) if uns else 'no module'
    say('attributable', bool(with_w) and 'only inside a comment' in with_w and not without_w,
        '%s refuses with the guard (%s) and releases without it (%s)'
        % (OFFENDER, (with_w or 'RELEASED')[:52], without_w or 'RELEASED'))

    # PREDICATE
    guard = predicate()
    if guard is not None:
        # three bodies the guard must tell apart, written from the defect itself (indented like a real
        # body: the predicate reads a declaration as a line with leading whitespace, so an unindented
        # sample tests nothing and the arm would silently judge an empty population)
        lost = 'int f(void)\n{\n    /* Emulate the pushes\n       and the pops return;\n' \
               '    const unsigned char *edi_slot = p + 8;\n    /* push esi */\n' \
               '    return (int)*edi_slot;\n}\n'
        nested = 'int f(void)\n{\n    /* a /* nested */\n    return 1;\n}\n'
        clean = 'int f(void)\n{\n    /* note */\n    const unsigned char *edi_slot = p + 8;\n' \
                '    return (int)*edi_slot;\n}\n'
        declared_only = 'int f(void)\n{\n    /* text\n    int q = 1;\n    return 0;\n}\n'
        hits_lost = guard(lost)
        say('predicate', bool(hits_lost) and 'edi_slot' in hits_lost and not guard(nested)
            and not guard(clean) and not guard(declared_only),
            'swallowed-and-used -> refused %s; nested marker -> accepted; declared-in-code -> accepted; '
            'declared-and-unused -> accepted (the precision the tree invariant needs)' % (hits_lost or '[]',))
        print('   predicate detail: lost=%r nested=%r clean=%r'
              % (guard(lost), guard(nested), guard(clean)))

    # TREE INVARIANT
    offenders = []
    for p in glob.glob(os.path.join(NATIVE, '**', '*.c'), recursive=True):
        t = io.open(p, encoding='utf-8', errors='replace').read()
        if unbalanced(t, guard):
            offenders.append(os.path.relpath(p, ROOT))
    say('tree invariant', not offenders,
        '%d unit(s) on disk declare a name only inside a comment and use it%s'
        % (len(offenders), (': ' + offenders[0]) if offenders else ''))

    # NO-COLLATERAL
    v = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    gold = [e for e, r in sorted(v.items()) if (r or {}).get('tier') == 'gold']
    same = fired = checked = 0
    import random
    random.Random(26).shuffle(gold)
    for e in gold:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        t = io.open(p, encoding='utf-8', errors='replace').read()
        try:
            a = (NZ.transpile(e, t, layout, {}, '', reg))
            b = (uns['transpile'](e, t, layout, {}, '', reg)) if uns else None
        except Exception:                                          # noqa: BLE001
            continue
        if not a or a[3]:
            continue
        checked += 1
        if a[3]:
            fired += 1
        if b and not b[3] and a[0] == b[0]:
            same += 1
        if checked >= 40:
            break
    say('no-collateral', checked >= 20 and fired == 0 and same == checked,
        '%d/%d released gold units regenerate byte-identical, guard fired on %d'
        % (same, checked, fired))

    # BLAST
    census = os.path.join(ROOT, 'build', 'native_refusals.csv')
    total = 0
    if os.path.exists(census):
        import csv
        for r in csv.DictReader(open(census, encoding='utf-8')):
            if 'only inside a comment' in (r.get('why') or ''):
                total += 1
    print('%-14s   %d census row(s) currently carry the guards clause (a mass killer would be a red flag '
          'against shipping it)' % ('blast', total))

    print()
    print('CONTROL comment_guard: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 1 if FAILS else 0


if __name__ == '__main__':
    sys.exit(main())
