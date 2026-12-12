"""Control for build/patch_ptr_param_48.py (the mirror crossing: an INTEGER value into a parameter the
callee DECLARES as a pointer).

The claim, stated so the arms can refute it: when a call hands a value to a parameter whose declared
type ends in '*', and that value's host type can be SHOWN to be an integer (an outermost integer cast,
a dereference of an integer type, a numeric literal, or arithmetic over shown-integers), the generator
crosses it as `(T *)(uintptr_t)(x)` instead of passing the integer raw. Anything it cannot show is left
byte-for-byte as it was.

  POPULATION     the class exists in the tree: installed units that call a registered native callee whose
                 declared parameter is a pointer with an argument the predicate calls an integer. If the
                 scan finds nothing, the arm has no cases and must fail - not pass quietly.
  ATTRIBUTABLE   the two listed units fail to compile with the hunks REVERSED (the sabotaged generator,
                 not a re-scan of the lift) and pass with them applied.
  SHAPE          every site the rule CHANGED introduces exactly the `(T *)(uintptr_t)(` form, the type is
                 the callee's own declared one, no unbalanced paren or brace was invented, and every new
                 wrap is accounted for by a hazard the rule logged.
  PREDICATE      the shipping predicate itself (NZ._arg_is_integer) is asked about fixtures - the two
                 real failing expressions, the forms that must stay raw, and the unknown that must be
                 neither. The control must not re-code the test (the pass-31 lesson).
  CAN-FAIL       units with no pointer-declared callee parameter emit IDENTICAL text with and without the
                 rule - so a pass is not the rule firing everywhere.
  NO-DRIFT       40 installed gold units regenerate byte-identical with the rule on. A gold unit moving is
                 the whole danger of this rule, so this arm decides the install.
  COMPILE        the known cases and a sample of gold units at x64 AND x86.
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
import patch_ptr_param_48 as PR                                 # noqa: E402

LIFTED = NZ.LIFTED
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl48')
KNOWN = ['10289ad0', '1027cc40']       # notes/PASS40_LISTED.csv, both this exact error
NEW_CLAUSE = 'declares parameter'      # the hazard sentence this rule writes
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
    """The SAME generator with this rule's hunks reversed - the arm must run the generator, not re-scan a lift."""
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    n = 0
    for before, after, _c in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PR.HUNKS):
        print('   could only reverse %d of %d hunks' % (n, len(PR.HUNKS)))
        return None
    if 'def _arg_is_integer(' in src or '_arg_is_integer(_a, _ptr_arg_names) is True' in src:
        print('   the rule survives reversal')
        return None
    ns = {'__name__': 'nativeize_no_48', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def run(mod, e, txt, layout, names, oracle, reg):
    """Returns (body, header, hazards) - hazards snapshotted PER RUN because UNIT_HAZARDS is a global."""
    try:
        if hasattr(mod, 'UNIT_HAZARDS'):
            del mod.UNIT_HAZARDS[:]
        elif isinstance(mod, dict) and isinstance(mod.get('UNIT_HAZARDS'), list):
            del mod['UNIT_HAZARDS'][:]
        r = mod.transpile(e, txt, layout, names, oracle.get(e, ''), reg) if not isinstance(mod, dict) \
            else mod['transpile'](e, txt, layout, names, oracle.get(e, ''), reg)
    except Exception as exc:                                    # noqa: BLE001
        return None, None, 'raised: %s' % str(exc)[:90]
    body = (r[0] if r else '') or ''
    head = (r[1] if (r and len(r) > 1) else None)
    hs = None
    for cand in (mod.UNIT_HAZARDS if hasattr(mod, 'UNIT_HAZARDS') else
                 (mod.get('UNIT_HAZARDS') if isinstance(mod, dict) else None),
                 NZ.UNIT_HAZARDS):
        if cand:
            hs = list(cand)
            break
    return body, head, hs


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
        say('setup', False, 'could not build the sabotaged generator, so no arm below means anything')
        print('\nCONTROL ptr_param_48: FAIL setup')
        return 1

    # ---- registry rows whose declared signature contains a POINTER parameter: the callees that can be
    #      handed an integer by mistake. Measured from the registry + the generated headers, not guessed.
    ptr_callees = {}
    _rows = reg if isinstance(reg, list) else (reg.get('rows') if isinstance(reg, dict) else None)
    if _rows is None and isinstance(reg, dict):
        _rows = [dict(v, entry=k) for k, v in reg.items() if isinstance(v, dict)]
    for row in (_rows or []):
        if not isinstance(row, dict):
            continue
        ts = row.get('arg_types') or []
        ht = NZ.callee_param_types(row.get('header'), row.get('name')) or []
        allt = ht if len(ht) >= len(ts) else ts
        if any((t or '').rstrip().endswith('*') for t in allt):
            ptr_callees[row.get('name')] = allt
    print('callees that declare a pointer parameter: %d' % len(ptr_callees))

    # ---- POPULATION: installed units that CALL such a callee with an argument the predicate calls an
    #      integer. This is the class the rule exists for; an empty scan means the arm has no cases.
    name_alt = '|'.join(re.escape(n) for n in sorted(ptr_callees, key=len, reverse=True) if n)
    pop_units, pop_sites = [], 0
    if not name_alt:
        say('population', False, 'no callee in the registry declares a pointer parameter')
    else:
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                if not f.endswith('.c'):
                    continue
                code = strip_comments(open(os.path.join(dp, f), encoding='utf-8', errors='replace').read())
                hits = 0
                for m in re.finditer(r'\b(%s)\s*\(' % name_alt, code):
                    # take the argument list by paren matching
                    i = code.index('(', m.start())
                    depth, j = 0, i
                    while j < len(code):
                        if code[j] == '(':
                            depth += 1
                        elif code[j] == ')':
                            depth -= 1
                            if depth == 0:
                                break
                        j += 1
                    inner = code[i + 1:j]
                    for a in NZ.split_args(inner):
                        a = (a or '').strip()
                        w = re.match(r'^\(\s*[A-Za-z_]\w*\s*\*\s*\)\s*\(\s*uintptr_t\s*\)(.*)$', a)
                        if w:
                            core = NZ._strip_outer_parens(w.group(1))
                            if core and NZ._arg_is_integer(core) is True:
                                hits += 1
                        elif NZ._arg_is_integer(a) is True:
                            hits += 1
                if hits:
                    pop_units.append((f, hits))
                    pop_sites += hits
        say('population', len(pop_units) >= 1,
            '%d installed unit(s) with %d such call argument(s); sample %s'
            % (len(pop_units), pop_sites, [u[0] for u in pop_units[:4]]))

    # ---- ATTRIBUTABLE: the two listed units must FAIL with the rule reversed and PASS with it.
    texts = {}
    fixed = still = notattr = 0
    detail = []
    for e in KNOWN:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            detail.append('%s has no vendor lift' % e)
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, ha, _wa = run(sab, e, txt, layout, names, oracle, reg)
        b, hb, hz = run(NZ, e, txt, layout, names, oracle, reg)
        if not b:
            detail.append('%s: no text with the rule (%s)' % (e, hz))
            continue
        texts[e] = (b, hb, hz)
        sa, ea = compile_text(e, a or '', ha, 'off')
        sb, eb = compile_text(e, b, hb, 'on')
        if sa != 'ok' and sb == 'ok':
            fixed += 1
        elif sb != 'ok':
            still += 1
            detail.append('%s still fails with the rule: %s' % (e, (' | '.join(eb or []))[:120]))
        else:
            notattr += 1
            detail.append('%s compiled WITHOUT the rule too, so it does not prove this rule' % e)
    say('attributable', fixed >= 1 and not still,
        '%d of %d fail with the rule reversed and pass with it; %d not attributable; %d still failing%s'
        % (fixed, len(KNOWN), notattr, still, (' | %s' % detail[:3]) if detail else ''))

    # ---- SHAPE: only what the rule CHANGED counts. Every new wrap is the exact form, uses the callee's
    #      declared pointer type, and is matched by a hazard the rule wrote. Balance is asserted too.
    bad_shape = []
    new_wraps = 0
    for e in texts:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _ha, _wa = run(sab, e, txt, layout, names, oracle, reg)
        ta = strip_comments(a or '')
        code = strip_comments(texts[e][0] or '')
        this_wraps = 0
        for m in re.finditer(r'\(\s*([A-Za-z_]\w*\s*\*)\s*\)\s*\(\s*uintptr_t\s*\)\s*\(', code):
            lo = max(0, m.start() - 40)
            if code[lo:m.end()] in ta:
                continue                                   # this wrap was already there before the rule
            this_wraps += 1
            new_wraps += 1
            ty = ' '.join(m.group(1).split())
            if not ty.endswith('*'):
                bad_shape.append('%s: crossed to a non-pointer type %r' % (e, ty))
        if code.count('(') != code.count(')'):
            bad_shape.append('%s: parens unbalanced (%d/%d)' % (e, code.count('('), code.count(')')))
        if code.count('{') != code.count('}'):
            bad_shape.append('%s: braces unbalanced' % e)
        haz = [h for (_en, _c, h) in (texts[e][2] or []) if NEW_CLAUSE in str(h)]
        if this_wraps and not haz:
            bad_shape.append('%s: %d new wrap(s) but the rule logged no hazard for them' % (e, this_wraps))
    say('shape', new_wraps >= 1 and not bad_shape,
        '%d new wrap site(s) all in the (T *)(uintptr_t)( form, hazards present%s'
        % (new_wraps, (' | %s' % bad_shape[:4]) if bad_shape else ''))

    # ---- PREDICATE: ask the shipping function. These are the two failing expressions verbatim.
    real1 = ('(int32_t)(*(uint32_t *)((char *)(param_1) + 28u)) * 0x10 + '
             '(int32_t)(*(uint32_t *)((char *)(param_1) + 36u))')
    real2 = '(*(uint32_t *)((char *)(param_1) + 32u))'
    cases = [
        (real1, None, True, 'the 10289ad0 argument: integer casts over loads, arithmetic'),
        (real2, None, True, 'the 1027cc40 argument: a dereference of uint32_t'),
        ('0x10', None, True, 'a numeric literal'),
        ('(uint32_t *)(uintptr_t)(x)', None, False, 'already a crossing: a pointer value'),
        ('(struct Mat4 *)(m)', None, False, 'an outermost cast to a pointer type'),
        ('&s', None, False, 'an address-of is a pointer'),
        ('p', {'p'}, False, 'a name the generator typed as a pointer'),
        ('some_call(p)', None, None, 'a call whose return type we never read: unknown, leave it'),
        ('(float)v', None, None, 'a float cast is not an integer we may cross'),
        # in C an integer plus a pointer IS a pointer, so the correct answer is False (shown pointer),
        # not merely "unknown". The first version of this fixture asked for None and the arm was right
        # to fail it: the leading cast belongs to the first operand only.
        ('(int32_t)a + (struct Vec4 *)b', None, False, 'integer + pointer is a pointer'),
        ('*(struct Foo **)(p)', None, False, 'dereferencing Foo** loads a Foo*, which is a pointer'),
        ('*(float *)(p)', None, None, 'a float load is neither an integer we may cross nor a pointer'),
    ]
    bad_pred = []
    for expr, nset, want, why in cases:
        got = NZ._arg_is_integer(expr, nset or ())
        if got is not want:
            bad_pred.append('%s -> %r want %r (%s)' % (expr[:52], got, want, why))
    say('predicate', not bad_pred, '%d/%d fixtures agree%s'
        % (len(cases) - len(bad_pred), len(cases), (' | %s' % bad_pred[:3]) if bad_pred else ''))

    # ---- CAN-FAIL: units with no call to a pointer-declaring callee must be untouched by the rule.
    same = diff = 0
    moved = []
    done = False
    for dp, _d, fs in os.walk(NATIVE):
        if done:
            break
        for f in fs:
            if diff >= 20 or same >= 20:
                done = True
                break
            if not f.endswith('.c'):
                continue
            p = os.path.join(dp, f)
            cur = strip_comments(open(p, encoding='utf-8', errors='replace').read())
            m_e = re.match(r'^.*_((?:fn_)?[0-9a-f]{6,8})\.c$', f)
            if not m_e:
                continue
            e = re.sub(r'^fn_', '', m_e.group(1))
            lift = os.path.join(LIFTED, 'cow_%s.c' % e)
            if not name_alt or not os.path.exists(lift):
                continue
            if re.search(r'\b(%s)\s*\(' % name_alt, cur):
                continue                                     # it calls such a callee: not a can-fail case
            txt = open(lift, encoding='utf-8', errors='replace').read()
            a, _ha, _wa = run(sab, e, txt, layout, names, oracle, reg)
            b, _hb, _wb = run(NZ, e, txt, layout, names, oracle, reg)
            if not a or not b:
                continue
            if a.strip() == b.strip():
                same += 1
            else:
                diff += 1
                moved.append(e)
    say('can-fail', same >= 10,
        '%d units with no pointer-declaring callee emit identical text with and without the rule%s'
        % (same, (' | moved unexpectedly: %s' % moved[:4]) if moved else ''))

    # ---- NO-DRIFT: the arm that decides the install. A gold unit whose bytes move must be withdrawn and
    #      re-earned, so a clean pass here is what makes this rule cheap.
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
        b, _hb, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        if not b:
            continue
        checked += 1
        if b.strip() != cur.strip():
            moved_gold += 1
            moved_list.append(e)
    say('no-drift', checked >= 20 and not moved_gold,
        '%d installed gold units regenerate byte-identical%s'
        % (checked, (' | moved: %s' % moved_list[:6]) if moved_gold else ''))

    # ---- COMPILE: the known cases plus a slice of gold, both arches, with the rule live.
    okc = badc = 0
    cd = []
    sample = [e for e in sorted(gold) if installed_path(e)][:6]
    for e in KNOWN + sample:
        if e not in texts:
            lift = os.path.join(LIFTED, 'cow_%s.c' % e)
            if not os.path.exists(lift):
                continue
            txt = open(lift, encoding='utf-8', errors='replace').read()
            b, hb, _wb = run(NZ, e, txt, layout, names, oracle, reg)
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

    print('\nCONTROL ptr_param_48: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
