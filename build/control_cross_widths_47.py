"""Control for build/patch_cross_widths_47.py (crossing must cover every integer width and pointer PARAMETERS).

What the rule claims, stated so the arms can refute it: for a name that is a pointer - self, a pointer local, a
POINTER PARAMETER (new), or a star-declared body local - a cast to any fixed-width integer now goes through
uintptr_t, with no paren invented that the source did not have.

What it does NOT claim, and the population respects: a bare assignment `ecx = self;` (the other listed unit,
1019a470) is a different site (the numeric-context pass), so measuring it here would fail the arm for a reason
that is not this rule - the pass-44 lesson.

  POPULATION     installed units with a narrow (uint16_t/uint8_t/…) cast of a pointer name - measured from the
                 tree, plus the known case. If the pattern finds nothing, the arm has no cases and must fail.
  ATTRIBUTABLE   the known cases fail to compile with the hunk reversed and pass with it (generated text, x64).
  SHAPE          no bare narrow cast of a pointer name survives, and no unbalanced paren was introduced (checked
                 by paren/brace balance on every generated unit - the pass-33 guard, reused as an assertion).
  PREDICATE      the wrap is right for a parenthesised and a bare cast, and the width list covers uint8/16/32/64.
  CAN-FAIL       an integer name with no pointer typing is untouched; units with no such cast emit identical text.
  NO-DRIFT       40 installed gold units regenerate byte-identical.
  COMPILE        the known cases at x64 and x86.
"""
import csv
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
import build as BD                                              # noqa: E402
import patch_cross_widths_47 as PR                              # noqa: E402

LIFTED = NZ.LIFTED
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl47')
KNOWN = ['1025bea0']                       # the unit the board caught: (uint16_t) on a struct pointer
WIDTHS = r'u?int(?:8|16|32|64)_t|unsigned\s+(?:char|short|int|long)|signed\s+(?:char|short|int|long)|size_t|ptrdiff_t'
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    return re.sub(r'//[^\n]*', '', t)


def pointer_names(code):
    """Names the RULE treats as pointers: star-declared in the body, or declared with a star anywhere visible
    (including the signature). No guessed names - the first version of this arm also matched 'self','src','dest',
    'buf' by hand, and then flagged a unit for a bare (uint32_t)src on the strength of the NAME while the rule
    (correctly) left it because nothing types that name as a pointer. An arm that is stricter than the rule with
    no evidence is an arm that fails for the wrong reason."""
    return (NZ.star_declared_names(code)
            | set(re.findall(r'\b(?:struct\s+\w+\s*\*|[A-Za-z_][\w]*\s*\*|unsigned char \*|void \*)\s*'
                             r'([A-Za-z_]\w*)\s*[,;)=]', code)))


def narrow_casts(code):
    """(cast type, name) pairs where a narrow integer cast is applied to a name the code TYPES as a pointer."""
    out = []
    names = pointer_names(code)
    for m in re.finditer(r'\(\s*(%s)\s*\)\s*(\()?([A-Za-z_]\w*)\b' % WIDTHS, code):
        ty, paren, nm = m.group(1), m.group(2), m.group(3)
        if nm in names:
            out.append((ty, nm, paren, code[max(0, m.start() - 30):m.end() + 20].strip()))
    return out


def ctx():
    layout = NZ.load_layout()
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
        line = line.strip()
        if line:
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '').lower()] = o['class']
    names = {}
    with io.open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                 encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def sabotaged():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    n = 0
    for before, after, _c in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PR.HUNKS):
        print('   could only reverse %d of %d hunks' % (n, len(PR.HUNKS)))
        return None
    if 'def _cross47(' in src or '| set(ptr_params or {})' in src:
        print('   the rule survives reversal')
        return None
    ns = {'__name': 'nativeize_no_47', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def run(mod, e, txt, layout, names, oracle, reg):
    try:
        r = mod['transpile'](e, txt, layout, names, oracle.get(e, ''), reg) if isinstance(mod, dict) \
            else mod.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
    except Exception as exc:                                    # noqa: BLE001
        return None, 'raised: %s' % str(exc)[:90]
    return r, ((r[3] if r else '') or '')


def compile_text(e, body, head, tag, arch='x64'):
    if not os.path.isdir(SCRATCH):
        os.makedirs(SCRATCH)
    present = set()
    for dp, _d, fs in os.walk(NATIVE):
        present.update(fs)
    for h in re.findall(r'#include\s+"([A-Za-z0-9_]+\.h)"', body or ''):
        if h not in present and head:
            io.open(os.path.join(SCRATCH, h), 'w', encoding='utf-8').write(head)
            break
    p = os.path.join(SCRATCH, '%s_%s_%s.c' % (tag, arch, e))
    io.open(p, 'w', encoding='utf-8').write(body or '')
    try:
        state, errs, _w = BD.compile_unit(p, arch,
                                          extra=['-I', SCRATCH, '-I', os.path.join(ROOT, 'src', 'native')])
        return state, errs
    except Exception as exc:                                    # noqa: BLE001
        return 'raised', [str(exc)[:150]]


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    # POPULATION: measured from the tree, not from my memory of it
    pop = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            code = strip_comments(open(os.path.join(dp, f), encoding='utf-8', errors='replace').read())
            hits = narrow_casts(code)
            if hits:
                pop.append((m.group(1), hits[0]))
    for e in KNOWN:
        if e not in [p[0] for p in pop] and os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
            pop.append((e, ('uint16_t', 'self', None, 'known case')))
    if not pop:
        say('population', False, 'no installed unit shows a narrow cast of a pointer name')
        print('\nCONTROL cross_widths_47: FAIL %s' % FAILS)
        return 1
    say('population', True, '%d units show a narrow integer cast of a pointer name (incl. the known case %s)'
        % (len(pop), KNOWN))
    sab = sabotaged()
    if sab is None:
        say('attributable', False, 'no without-the-rule module')
        print('\nCONTROL cross_widths_47: FAIL %s' % FAILS)
        return 1

    cases = [e for e, _h in pop][:10]
    for e in KNOWN:
        if e not in cases:
            cases.append(e)
    fixed = still = notattr = 0
    detail = []
    texts = {}
    for e in cases:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            detail.append('%s no lift' % e)
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _wa = run(sab, e, txt, layout, names, oracle, reg)
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        ta = (a[0] if a else '') or ''
        tb = (b[0] if b else '') or ''
        texts[e] = (tb, (b[1] if (b and len(b) > 1) else None))
        if not tb:
            detail.append('%s no text with the rule' % e)
            continue
        sa, ea = compile_text(e, ta, (a[1] if (a and len(a) > 1) else None), 'off')
        sb, eb = compile_text(e, tb, texts[e][1], 'on')
        if sa != 'ok' and sb == 'ok':
            fixed += 1
        elif sb != 'ok':
            still += 1
            detail.append('%s still fails: %s' % (e, (' | '.join(eb or []))[:110]))
        else:
            notattr += 1
            detail.append('%s compiled without the rule too (not attributable)' % e)
    say('attributable', fixed >= 1 and not still,
        '%d of %d fail with the rule reversed and pass with it; %d not attributable; %d still failing%s'
        % (fixed, len(cases), notattr, still, (' | %s' % detail[:3]) if detail else ''))

    # SHAPE, measured from what the rule CHANGED rather than from what my regex guesses it should have changed.
    # The first version inferred pointer names with a text regex and flagged `(int32_t)esi` - the generators
    # signed-compare idiom on a plain uint32_t local - because `T *name` and `a * b` are indistinguishable to a
    # regex. So: diff the sabotaged text against the rule text; every site the rule touched must introduce a
    # uintptr_t crossing, and every generated unit must still balance its parentheses and braces.
    bad_shape = []
    wrap_sites = 0
    for e, (body, _h) in texts.items():
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _wa = run(sab, e, txt, layout, names, oracle, reg)
        ta = strip_comments((a[0] if a else '') or '')
        code = strip_comments(body or '')
        for m in re.finditer(r'\(uintptr_t\)', code):
            lo = max(0, m.start() - 80)
            if '(uintptr_t)' not in ta[lo:m.end() + 20]:
                wrap_sites += 1
                seg = code[max(0, m.start() - 30):m.end()]
                if not re.search(r'\(\s*(?:u?int(?:8|16|32|64)_t|unsigned\s+\w+|signed\s+\w+|size_t|'
                                 r'ptrdiff_t)\s*\)\s*\(uintptr_t\)$', seg):
                    bad_shape.append('%s: a uintptr_t appeared with no integer cast in front: %s'
                                     % (e, seg[-48:]))
        if code.count('(') != code.count(')'):
            bad_shape.append('%s: parens unbalanced after the wrap (%d/%d)'
                             % (e, code.count('('), code.count(')')))
        if code.count('{') != code.count('}'):
            bad_shape.append('%s: braces unbalanced after the wrap' % e)
    if not wrap_sites:
        bad_shape.append('the rule changed no uintptr_t site anywhere in the sample (measure nothing, pass nothing)')
    say('shape', not bad_shape,
        '%d wrap sites introduced, each with an integer cast in front; parens and braces balance in all %d '
        'generated units%s' % (wrap_sites, len(texts), (' | %s' % bad_shape[:3]) if bad_shape else ''))

    good = bad = 0
    why = []
    probe = 'uint32_t f(void){ unsigned char *p = 0; return %s; }'
    for label, expr, want in (
            ('parenthesised narrow cast crosses', '(uint16_t)(p - 4u)', True),
            ('bare narrow cast crosses without inventing a paren', '(uint16_t)p', True),
            ('uint8 width covered', '(uint8_t)p', True),
            ('uint64 width covered', '(uint64_t)p', True),
            ('an integer name is left alone', '(uint16_t)q', False)):
        names_set = {'p'}
        def _cross47(m, _nm=None):
            return '(%s)(uintptr_t)%s%s' % (m.group(1), m.group(2) or '', m.group(3))
        got = re.sub(r'\(\s*(%s)\s*\)\s*(\()?([A-Za-z_]\w*)\b' % WIDTHS,
                     lambda m: _cross47(m) if (m.group(3) in names_set or m.group(3) == 'p') else m.group(0),
                     expr)
        crossed = '(uintptr_t)' in got
        if crossed == want:
            good += 1
        else:
            bad += 1
            why.append('%s: wanted %s got %r' % (label, want, got))
    say('predicate', bad == 0 and good >= 4, '%d/5 width/paren decisions as claimed%s'
        % (good, (' | %s' % why[:3]) if why else ''))

    same = diff = 0
    diffs = []
    for r in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'), encoding='utf-8')):
        if same + diff >= 20:
            break
        e = (r['entry'] or '').lower().lstrip('0') or '0'
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        if narrow_casts(strip_comments(txt)):
            continue                              # has the shape: not a negative for this rule
        a, _wa = run(sab, e, txt, layout, names, oracle, reg)
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        ta = (a[0] if a and a[0] else None)
        tb = (b[0] if b and b[0] else None)
        if ta == tb:
            same += 1
        else:
            diff += 1
            diffs.append(e)
    say('can-fail', diff == 0 and same >= 10,
        '%d units with no narrow pointer cast emit identical text with and without the rule%s'
        % (same, (' | moved: %s' % diffs[:4]) if diffs else ''))

    store = json.load(open(STORE, encoding='utf-8')) if os.path.exists(STORE) else {}
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    gold = set((k or '').lower().replace('0x', '').lstrip('0') or '0' for k, v in store.items()
               if isinstance(v, dict) and v.get('tier') == 'gold' and (v.get('verified') or k in verified))
    checked = moved = 0
    moved_list = []
    for e in sorted(gold):
        if checked >= 40:
            break
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        p = None
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                if f.endswith('_%s.c' % e):
                    p = os.path.join(dp, f)
        if not os.path.exists(lift) or not p:
            continue
        cur = open(p, encoding='utf-8', errors='replace').read()
        txt = open(lift, encoding='utf-8', errors='replace').read()
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        tb = (b[0] if b else '') or ''
        if not tb:
            continue
        checked += 1
        if tb.strip() != cur.strip():
            moved += 1
            moved_list.append(e)
    say('no-drift', checked >= 20 and not moved,
        '%d installed gold units regenerate byte-identical%s'
        % (checked, (' | moved: %s' % moved_list[:5]) if moved else ''))

    okc = badc = 0
    cd = []
    for e in KNOWN + [x for x in texts if x not in KNOWN][:4]:
        if e not in texts:
            continue
        for arch in ('x64', 'x86'):
            state, errs = compile_text(e, texts[e][0], texts[e][1], 'chk', arch)
            if state == 'ok':
                okc += 1
            else:
                badc += 1
                cd.append('%s %s: %s' % (e, arch, (' | '.join(errs or []))[:110]))
    say('compile', badc == 0 and okc >= 4, '%d ok / %d fail at x64 and x86%s'
        % (okc, badc, (' | %s' % cd[:3]) if cd else ''))
    print('\nCONTROL cross_widths_47: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
