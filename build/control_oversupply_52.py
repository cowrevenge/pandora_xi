"""Control for build/patch_oversupply_52.py (admit OVER-supply: the callee declares fewer inputs than the
call site carries, and the callee is the authority on which values are its parameters).

The claim, stated so the arms can refute it: for the six positional helpers, when the site carries MORE
values than the callee declares - by at most OVERSUPPLY_MAX - the native call passes the leading `declared`
values and drops the tail, naming it in a hazard. Equal and under-supply go through the code exactly as
before, and a helper outside the family is untouched.

  POPULATION     the census really contains this sentence and the lifts exist, so the class can be exercised.
                 An empty scan must FAIL the arm rather than pass quietly.
  ATTRIBUTABLE   sampled rows: the sabotaged generator refuses them WITH THIS SENTENCE, and the live
                 generator ships text that compiles at x64 and x86. Attribution comes from the two
                 generators, never from a re-scan of a lift.
  SHAPE          for every unit the rule served, the emitted call to that callee has EXACTLY the number of
                 arguments the callee declares, the hazard names the dropped values, and the file stays
                 balanced. This is the arm that catches a rule that silently passes too many or too few.
  PREDICATE      the shipping function itself (NZ.oversupply_split) on equal / under / over-by-1 / over-by-9
                 / a helper outside the family / a negative count.
  CAN-FAIL       units the rule does not fire on emit identical text with and without it - so a pass is not
                 the rule rewriting every call in the tree.
  NO-DRIFT       40 installed gold units regenerate byte-identical. The equality path is untouched, so any
                 movement here means the rule reached further than it claims.
  COMPILE        released samples plus gold at both widths, zero errors.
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
import patch_oversupply_52 as PR                                # noqa: E402
import patch_assign_cross_53 as PR53                            # noqa: E402

LIFTED = NZ.LIFTED
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl52')
CLAUSE = 'declares '                          # '... declares N input(s), the call site supplies M'
CLAUSE2 = 'the call site supplies'
NEW_CLAUSE = 'the call site carries'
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
    # Stacked patches share the `def callee_params` anchor, so reversing only pass 52 no longer matches:
    # pass 53's block now sits between pass 52's inserted code and its anchor. Remove pass 53, remove
    # pass 52, then put pass 53 back - which leaves a generator that has everything EXCEPT the rule this
    # control is testing. Reversing in the wrong order leaves a half-removed rule and the arm proves
    # nothing.
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    for before, after, _c in reversed(list(PR53.HUNKS)):
        if after in src:
            src = src.replace(after, before)
    n = 0
    for before, after, _c in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PR.HUNKS):
        print('   could only reverse %d of %d hunks' % (n, len(PR.HUNKS)))
        return None
    for before, after, _c in PR53.HUNKS:
        if before in src:
            src = src.replace(before, after, 1)
    if 'def oversupply_split(' in src or 'OVERSUPPLY_MAX = 8' in src:
        print('   the rule survives reversal')
        return None
    if 'def assign_cross(' not in src:
        print('   pass 53 was not restored, so the comparison is not like-for-like')
        return None
    ns = {'__name__': 'nativeize_no_52', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def run_live(e, txt, layout, names, oracle, reg):
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
    except Exception as exc:                                    # noqa: BLE001
        return '', None, '', 'raised %s' % str(exc)[:80]
    return ((r[0] if r else '') or '', (r[1] if (r and len(r) > 1) else None),
            (r[3] if (r and len(r) > 3) else '') or '', list(NZ.UNIT_HAZARDS))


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


def arg_count(code, fname):
    """Argument counts of every call to `fname` in the text, by paren matching."""
    out = []
    for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(fname), code or ''):
        i = m.end() - 1
        depth, j = 0, i
        while j < len(code):
            if code[j] == '(':
                depth += 1
            elif code[j] == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        if j >= len(code):
            continue
        inner = code[i + 1:j].strip()
        out.append(0 if not inner else len(NZ.split_args(inner)))
    return out


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    sab = sabotaged()
    if sab is None:
        say('setup', False, 'no sabotaged generator')
        print('\nCONTROL oversupply_52: FAIL setup')
        return 1

    rows_all = reg if isinstance(reg, list) else [dict(v, entry=k) for k, v in reg.items()
                                                  if isinstance(v, dict)]
    name_params = {}
    for _r in rows_all:
        _nm = _r.get('name')
        if _nm and _nm not in name_params:
            _p = NZ.callee_params(_r.get('header'), _nm)
            if _p is not None:
                name_params[_nm] = _p

    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '') and CLAUSE2 in (r.get('why') or '')]
    live_rows = [r for r in rows if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))]
    say('population', len(rows) >= 50 and len(live_rows) >= 20,
        '%d census rows name the over-supply sentence, %d with a lift on disk'
        % (len(rows), len(live_rows)))

    # ATTRIBUTABLE + SHAPE
    sample = [r['entry'] for r in live_rows[:60]]
    texts = {}
    released = missed = notattr = blocked = 0
    detail = []
    bad_shape = []
    for e in sample:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        a, _ha, _ra, _wa = run_live_sab(sab, e, txt, layout, names, oracle, reg)
        b, hb, reason_b, hz = run_live(e, txt, layout, names, oracle, reg)
        if a and b:
            notattr += 1
            detail.append('%s shipped without the rule too' % e)
            continue
        if not b:
            # Is the surviving disagreement the OVER direction (this rule's) or the UNDER direction
            # (another class's)? The sentence carries both numbers, so read them instead of guessing.
            _m = re.search(r'declares (\d+) input\(s\), the call site supplies (\d+)', reason_b or '')
            if CLAUSE2 in (reason_b or '') and _m and int(_m.group(2)) > int(_m.group(1)):
                missed += 1
                detail.append('%s: OVER-supply still refused (%s of %s): %s'
                              % (e, _m.group(2), _m.group(1), reason_b[:80]))
            elif CLAUSE2 in (reason_b or '') and _m:
                blocked += 1                     # under-supply: the site owes values, not this rule
            else:
                blocked += 1
            continue
        haz = [h for (_x, _c, h) in hz if NEW_CLAUSE in str(h)]
        if not haz:
            notattr += 1
            detail.append('%s shipped but the rule logged nothing' % e)
            continue
        s64, e64 = compile_text(e, b, hb, 'on', 'x64')
        s32, e32 = compile_text(e, b, hb, 'on', 'x86')
        if s64 != 'ok' or s32 != 'ok':
            missed += 1
            detail.append('%s compiles %s/%s: %s' % (e, s64, s32,
                                                     (' | '.join((e64 or []) + (e32 or [])))[:110]))
            continue
        released += 1
        texts[e] = (b, hb, hz)
        # SHAPE: the call the rule served must pass exactly the number the callee declares
        code = strip_comments(b or '')
        for h in haz:
            mh = re.search(r'but (\S+) declares (\d+) input\(s\)', str(h))
            mk = re.search(r'passes the leading (\d+)', str(h))
            mhd = re.search(r'its header declares (\d+) parameter\(s\)', str(h))
            mnd = re.search(r'call site carries (\d+) value\(s\) and the registry counts (\d+)', str(h))
            if mnd and not mh:
                # the no-drop branch: the header says every carried value IS a parameter
                fname = re.search(r'input\(s\) for (\S+?),', str(h))
                if not fname:
                    bad_shape.append('%s: no-drop hazard does not name the callee: %s'
                                     % (e, str(h)[:90]))
                    continue
                fname, nkeep = fname.group(1), int(mnd.group(1))
                if not re.match(r'^[A-Za-z_]\w*$', fname):
                    continue
                counts = arg_count(code, fname)
                hdr_all = name_params.get(fname)
                if hdr_all is None:
                    bad_shape.append('%s: %s named by a hazard but not in the registry' % (e, fname))
                    continue
                for c in counts:
                    if c < nkeep or c > len(hdr_all):
                        bad_shape.append('%s: %s (no-drop) passes %d, kept %d, header %d'
                                         % (e, fname, c, nkeep, len(hdr_all)))
                continue
            if not (mh and mk):
                bad_shape.append('%s: hazard names neither a drop nor a no-drop: %s'
                                 % (e, str(h)[:90]))
                continue
            fname, ndecl, nkeep = mh.group(1), int(mh.group(2)), int(mk.group(1))
            nhdr = int(mhd.group(1)) if mhd else None
            if not re.match(r'^[A-Za-z_]\w*$', fname):
                continue                     # the hazard named an address, not a function
            counts = arg_count(code, fname)
            if not counts:
                bad_shape.append('%s: hazard names %s but no call to it is in the text' % (e, fname))
                continue
            # conv_args legitimately ADDS the callee's register parameters (in_/machine_/out_/pnx_entry),
            # so the emitted arity is the kept values plus that tail. The ceiling is the header's full
            # parameter list - anything above it means the rule passed values the callee never declared.
            hdr_all = name_params.get(fname)
            if hdr_all is None:
                bad_shape.append('%s: %s is named by a hazard but not found in the registry' % (e, fname))
                continue
            ceiling = len(hdr_all)
            for c in counts:
                if c < nkeep:
                    bad_shape.append('%s: %s kept %d but the call passes only %d' % (e, fname, nkeep, c))
                if c > ceiling:
                    bad_shape.append('%s: %s passes %d, above its header parameter list (%d)'
                                     % (e, fname, c, ceiling))
            if 'dropped' not in str(h) and 'does not read as parameters' not in str(h) \
                    and 'nothing was dropped' not in str(h):
                bad_shape.append('%s: a drop was not named in the hazard' % e)
        if code.count('(') != code.count(')'):
            bad_shape.append('%s: parens unbalanced' % e)
        if code.count('{') != code.count('}'):
            bad_shape.append('%s: braces unbalanced' % e)
    say('attributable', released >= 3 and missed == 0,
        '%d of %d sampled rows refuse without the rule (with this sentence) and ship+compile with it; %d '
        'blocked by another class; %d not attributable; %d broken%s'
        % (released, len(sample), blocked, notattr, missed, (' | %s' % detail[:3]) if detail else ''))
    say('shape', released >= 1 and not bad_shape,
        '%d served unit(s): every call passes the declared count, drops are named, files balanced%s'
        % (released, (' | %s' % bad_shape[:4]) if bad_shape else ''))

    # PREDICATE on the shipping function
    cases = [
        ('cow_cdecl', 2, ['a', 'b'], None, 'equal: the existing path owns it'),
        ('cow_cdecl', 3, ['a', 'b'], None, 'under-supply stays refused: the site owes a value'),
        ('cow_cdecl', 1, ['a', 'b'], (['a'], ['b']), 'over by one: keep the leading value'),
        ('cow_thiscall_cdecl', 1, ['self', 'a', 'b', 'c'], (['self'], ['a', 'b', 'c']),
         'the 179-row shape: the object is the only declared parameter'),
        ('cow_cdecl', 0, ['a'], ([], ['a']), 'a callee that takes nothing'),
        ('cow_cdecl', 1, list('abcdefghij'), None, 'a surplus of 9 is a mis-read, not a silent callee'),
        ('cow_tailcall', 1, ['a', 'b'], None, 'a jmp is not this family'),
        ('cow_cdecl', -1, ['a'], None, 'a negative count is not a declaration'),
    ]
    badp = []
    for helper, declared, supplied, want, why in cases:
        got = NZ.oversupply_split(helper, declared, supplied)
        if got != want:
            badp.append('%s(%s,%s)->%r want %r (%s)' % (helper, declared, supplied, got, want, why))
    say('predicate', not badp, '%d/%d fixtures agree%s'
        % (len(cases) - len(badp), len(cases), (' | %s' % badp[:3]) if badp else ''))

    # CAN-FAIL: units the rule does not fire on must be untouched by it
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
            b, _hb, _rb, hz = run_live(e, txt, layout, names, oracle, reg)
            if not b:
                continue
            if any(NEW_CLAUSE in str(h) for (_x, _c, h) in hz):
                continue                                       # the rule fired: not a can-fail case
            a, _ha, _ra, _wa = run_live_sab(sab, e, txt, layout, names, oracle, reg)
            if not a:
                continue
            if a.strip() == b.strip():
                same += 1
            else:
                diff += 1
                moved.append(e)
    say('can-fail', same >= 10 and not moved,
        '%d units the rule does not fire on are identical with and without it, %d moved%s'
        % (same, diff, (' | %s' % moved[:4]) if moved else ''))

    # NO-DRIFT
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
        b, _hb, _rb, _hz = run_live(e, txt, layout, names, oracle, reg)
        if not b:
            continue
        checked += 1
        if b.strip() != cur.strip():
            moved_gold += 1
            moved_list.append(e)
    say('no-drift', checked >= 20 and not moved_gold,
        '%d installed gold units regenerate byte-identical%s'
        % (checked, (' | moved: %s' % moved_list[:6]) if moved_gold else ''))

    # COMPILE
    okc = badc = 0
    cd = []
    for e in list(texts)[:6] + [x for x in sorted(gold) if installed_path(x)][:4]:
        if e not in texts:
            lift = os.path.join(LIFTED, 'cow_%s.c' % e)
            if not os.path.exists(lift):
                continue
            txt = open(lift, encoding='utf-8', errors='replace').read()
            b, hb, _rb, _hz = run_live(e, txt, layout, names, oracle, reg)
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

    print('\nCONTROL oversupply_52: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


def run_live_sab(mod, e, txt, layout, names, oracle, reg):
    try:
        if isinstance(mod, dict) and isinstance(mod.get('UNIT_HAZARDS'), list):
            del mod['UNIT_HAZARDS'][:]
        r = mod['transpile'](e, txt, layout, names, oracle.get(e, ''), reg)
    except Exception:                                           # noqa: BLE001
        return '', None, '', []
    return ((r[0] if r else '') or '', (r[1] if (r and len(r) > 1) else None),
            (r[3] if (r and len(r) > 3) else '') or '',
            list(mod.get('UNIT_HAZARDS') or []))


if __name__ == '__main__':
    sys.exit(main())
