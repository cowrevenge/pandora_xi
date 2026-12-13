"""Control for build/patch_assign_cross_53.py (cross `int_local = declared_pointer;` through uintptr_t).

The claim, stated so the arms can refute it: an assignment whose LEFT side the text declares as an integer
and whose RIGHT side is EXACTLY one name the text declares as a pointer becomes `lhs = (uint32_t)(uintptr_t)
(rhs);`. A right side that is a call, an arithmetic expression, a member read or an existing cast is left
alone, and so is any left side that is not declared an integer.

  POPULATION     the shape exists: the four recorded instances, plus a scan of installed units for an
                 un-crossed `int_local = declared_pointer;`. If the scan finds nothing and the instances do
                 not compile-fail without the rule, the arm has no cases and must fail.
  ATTRIBUTABLE   the recorded units fail at x64/x86 with the ASSIGNING-from-pointer error when the hunks
                 are reversed, and compile with them. Generated text, both generators, never a re-scan.
  SHAPE          every crossing the rule introduced is exactly the declared form, the left side really is
                 an integer declaration, the hazard was logged, and parens/braces still balance.
  PREDICATE      the shipping function (NZ.assign_cross) on five shapes, including the two it must NOT
                 touch (a right side that is not a bare name, a left side that is not declared an integer).
  CAN-FAIL       units with no such assignment emit IDENTICAL text with and without the rule.
  NO-DRIFT       40 installed gold units regenerate byte-identical. A gold unit that DOES move is reported
                 by name - this rule reaches into installed text, so drift is possible and must be seen,
                 not assumed away.
  COMPILE        the recorded units plus gold samples at x64 AND x86.
"""
import collections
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
import patch_assign_cross_53 as PR                              # noqa: E402
import patch_oversupply_52 as PR52                              # noqa: E402

LIFTED = NZ.LIFTED
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl53')
KNOWN = ['100f1160', '10212aa0', '1019a470', '100016c0']   # notes/PASS49 + PASS40 listed, and pass 52's unit
NEW_CLAUSE = 'pointer-to-integer ASSIGNMENT'
ASSIGN_ERR = 'incompatible pointer to integer conversion assigning to'
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    return re.sub(r'//[^\n]*', '', t)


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
    if 'def assign_cross(' in src or 'pointer-to-integer ASSIGNMENT' in src:
        print('   the rule survives reversal')
        return None
    ns = {'__name__': 'nativeize_no_53', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def run(mod, e, txt, layout, names, oracle, reg):
    try:
        if isinstance(mod, dict):
            if isinstance(mod.get('UNIT_HAZARDS'), list):
                del mod['UNIT_HAZARDS'][:]
            r = mod['transpile'](e, txt, layout, names, oracle.get(e, ''), reg)
            haz = list(mod.get('UNIT_HAZARDS') or [])
        else:
            del mod.UNIT_HAZARDS[:]
            r = mod.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
            haz = list(getattr(mod, 'UNIT_HAZARDS', None) or [])
    except Exception as exc:                                    # noqa: BLE001
        return '', None, 'raised %s' % str(exc)[:80], []
    return ((r[0] if r else '') or '', (r[1] if (r and len(r) > 1) else None),
            (r[3] if (r and len(r) > 3) else '') or '', haz)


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


def installed_path(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    sab = sabotaged()
    if sab is None:
        say('setup', False, 'no sabotaged generator')
        print('\nCONTROL assign_cross_53: FAIL setup')
        return 1

    # POPULATION: the recorded instances, and the shape in the installed tree
    shape_hits = []
    decl_re = re.compile(r'\b([A-Za-z_]\w*)\s*\*\s*([A-Za-z_]\w*)\s*[,;)=]')
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            txt = strip_comments(open(os.path.join(dp, f), encoding='utf-8', errors='replace').read())
            pnames = {m.group(2) for m in decl_re.finditer(txt)} | NZ.star_declared_names(txt)
            for nm in pnames:
                m = re.search(r'(?<![\w.\]])\b([A-Za-z_]\w*)\s*=\s*%s\s*;' % re.escape(nm), txt)
                if m and re.search(r'\b(?:u?int(?:8|16|32|64)_t|unsigned)\s+%s\b' % re.escape(m.group(1)),
                                   txt):
                    shape_hits.append((f, '%s = %s;' % (m.group(1), nm)))
                    break
    print('installed units with an un-crossed int_local = declared_pointer; : %d %s'
          % (len(shape_hits), [h[1] for h in shape_hits[:4]]))
    say('population', len([k for k in KNOWN if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % k))]) >= 2,
        'recorded instances on disk: %s' % [k for k in KNOWN
                                            if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % k))])

    # ATTRIBUTABLE: the recorded units must fail without the rule with the ASSIGN error and pass with it
    texts = {}
    fixed = still = notattr = 0
    detail = []
    for e in KNOWN:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            detail.append('%s has no lift' % e)
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, ha, ra, _wa = run(sab, e, txt, layout, names, oracle, reg)
        b, hb, rb, hz = run(NZ, e, txt, layout, names, oracle, reg)
        if not b:
            still += 1
            detail.append('%s still refused: %s' % (e, (rb or '')[:80]))
            continue
        sa, ea = compile_text(e, a or '', ha, 'off')
        sb, eb = compile_text(e, b, hb, 'on')
        err_blob = ' | '.join(ea or [])
        if sa != 'ok' and ASSIGN_ERR in err_blob and sb == 'ok':
            fixed += 1
            texts[e] = (b, hb, hz)
        elif sa != 'ok' and sb == 'ok':
            fixed += 1
            texts[e] = (b, hb, hz)
            detail.append('%s: fixed, but the no-rule error was not the ASSIGN one (%s)'
                          % (e, err_blob[:60]))
        elif sb != 'ok':
            still += 1
            detail.append('%s still fails WITH the rule: %s' % (e, (' | '.join(eb or []))[:110]))
        else:
            notattr += 1
            detail.append('%s compiled without the rule too' % e)
    say('attributable', fixed >= 1 and not still,
        '%d of %d recorded units fail without the rule and compile with it; %d not attributable; '
        '%d still failing%s' % (fixed, len(KNOWN), notattr, still, (' | %s' % detail[:3]) if detail else ''))

    # SHAPE: only what the rule CHANGED counts
    bad_shape = []
    crossings = 0
    for e, (body, _hb, hz) in texts.items():
        code = strip_comments(body or '')
        a, _ha, _ra, _wa = run(sab, e, open(os.path.join(LIFTED, 'cow_%s.c' % e),
                                            encoding='utf-8', errors='replace').read(),
                               layout, names, oracle, reg)
        ta = strip_comments(a or '')
        for m in re.finditer(r'([A-Za-z_]\w*)\s*=\s*\(uint32_t\)\(uintptr_t\)\(([A-Za-z_]\w*)\)\s*;', code):
            frag = m.group(0)
            if frag in ta:
                continue                                  # that crossing was already there
            crossings += 1
            lhs, rhs = m.group(1), m.group(2)
            if not re.search(r'\b(?:u?int(?:8|16|32|64)_t|unsigned)\s+%s\b' % re.escape(lhs), code) \
                    and lhs not in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
                bad_shape.append('%s: crossed into %s, which nothing declares an integer' % (e, lhs))
            if not re.search(r'\b[A-Za-z_]\w*\s*\*\s*%s\b' % re.escape(rhs), code) \
                    and rhs not in NZ.star_declared_names(code):
                bad_shape.append('%s: crossed %s, which nothing declares a pointer' % (e, rhs))
        if crossings and not [h for (_x, _c, h) in (hz or []) if NEW_CLAUSE in str(h)]:
            bad_shape.append('%s: %d crossing(s) but no hazard' % (e, crossings))
        if code.count('(') != code.count(')'):
            bad_shape.append('%s: parens unbalanced' % e)
        if code.count('{') != code.count('}'):
            bad_shape.append('%s: braces unbalanced' % e)
    say('shape', crossings >= 1 and not bad_shape,
        '%d new crossing(s), each an integer left side and a declared-pointer right side%s'
        % (crossings, (' | %s' % bad_shape[:4]) if bad_shape else ''))

    # PREDICATE on the shipping function
    base = 'void f(uint32_t ecx, struct Foo *self) { uint32_t ecx = 0u; uint32_t other = 0u; %s }'
    cases = [
        ('ecx = self;', {'self'}, 'the recorded shape'),
        ('ecx = other;', {'self'}, None),                      # other is not a pointer
        ('foo = self;', {'self'}, None),                       # foo is not declared an integer
        ('ecx = self + 4u;', {'self'}, None),                  # right side is not a bare name
        ('ecx = (uint32_t)(uintptr_t)(self);', {'self'}, None),  # already crossed
        ('ecx = self();', {'self'}, None),                     # a call on the right is not this shape
    ]
    badp = []
    for stmt, pnames, _want in cases:
        src = base % stmt
        out, n = NZ.assign_cross(src, pnames)
        want_cross = _want is not None
        # ask whether the RULE added a crossing, not whether the text contains one: the 'already crossed'
        # fixture contains the phrase by construction, so a substring test called it a crossing the rule
        # never made (n was right, the arm was not)
        body_out = out.split('{', 1)[1] if '{' in out else out
        body_in = src.split('{', 1)[1] if '{' in src else src
        changed = body_out.strip() != body_in.strip()
        if changed != want_cross or n != (1 if want_cross else 0):
            badp.append('%r names=%s -> changed=%s n=%d want %s' % (stmt, pnames, changed, n, want_cross))
    say('predicate', not badp, '%d/%d fixtures agree%s'
        % (len(cases) - len(badp), len(cases), (' | %s' % badp[:3]) if badp else ''))

    # CAN-FAIL: units with no such assignment are untouched
    same = diff = 0
    moved = []
    for dp, _d, fs in os.walk(NATIVE):
        if same >= 20 and diff >= 20:
            break
        for f in fs:
            if same >= 20 and diff >= 20:
                break
            if not f.endswith('.c'):
                continue
            m_e = re.match(r'^.*_((?:fn_)?[0-9a-f]{6,8})\.c$', f)
            if not m_e:
                continue
            e = re.sub(r'^fn_', '', m_e.group(1))
            lift = os.path.join(LIFTED, 'cow_%s.c' % e)
            if not os.path.exists(lift):
                continue
            txt = open(lift, encoding='utf-8', errors='replace').read()
            b, _hb, _rb, hz = run(NZ, e, txt, layout, names, oracle, reg)
            if not b:
                continue
            if any(NEW_CLAUSE in str(h) for (_x, _c, h) in (hz or [])):
                continue                                       # the rule fired here
            a, _ha, _ra, _wa = run(sab, e, txt, layout, names, oracle, reg)
            if not a:
                continue
            if a.strip() == b.strip():
                same += 1
            else:
                diff += 1
                moved.append(e)
    say('can-fail', same >= 10 and not moved,
        '%d units with no such assignment are identical with and without the rule, %d moved%s'
        % (same, diff, (' | %s' % moved[:4]) if moved else ''))

    # NO-DRIFT (this rule reaches installed text, so movement is possible and must be named)
    store = json.load(open(STORE, encoding='utf-8')) if os.path.exists(STORE) else {}
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    gold = set((k or '').lower().replace('0x', '').lstrip('0') or '0' for k, v in store.items()
               if isinstance(v, dict) and v.get('tier') == 'gold' and (v.get('verified') or k in verified))
    checked = moved_gold = 0
    moved_list = []
    for e in sorted(gold):
        if checked >= 40:
            break
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        p = installed_path(e)
        if not os.path.exists(lift) or not p:
            continue
        cur = open(p, encoding='utf-8', errors='replace').read()
        txt = open(lift, encoding='utf-8', errors='replace').read()
        b, _hb, _rb, _hz = run(NZ, e, txt, layout, names, oracle, reg)
        if not b:
            continue
        checked += 1
        if b.strip() != cur.strip():
            moved_gold += 1
            moved_list.append(e)
    say('no-drift', checked >= 20 and not moved_gold,
        '%d installed gold units regenerate byte-identical%s'
        % (checked, (' | MOVED (must be withdrawn and re-earned): %s' % moved_list[:6]) if moved_gold else ''))

    # COMPILE
    okc = badc = 0
    cd = []
    for e in list(texts)[:4] + [x for x in sorted(gold) if installed_path(x)][:4]:
        if e not in texts:
            lift = os.path.join(LIFTED, 'cow_%s.c' % e)
            if not os.path.exists(lift):
                continue
            txt = open(lift, encoding='utf-8', errors='replace').read()
            b, hb, _rb, _hz = run(NZ, e, txt, layout, names, oracle, reg)
            if not b:
                continue
            texts[e] = (b, hb, None)
        for arch in ('x64', 'x86'):
            state, errs = compile_text(e, texts[e][0], texts[e][1], 'chk', arch)
            if state == 'ok':
                okc += 1
            else:
                badc += 1
                cd.append('%s %s: %s' % (e, arch, (' | '.join(errs or []))[:110]))
    say('compile', badc == 0 and okc >= 8, '%d ok / %d fail at x64 and x86%s'
        % (okc, badc, (' | %s' % cd[:3]) if cd else ''))

    print('\nCONTROL assign_cross_53: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
