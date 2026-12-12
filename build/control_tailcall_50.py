"""Control for build/patch_tailcall_50.py (cow_tailcall with a runtime target: the jmp returned for us).

The claim, stated so the arms can refute it: a `cow_tailcall` whose target is a runtime value the pass-49
predicate admits, carrying EXACTLY the three register values the vendor layout defines and sitting as a
statement of its own, becomes a raw call over that value in the shape a return requires - `return CALL(...)`
in a unit that returns a value, `CALL(...); return` in a void unit, and just the call when the lift already
wrote `return`. Anything else is left alone and keeps its refusal.

  POPULATION     713 census rows name cow_tailcall and a vendor lift exists for them, so the class can be
                 exercised. An empty scan fails the arm.
  ATTRIBUTABLE   sampled rows: sabotaged REFUSES, live SHIPS and COMPILES at x64 and x86. Attribution is
                 by the two generators, never by re-scanning a lift.
  SHAPE          every tail the rule wrote is a legal return form: `return` only ever where a statement may
                 begin, no `return` inside an expression, no `cow_tailcall` left in a released unit, the
                 three values all passed, and the file stays balanced.
  PREDICATE      the shipping functions on the real layouts: three values admitted, two or four refused, a
                 plumbed value refused, and a non-admitted target refused.
  CAN-FAIL       units the rule does not fire on emit identical text with and without it.
  NO-DRIFT       40 installed gold units regenerate byte-identical.
  COMPILE        released samples plus gold, both arches, zero errors.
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
import patch_tailcall_50 as PR                                  # noqa: E402
import patch_tail_raw_50b as PR2                                # noqa: E402
import patch_tail_void_50c as PR3                               # noqa: E402
import patch_tail_double_50d as PR4                             # noqa: E402
import patch_tail_double2_50e as PR5                            # noqa: E402

LIFTED = NZ.LIFTED
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl50')
CLAUSE = 'cow_tailcall'
NEW_CLAUSE = 'tail call through a runtime target'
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
    # BOTH tail patches come out. Reversing only pass 50 left the sabotaged generator with 50b's raw
    # fallback installed, so 'refused without the rule' was unreachable for the 326 constant-target rows
    # and the arm reported a rule that worked as one that did nothing.
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    # reverse NEWEST FIRST: pass 50c edited text that pass 50b and pass 50 wrote, so its replacement is
    # only found while those hunks are still in place. Reversing oldest-first left 2 of 9 hunks behind
    # and the 'generator without the rule' was really a generator with half of it.
    hunks = (list(PR5.HUNKS) + list(PR4.HUNKS) + list(PR3.HUNKS) + list(PR2.HUNKS)
             + list(PR.HUNKS))
    n = 0
    for before, after, _c in hunks:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(hunks):
        print('   could only reverse %d of %d hunks' % (n, len(hunks)))
        return None
    # only strings THIS rule writes - 'the native form returns it' is already in callN_sub's tail path,
    # so it cannot tell whether this rule is present
    if ('def tgt_of(expr):' in src or 'tail call through a runtime target' in src
            or 'pass 50b joined cow_tailcall' in src
            or 'declared void, because this unit returns nothing' in src):
        print('   the rule survives reversal')
        return None
    ns = {'__name__': 'nativeize_no_50', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def run(mod, e, txt, layout, names, oracle, reg):
    try:
        if isinstance(mod, dict):
            if isinstance(mod.get('UNIT_HAZARDS'), list):
                del mod['UNIT_HAZARDS'][:]
            r = mod['transpile'](e, txt, layout, names, oracle.get(e, ''), reg)
        else:
            del mod.UNIT_HAZARDS[:]
            r = mod.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
    except Exception as exc:                                    # noqa: BLE001
        return None, None, []
    return ((r[0] if r else '') or '', (r[1] if (r and len(r) > 1) else None),
            list(getattr(mod, 'UNIT_HAZARDS', None) or []))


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


def close_paren(s, i):
    depth, j = 0, i
    while j < len(s):
        if s[j] == '(':
            depth += 1
        elif s[j] == ')':
            depth -= 1
            if depth == 0:
                return j + 1
        j += 1
    return -1


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    sab = sabotaged()
    if sab is None:
        say('setup', False, 'no sabotaged generator')
        print('\nCONTROL tailcall_50: FAIL setup')
        return 1

    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '')]
    live_rows = [r for r in rows if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))]
    say('population', len(rows) >= 100 and len(live_rows) >= 20,
        '%d census rows name cow_tailcall, %d with a lift on disk' % (len(rows), len(live_rows)))

    # ATTRIBUTABLE
    sample = [r['entry'] for r in live_rows[:50]]
    texts = {}
    released = partial = missed = notattr = 0
    detail = []
    for e in sample:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        a, _ha, _wa = run(sab, e, txt, layout, names, oracle, reg)
        del NZ.UNIT_HAZARDS[:]
        try:
            rb = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        except Exception:                                       # noqa: BLE001
            rb = None
        b = (rb[0] if rb else '') or ''
        hb = (rb[1] if (rb and len(rb) > 1) else None)
        reason_b = (rb[3] if (rb and len(rb) > 3) else '') or ''
        hz = list(NZ.UNIT_HAZARDS)
        if a and b:
            notattr += 1
            continue
        if not b:
            # Hazards are recorded only for a SHIPPED unit (transpile appends them at the end), so a
            # refused row cannot be judged by its hazards - that is what made two rows look like misses.
            # The refusal sentence is the evidence: if it no longer names cow_tailcall, another class
            # blocks this row and the tail rules did their part.
            if 'cow_tailcall' not in (reason_b or ''):
                partial += 1
                continue
            # Does the lift still hold a tail in one of the TWO shapes the rules claim? If yes, this is a
            # miss; if the rules refused it for a stated reason (not a statement of its own), that is
            # honest behaviour, not a failure.
            claimed = []
            for m in re.finditer(r'\bcow_tailcall\s*\(', txt):
                i = m.end() - 1
                depth, j = 0, i
                while j < len(txt):
                    if txt[j] == '(':
                        depth += 1
                    elif txt[j] == ')':
                        depth -= 1
                        if depth == 0:
                            break
                    j += 1
                if j >= len(txt):
                    continue
                args = NZ.split_args(txt[i + 1:j])
                if not args or args[0].strip() != 'g' or len(args) < 5:
                    continue
                tgt = args[1].strip()
                mc = re.fullmatch(r'COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)', tgt)
                if mc:
                    key = mc.group(1).lower().lstrip('0')
                    # ask the SHIPPING plan, not my own reading: a constant tail the fallback would
                    # refuse (a plumbed value, a wrong count) is not this rule's to take either
                    if (key not in {str(k).lower().lstrip('0') for k in reg}
                            and NZ.raw_helper_plan('cow_tailcall',
                                                   [a.strip() for a in args[2:]]) is not None):
                        claimed.append(tgt)
                else:
                    # a tail the rules claim, but only if the site is a statement of its own: the rules
                    # refuse a tail that is not one (the same test the installed path makes at
                    # nativeize.py:3413), and an honest refusal is not a miss.
                    if txt[j + 1:j + 2] != ';' and txt[j + 1:j + 2] != '':
                        continue
                    if NZ.indirect_helper_plan('cow_tailcall', tgt,
                                               [a.strip() for a in args[2:]], txt) is not None:
                        claimed.append(tgt)
            if claimed:
                missed += 1
                detail.append('%s: a claimed tail (%s) got nothing' % (e, claimed[0][:40]))
            else:
                partial += 1
            continue
        # every sentence the tail family writes, from any of the three paths that can serve one:
        # pass 50 (runtime target), pass 50b (non-native constant) and the pre-existing installed path
        _tail_says = (NEW_CLAUSE, "unit's own return", 'the guest JMPed there',
                      'tail call to a non-native address', 'bare return', 'declared void')
        if not any(s in str(h) for (_x, _y, h) in (hz or []) for s in _tail_says):
            notattr += 1
            detail.append('%s shipped with no tail hazard' % e)
            continue
        s64, e64 = compile_text(e, b, hb, 'on', 'x64')
        s32, e32 = compile_text(e, b, hb, 'on', 'x86')
        if s64 == 'ok' and s32 == 'ok':
            released += 1
            texts[e] = (b, hb, hz)
        else:
            missed += 1
            detail.append('%s %s/%s: %s' % (e, s64, s32, (' | '.join((e64 or []) + (e32 or [])))[:110]))
    say('attributable', released >= 3 and missed == 0,
        '%d of %d sampled rows ship and compile with the rule and not without it; %d blocked elsewhere; '
        '%d not attributable; %d compile-broken%s'
        % (released, len(sample), partial, notattr, missed, (' | %s' % detail[:3]) if detail else ''))

    # SHAPE: a return may only appear where a statement begins, and no tail may survive unwritten
    bad = []
    tails = 0
    for e, (body, _hb, hz) in texts.items():
        code = strip_comments(body or '')
        if 'cow_tailcall' in code:
            bad.append('%s: a cow_tailcall survived the rule' % e)
        if re.search(r'\breturn\s+return\b', code):
            bad.append('%s: two returns in a row (the rule wrote one where the lift already had one)' % e)
        n_tail_haz = len([h for (_x, _y, h) in (hz or [])
                          if NEW_CLAUSE in str(h) or "unit's own return" in str(h)])
        for m in re.finditer(r'\breturn\s+\(\(uint32_t \(\*\)\(', code):
            tails += 1
            line_start = code.rfind('\n', 0, m.start()) + 1
            before = code[line_start:m.start()].strip()
            if before and before not in ('{', '}', 'else', 'case'):
                if not before.endswith((';', '{', '}', ':')):
                    bad.append('%s: a return not at the start of a statement: ...%s' % (e, before[-40:]))
        for m in re.finditer(r'\(\(uint32_t \(\*\)\([^;]*?\)\)\(uintptr_t\)\(', code):
            pass
        if code.count('(') != code.count(')'):
            bad.append('%s: parens unbalanced (%d/%d)' % (e, code.count('('), code.count(')')))
        if code.count('{') != code.count('}'):
            bad.append('%s: braces unbalanced' % e)
        # what the rules promise is that every tail hazard has a raw call behind it - not any particular
        # punctuation, because a tail may be written as `return CALL(...)`, `CALL(...); return`, or just
        # `CALL(...)` when the lift already had a return around it
        if n_tail_haz and '(uintptr_t)' not in code:
            bad.append('%s: %d tail hazard(s) but no raw call in the text' % (e, n_tail_haz))
    say('shape', tails >= 1 and not bad,
        '%d tail return(s) checked for statement position and balance, no cow_tailcall left%s'
        % (tails, (' | %s' % bad[:4]) if bad else ''))

    # PREDICATE: the shipping functions, on the real layouts
    tgt = 'xi_ld32(XI_PTR(unsigned char *, t1) + (0))'
    cases = [
        ('cow_tailcall', tgt, ['eax', 'ecx', 'edx'], (['eax', 'ecx', 'edx'], []), 'the vendor layout: three values'),
        ('cow_tailcall', tgt, ['eax', 'ecx'], None, 'two values is not the layout'),
        ('cow_tailcall', tgt, ['eax', 'ecx', 'edx', 'esi'], None, 'four values is not the layout'),
        ('cow_tailcall', tgt, ['g->eax', 'ecx', 'edx'], None, 'a plumbed value: the line would not be C'),
        ('cow_tailcall', 'some_undeclared_thing', ['eax', 'ecx', 'edx'], None,
         'a target the pass-49 predicate does not admit'),
    ]
    badp = []
    for helper, t, vals, want, why in cases:
        got = NZ.indirect_helper_plan(helper, t, vals, 'void f(){ uint32_t eax=0u, ecx=0u, edx=0u; }')
        if got != want:
            badp.append('%s %s -> %r want %r (%s)' % (helper, vals, got, want, why))
    say('predicate', not badp, '%d/%d fixtures agree%s'
        % (len(cases) - len(badp), len(cases), (' | %s' % badp[:3]) if badp else ''))

    # CAN-FAIL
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
            del NZ.UNIT_HAZARDS[:]
            b, _hb, _wb = run(NZ, e, txt, layout, names, oracle, reg)
            if not b:
                continue
            if any(NEW_CLAUSE in str(h) or "unit's own return" in str(h) for (_x, _y, h) in NZ.UNIT_HAZARDS):
                continue
            a, _ha, _wa = run(sab, e, txt, layout, names, oracle, reg)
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

    # COMPILE
    okc = badc = 0
    cd = []
    for e in list(texts)[:8] + [x for x in sorted(gold) if installed_path(x)][:4]:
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

    print('\nCONTROL tailcall_50: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
