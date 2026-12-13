"""Pass 104 rule: a cast belongs on the VALUE, never on the assignment target.

Fourteen of the twenty rows the release gate withdrew this run die in the compiler the same way:

    (uint32_t)(uintptr_t)self->field_0x830 = (uint32_t)(0x20u);      error: expression is not assignable

It comes from a lift that stores through a cast - `*(uint32_t *)(self + 0x830) = 0x20;` - which the member
rewrite turns into a typed field read `self->field_0x830`, and the int/pointer crossing then wraps the whole
lvalue. Two rewrites that are each right on their own and wrong in this order: the crossing is written for an
EXPRESSION, and C cannot assign to a cast.

The fix keeps both intents and puts the crossing where C accepts it. The field's KIND is read from
types/fields.csv - the evidence table goal step 1 builds (class, offset, width, kind, points_to, evidence),
which types/classes.h is GENERATED from, so it is the honest source rather than a second parse of the
generated file:

  kind=pointer   ->  self->field = (void *)(uintptr_t)<rhs>;    (cross the value; void* converts to any
                    object pointer in C, so this is valid for every declared pointer type)
  kind=int       ->  self->field = <rhs>;                       (no crossing was ever needed on the target)
  kind=other/absent  ->  leave the line exactly as it is and record a hazard, so the row stays LISTED rather
                    than shipping a cast we cannot justify (fail closed)

Two hunks: the fields.csv kind reader and the repair, run in transpile after the body is final and before the
paren/brace guard. The two `parameter list without types` rows are the declarator twin of the same mistake
and are deliberately left to the next pass: mixing a second shape into a 14-row fix would leave the control
unable to say which half failed.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak104'

H1_BEFORE = """_FRAME93 = {}
"""
H1_AFTER = """_FIELDS_CSV = os.path.join(ROOT, 'types', 'fields.csv')
_FIELD_KINDS = {}


def class_field_kinds(cls):
    \"\"\"{offset int: (kind, points_to)} for one class, read from types/fields.csv.

    That CSV is the evidence table goal step 1 maintains - class, offset, width, kind, points_to, evidence -
    and types/classes.h is GENERATED from it, so asking it directly reads the claim rather than a rendering
    of it. Cached; one file read for the whole run.
    \"\"\"
    if not cls:
        return {}
    if cls in _FIELD_KINDS:
        return _FIELD_KINDS[cls]
    out = {}
    try:
        import csv as _csv
        with open(_FIELDS_CSV, encoding='utf-8', newline='') as fh:
            for row in _csv.DictReader(fh):
                if (row.get('class') or '') != cls:
                    continue
                off = row.get('offset') or ''
                try:
                    off = int(off, 16) if off.lower().startswith('0x') else int(off)
                except ValueError:
                    continue
                out[off] = ((row.get('kind') or '').strip().lower(),
                            (row.get('points_to') or '').strip())
    except Exception:                                            # noqa: BLE001
        out = {}
    _FIELD_KINDS[cls] = out
    return out


def fix_cast_lvalue(native_body, cls):
    \"\"\"Move a `(uint32_t)(uintptr_t)` off an assignment TARGET and onto its VALUE.

    Only a line whose target is `X->field_0xNNN` (or `X.field_0xNNN`) is touched, and only when fields.csv
    states the kind. A pointer field crosses its VALUE; an integer field needs no crossing at all; anything
    else is left exactly as it is and reported, so the row stays listed instead of shipping a cast that
    nobody proved.
    \"\"\"
    kinds = class_field_kinds(cls)
    if not kinds:
        return native_body, 0, ['no fields.csv rows for %s: a cast still sits on an assignment target'
                                % (cls or '?')]
    fixed = [0]
    left_overs = []
    pat = re.compile(r'^([ \\t]*)\\(uint32_t\\)\\(uintptr_t\\)([A-Za-z_]\\w*(?:->|\\.)'
                     r'field_0x([0-9a-fA-F]+)(?:\\s*\\+\\s*\\w+)?)(\\s*=\\s*)(.+?;)$', re.M)

    def _sub(m):
        indent, lhs, off, eq, rhs = m.group(1), m.group(2), int(m.group(3), 16), m.group(4), m.group(5)
        ent = kinds.get(off)
        if ent is None:
            left_overs.append('0x%x' % off)
            return m.group(0)                                  # fail closed: leave the line
        kind = ent[0]
        if kind == 'pointer':
            fixed[0] += 1
            # void* converts to any object pointer in C, so this is valid whatever the declared type is
            return '%s%s = (void *)(uintptr_t)%s' % (indent, lhs, rhs)
        if kind in ('int', 'uint', 'signed', 'enum', 'bits'):
            fixed[0] += 1
            return '%s%s = %s' % (indent, lhs, rhs)            # never needed a crossing on the target
        left_overs.append('0x%x:%s' % (off, kind or '?'))
        return m.group(0)

    out = pat.sub(_sub, native_body)
    return out, fixed[0], (['assignment target still cast: %s' % ', '.join(sorted(set(left_overs))[:4])]
                           if left_overs else [])


_FRAME93 = {}
"""

H2_BEFORE = """    native = ('/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c\\n'
"""
H2_AFTER = """    # PASS 104: a cast on an assignment TARGET is not C. Fourteen of the twenty rows the release gate
    # withdrew this run failed exactly this way (build/group_gatefail_104.py): the lift stores through a
    # cast, the member rewrite makes it a typed field, and the int/pointer crossing then wraps the lvalue.
    # The crossing belongs on the value, and whether ANY crossing is needed is answered by the kind
    # types/fields.csv records for that field - goal step 1's own table, not a guess.
    if re.search(r'^[ \\t]*\\(uint32_t\\)\\(uintptr_t\\)[A-Za-z_]\\w*(?:->|\\.)field_0x', native_body,
                 flags=re.M):
        # The class comes from the DECLARATIONS, not the body: at this point the parameters live in `args`
        # and are only spliced into the text at assembly, and the lift's body never repeats `struct X *self`.
        _parts104 = [a for a in args if isinstance(a, str)]
        if sig is not None:
            _parts104.append(sig.group(0) if hasattr(sig, 'group') else str(sig))
        _decl104 = ' '.join(_parts104) + '\\n' + native_body
        _cls104 = None
        _md104 = re.search(r'struct\\s+([A-Za-z_]\\w*)\\s*\\*\\s*self\\b', _decl104)
        if _md104:
            _cls104 = _md104.group(1)
        else:
            _md104 = re.search(r'(?:uint32_t|void|int)\\s+\\w+\\s*\\([^)]*?struct\\s+([A-Za-z_]\\w*)\\s*\\*',
                               _decl104)
            if _md104:
                _cls104 = _md104.group(1)
        if not _cls104 and cls:
            # the oracle's own class for this entry, which is what classes.h declares for it
            _cls104 = str(cls).strip() or None
        native_body, _n104, _h104 = fix_cast_lvalue(native_body, _cls104)
        for _t104 in _h104:
            hazards.append(_t104)
        if _n104:
            hazards.append('moved %d cast(s) off an assignment target onto its value, using the kind '
                           'types/fields.csv declares for that field' % _n104)

    native = ('/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c\\n'
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = ('def class_field_kinds(cls):', 'def fix_cast_lvalue(native_body, cls):',
           'PASS 104: a cast on an assignment TARGET is not C', '(void *)(uintptr_t)%s',
           'no fields.csv rows for', "_parts104 = [a for a in args if isinstance(a, str)]")


def _read():
    """Read the target with line endings normalised to \\n.

    The repo is checked out CRLF on this box, so an anchor written with a bare \\n matches nothing and the
    script would report 'anchor found 0 times' for an anchor that is plainly there. Normalise on read and
    restore the file's own endings on write; the patch is about content, not about how Windows stores newlines.
    """
    raw = open(TARGET, encoding='utf-8', newline='').read()
    crlf = '\r\n' in raw
    return raw.replace('\r\n', '\n'), crlf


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
    compile(new, TARGET, 'exec')
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    _write(new, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 104 rule to %s' % os.path.relpath(TARGET, ROOT))
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text, _crlf = _read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
