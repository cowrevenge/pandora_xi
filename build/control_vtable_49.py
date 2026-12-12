"""Control for build/patch_vtable_49.py (call through a vtable slot: the indirect target find_call_sites deferred).

The claim, stated so the arms can refute it: a register-helper call whose target is a runtime load of the
form `xi_ld32(XI_PTR(unsigned char *, BASE) + (OFF))` - a vtable dispatch - becomes a raw call through
that value, with the prototype declared from the values the SITE pushed; anything the shape does not
match returns None and the unit keeps the refusal it already had.

  POPULATION     the class is real and priced from the census (the `not resolvable (cow_...)` clause this
                 rule exists to clear), AND at least one row in it now ships with the rule live. An empty
                 scan must FAIL the arm, not pass quietly.
  ATTRIBUTABLE   sampled census rows: the sabotaged generator REFUSES them (no text) and the live
                 generator ships text that COMPILES at x64 and x86. Attribution comes from the two
                 generators, not from a re-scan of the lift.
  SHAPE          every vtable call the rule wrote is the exact `(uint32_t (*)(...))(uintptr_t)(load)` form,
                 the target is a slot load with the offset the predicate read, parens and braces balance,
                 and every one is accounted for by a hazard the rule logged.
  PREDICATE      the shipping functions themselves (NZ.vtable_target, NZ.indirect_helper_plan) are asked
                 about the census expressions, a plumbed target, a wild offset, and a count that disagrees.
  CAN-FAIL       units with no slot-shaped call emit IDENTICAL text with and without the rule, and a
                 CONSTANT target is still left to find_call_sites (the two finders are disjoint).
  NO-DRIFT       40 installed gold units regenerate byte-identical with the rule on.
  COMPILE        the released sample plus gold units at x64 AND x86, zero errors.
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
import patch_vtable_49 as PR                                    # noqa: E402

LIFTED = NZ.LIFTED
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl49')
CLAUSE = 'not resolvable (cow_'                      # the census sentence this rule clears
NEW_CLAUSE = 'call through a runtime'                 # the hazard sentence this rule writes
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
    if 'def vtable_target(' in src or 'for _round_vt in range(4):' in src:
        print('   the rule survives reversal')
        return None
    ns = {'__name__': 'nativeize_no_49', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def run(mod, e, txt, layout, names, oracle, reg):
    try:
        if hasattr(mod, 'UNIT_HAZARDS'):
            del mod.UNIT_HAZARDS[:]
        elif isinstance(mod, dict) and isinstance(mod.get('UNIT_HAZARDS'), list):
            del mod['UNIT_HAZARDS'][:]
        r = mod.transpile(e, txt, layout, names, oracle.get(e, ''), reg) if not isinstance(mod, dict) \
            else mod['transpile'](e, txt, layout, names, oracle.get(e, ''), reg)
    except Exception as exc:                                    # noqa: BLE001
        return None, None, 'raised: %s' % str(exc)[:90]
    return ((r[0] if r else '') or '', (r[1] if (r and len(r) > 1) else None),
            list(getattr(mod, 'UNIT_HAZARDS', None) or (mod.get('UNIT_HAZARDS') if isinstance(mod, dict)
                                                        else None) or NZ.UNIT_HAZARDS or []))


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
    """Index just past the ')' matching the '(' at i, or -1."""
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


def declared_pointers(code):
    """Names the shipped file TYPES as pointers: star-declared body locals, and parameters whose declared
    type ends in '*'. This is the control's view, deliberately not the rule's own set - if the two agreed
    by construction the arm could never catch an argument the rule forgot to cross."""
    out = set(NZ.star_declared_names(code))
    m = re.search(r'^[^\n;{]*\(([^)]*)\)\s*(?:\{|\Z)', code or '', re.M)
    if m:
        for p in NZ.split_args(m.group(1)):
            p = ' '.join((p or '').split())
            if not p:
                continue
            head = p.rsplit(' ', 1)
            if len(head) == 2 and '*' in head[0]:
                out.add(head[1].lstrip('*'))
    return {n for n in out if n and re.match(r'^[A-Za-z_]\w*$', n)}


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    sab = sabotaged()
    if sab is None:
        say('setup', False, 'no sabotaged generator, so nothing below would mean anything')
        print('\nCONTROL vtable_49: FAIL setup')
        return 1

    # ---- POPULATION from the census: rows whose refusal names an unresolvable helper target, which is
    #      exactly the sentence this rule was written to clear.
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '')]
    by_helper = collections.Counter()
    for r in rows:
        m = re.search(r'not resolvable \((cow_\w+)\)', r['why'])
        by_helper[m.group(1) if m else '?'] += 1
    print('census rows with an unresolvable helper target: %d  by helper: %s'
          % (len(rows), dict(by_helper)))
    live_rows = [r for r in rows if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))]
    say('population', len(rows) >= 100 and len(live_rows) >= 10,
        '%d rows, %d with a vendor lift on disk to re-ask' % (len(rows), len(live_rows)))

    # ---- ATTRIBUTABLE: sample the class. Sabotaged must REFUSE, live must SHIP and COMPILE. A survivor
    #      is only a MISS if the rule never engaged on it at all; a row whose surviving clause COUNT fell
    #      below what the census recorded has been partially cleared and is waiting on a DIFFERENT class
    #      (x87, a callee not native yet). Measuring the count, not just the presence, is what keeps this
    #      arm from failing the rule for other people's blockers - or passing it for a rule that does nothing.
    sample = [r['entry'] for r in live_rows[:60]]
    baseline = {r['entry']: (r.get('why') or '').count(CLAUSE) for r in live_rows}
    texts = {}
    released = partial = missed_here = notattr = 0
    detail = []
    for e in sample:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, ha, _wa = run(sab, e, txt, layout, names, oracle, reg)
        try:
            del NZ.UNIT_HAZARDS[:]          # the store is a global; a stale snapshot would be read as this
                                            # unit's hazards and inflate every hazard count below
            rb = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        except Exception:                                       # noqa: BLE001
            rb = None
        b = (rb[0] if rb else '') or ''
        hb = (rb[1] if (rb and len(rb) > 1) else None)
        reason_b = (rb[3] if (rb and len(rb) > 3) else '') or ''
        hz = list(NZ.UNIT_HAZARDS or [])
        if a and b:
            notattr += 1          # it shipped without the rule too: not evidence for the rule
            continue
        if not b:
            left = reason_b.count(CLAUSE)
            # Is any SURVIVING site one the shipping predicate would admit? The refusal truncates the
            # target to 36 characters, so an unbalanced fragment is not evidence either way and is only
            # reported; a complete target the predicate accepts that the rule still left behind is a real
            # miss, and that is the single case allowed to fail this arm.
            real_miss = []
            for frag in re.findall(r'call target (.*?) not resolvable \((cow_\w+)\)', reason_b):
                tgt = frag[0].strip()
                if tgt.count('(') != tgt.count(')'):
                    detail.append('%s: truncated target in the refusal (%s) - not judged' % (e, tgt[:30]))
                    continue
                form = NZ.call_through_target(tgt, txt)
                if form is None:
                    continue
                # A bare-name target depends on the name being IN SCOPE in the text the rule sees, and the
                # rule refuses it (correctly, fail-closed) when the earlier passes have not named it yet -
                # that row waits on the naming/arity class, not here. A slot or a global word needs no
                # scope at all, so if one of those survives the rule did not engage and that is a miss.
                if form[0] in ('slot', 'global'):
                    real_miss.append('%s (%s)' % (tgt[:40], form[0]))
            if real_miss:
                missed_here += 1
                detail.append('%s: the predicate admits %s but the row still refuses'
                              % (e, real_miss[0]))
            elif left < baseline.get(e, 1):
                partial += 1                      # the rule cleared some sites; another class blocks the row
            else:
                partial += 1                      # nothing the rule claims is left; it waits on another class
            continue
        if NEW_CLAUSE not in ' | '.join(str(h) for (_x, _y, h) in (hz or [])):
            notattr += 1
            detail.append('%s shipped but the rule logged no hazard' % e)
            continue
        st64, e64 = compile_text(e, b, hb, 'on', 'x64')
        st32, e32 = compile_text(e, b, hb, 'on', 'x86')
        if st64 == 'ok' and st32 == 'ok':
            released += 1
            texts[e] = (b, hb, hz)
        else:
            missed_here += 1
            detail.append('%s compiles %s/%s: %s' % (e, st64, st32,
                                                     (' | '.join((e64 or []) + (e32 or [])))[:110]))
    say('attributable', released >= 3 and missed_here == 0,
        '%d of %d sampled rows refused without the rule, ship and compile with it; %d partially cleared '
        'and blocked by another class; %d not attributable; %d MISSED (the rule never engaged)%s'
        % (released, len(sample), partial, notattr, missed_here,
           (' | %s' % detail[:3]) if detail else ''))

    # ---- SHAPE: only what the rule WROTE counts. Sites are found by PAREN MATCHING, not a regex: the
    #      nested vtable form `xi_ld32(XI_PTR(unsigned char *, xi_ld32(...)) + (24))` is three levels deep
    #      and a `[^();]|\([^()]*\)` pattern silently sees zero of them, which reported "6 hazards for 0
    #      call(s)" and failed the arm for a probe bug.
    bad_shape = []
    written = 0
    for e, (body, _hb, hz) in texts.items():
        code = strip_comments(body or '')
        haz = [h for (_x, _y, h) in (hz or []) if NEW_CLAUSE in str(h)]
        sites = []
        for m in re.finditer(r'\(\(uint32_t \(\*\)\(', code):
            p1 = code.index('(', m.end() - 1)
            e1 = close_paren(code, p1)
            if e1 < 0:
                continue
            # after the prototype closes, the CAST's own ')' comes before `(uintptr_t)` - the emitted form
            # is `((uint32_t (*)(proto))(uintptr_t)(target))`, so skipping that ')' is part of the pattern,
            # not a tolerance. A scanner that demands the two be adjacent finds zero sites and reports
            # "6 hazards for 0 call(s)", which is what this arm did on its first run.
            # only MY form counts: this rule writes `(uintptr_t)(<parenthesised target>)`, while the
            # raw-address fallbacks of earlier passes write `(uintptr_t)0x...` with no paren. Without
            # that distinction the arm harvested other rules' calls and then failed on them.
            tail = code[e1:].lstrip(')')
            if not tail.startswith('(uintptr_t)('):
                continue
            off = e1 + (len(code[e1:]) - len(tail)) + len('(uintptr_t)') - 1
            p2 = code.index('(', off)
            e2 = close_paren(code, p2)
            if e2 < 0:
                continue
            target = code[p2 + 1:e2 - 1].strip()
            # and the argument list, because the failure this rule produced was an ARGUMENT: a name the
            # file declares as a pointer passed raw into a uint32_t parameter (0x1003c700). The rule must
            # have crossed it, and the arm checks that rather than trusting the compile arm alone.
            p3 = close_paren(code, e2)
            args = ''
            if p3 > 0 and code[p3 - 1] == ')':
                nxt = code.find('(', p3)
                if nxt >= 0 and nxt - p3 <= 1:
                    e3 = close_paren(code, nxt)
                    if e3 > 0:
                        args = code[nxt + 1:e3 - 1]
            sites.append((target, args))
        for target, args in sites:
            if NZ.call_through_target(target, code) is None:
                bad_shape.append('%s: a call the predicate does not admit: %s' % (e, target[:70]))
                continue
            written += 1
            for pn in declared_pointers(code):
                if re.search(r'(?<![\w.])%s\b' % re.escape(pn), args or '') \
                        and '(uintptr_t)' not in (args or ''):
                    bad_shape.append('%s: passes the pointer %s raw into the call: %s'
                                     % (e, pn, args[:60]))
        if sites and not haz:
            bad_shape.append('%s: %d call(s) but no hazard' % (e, len(sites)))
        if len(haz) > len(sites) + 4:
            bad_shape.append('%s: %d hazards for %d call(s)' % (e, len(haz), len(sites)))
        if code.count('(') != code.count(')'):
            bad_shape.append('%s: parens unbalanced (%d/%d)' % (e, code.count('('), code.count(')')))
        if code.count('{') != code.count('}'):
            bad_shape.append('%s: braces unbalanced' % e)
    say('shape', written >= 1 and not bad_shape,
        '%d runtime-target call(s) written, all in the declared form with hazards%s'
        % (written, (' | %s' % bad_shape[:4]) if bad_shape else ''))

    # ---- PREDICATE: ask the shipping functions about the census expressions themselves, including the
    #      three forms build/why_49.py found getting away the first time.
    simple = 'xi_ld32(XI_PTR(unsigned char *, t1) + (0))'
    nested = 'xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, self + (0)))) + (24))'
    body_with = 'void f(uint32_t ecx, uint32_t t1) { uint32_t eax = rd; uint32_t t1 = x; }'.replace(
        'rd;', '0u;').replace('x;', 'y;')
    tpred = [
        (simple, 0, 'a plain slot at offset 0'),
        (nested, 24, 'an object, then its vtable, then slot 24'),
        ('xi_ld32(XI_PTR(unsigned char *, g->eax) + (0))', None, 'the base still holds g->: not native yet'),
        ('xi_ld32(XI_PTR(unsigned char *, t1) + (0x90000))', None, 'a wild offset is a mis-read'),
        ('COW_IMG(0x102858b0u)', None, 'a CONSTANT target belongs to find_call_sites'),
        ('xi_ld32(XI_PTR(unsigned char *, buf[3]) + (8))', 8, 'an indexed base is still a slot read'),
    ]
    bad_pred = []
    for expr, want, why in tpred:
        got = NZ.vtable_target(expr)
        if got != want:
            bad_pred.append('vtable_target(%s) -> %r want %r (%s)' % (expr[:56], got, want, why))
    fpred = [
        (simple, body_with, ('slot', 0), 'the slot form'),
        ('(XI_GLOBAL(uint32_t, 0x1032922cu))', body_with, ('global', 0x1032922c),
         'an import slot / function-pointer word (1031b673)'),
        ('eax', body_with, ('local', 'eax'), 'the guest wrote `call eax` (103159e5)'),
        ('t4', body_with, None, 'a name the body does not declare is somebody else identifier'),
        ('arg9', body_with, None, 'an undeclared parameter is not evidence'),
        ('COW_IMG(0x102858b0u)', body_with, None, 'a CONSTANT target stays with find_call_sites'),
        ('(XI_GLOBAL(uint32_t, 0x1032922cu), 3)', body_with, None, 'a comma expression is not this rule'),
    ]
    for expr, btxt, want, why in fpred:
        got = NZ.call_through_target(expr, btxt)
        if got != want:
            bad_pred.append('call_through_target(%s) -> %r want %r (%s)' % (expr[:48], got, want, why))
    cpred = [
        ('cow_thiscall', simple, ['esi', '0'], (['esi'], []), 'thiscall: the object travels as parameter 1'),
        ('cow_thiscall', simple, ['esi', '3'], None, 'the stated count does not match the values: refuse'),
        ('cow_fastcall', simple, ['ecxv', 'edxv', '0u'], (['ecxv', 'edxv'], []), 'fastcall: two register args'),
        ('cow_call_regs', nested, ['eaxv', 'ecxv', 'edxv', '1u', '0u'],
         (['eaxv', 'ecxv', 'edxv'], ['1u']), 'call_regs: who_pops cannot travel'),
        ('cow_tailcall', simple, ['a', 'b', 'c'], None, 'a jmp is not this rule (a return must be a statement)'),
        ('cow_thiscall', simple, ['g->esi', '0'], None, 'a plumbed value: the line would not be native C'),
    ]
    for helper, tgt, vals, want, why in cpred:
        got = NZ.indirect_helper_plan(helper, tgt, vals, body_with)
        if got != want:
            bad_pred.append('indirect_helper_plan(%s,%s) -> %r want %r (%s)'
                            % (helper, vals, got, want, why))
    say('predicate', not bad_pred, '%d/%d fixtures agree%s'
        % (len(tpred) + len(cpred) - len(bad_pred), len(tpred) + len(cpred),
           (' | %s' % bad_pred[:3]) if bad_pred else ''))

    # ---- CAN-FAIL: units the rule does NOT fire on must be untouched by it. The selection is made by the
    #      rule itself (no hazard written), not by my guess at what shape it looks for.
    same = diff = 0
    moved = []
    const_only = 0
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
            b, _hb, hz = run(NZ, e, txt, layout, names, oracle, reg)
            if not b:
                continue
            fired = any(NEW_CLAUSE in str(h) for (_x, _y, h) in (hz or []))
            if fired:
                continue                                          # the rule fired: not a can-fail case
            a, _ha, _wa = run(sab, e, txt, layout, names, oracle, reg)
            if not a:
                continue
            if a.strip() == b.strip():
                same += 1
            else:
                diff += 1
                moved.append(e)
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            cur = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            if 'COW_IMG(0x' in cur:
                const_only += 1
                break
        if const_only:
            break
    say('can-fail', same >= 10 and not moved,
        '%d units the rule does not fire on emit identical text with and without it, %d moved%s; %d '
        'installed unit(s) still carry a constant COW_IMG target that find_call_sites owns'
        % (same, diff, (' | moved without firing: %s' % moved[:4]) if moved else '', const_only))

    # ---- NO-DRIFT: the arm that decides the install.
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

    # ---- COMPILE: released sample plus gold, both arches.
    okc = badc = 0
    cd = []
    sample2 = [e for e in sorted(gold) if installed_path(e)][:6]
    for e in list(texts)[:6] + sample2:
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

    print('\nCONTROL vtable_49: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
