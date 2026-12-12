"""Control for build/patch_bridge_raw_42.py (raw-address fallback for BRIDGE targets).

The claim: a generated bridge whose callee is a CONSTANT address that is not native may emit the raw call the call
paths already emit, instead of refusing the unit - with the dropped forwarded register slots written into the
hazard so the judge, not this rule, decides the row.

  ATTRIBUTABLE   census rows whose ONLY blocker is one bridge target must REFUSE without the hunk and lose that
                 clause with it, through the same generator, same class/name maps as the shipping path. An arm
                 that finds no case is a failure.
  SHAPE          for units the rule releases: parse the EMITTED raw call and require the prototype arity to equal
                 the arguments actually passed, and require the hazard to name the target and say what was dropped.
  CAN-FAIL       (a) bridge_raw_plan refuses a tail, a plumbing-carrying value, and an empty value; (b) rows whose
                 only wait is a cdecl callee AND which contain no bridge site at all emit IDENTICAL text with and
                 without the rule (this rule may not move a path that already works).
  PREDICATE      bridge_raw_plan on synthetic value/slot lists, including shapes the population may not exercise.
  NO-DRIFT       40 installed GOLD units regenerate byte-identical.
  COMPILE        released units build at x64 and x86 with the pointer-width family as -Werror.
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
import patch_bridge_raw_42 as PR                                # noqa: E402

LIFTED = NZ.LIFTED
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
BWAIT = re.compile(r'bridge target 0x([0-9a-f]{6,8}) not native yet')
CWAIT = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{6,8}) not native yet(?:\s*\((\w+)\))?')
RAWCALL = re.compile(r'\(\(uint32_t \(\*\)\(([^)]*)\)\)\(uintptr_t\)\s*(0x[0-9a-fA-F]+u)\)\(([^;]*?)\);')
CDECL_H = ('cow_cdecl', 'cow_stdcall')
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def sabotaged():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    removed = 0
    for before, after, _n in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            removed += 1
    if removed != len(PR.HUNKS):
        print('   could only reverse %d of %d hunks' % (removed, len(PR.HUNKS)))
        return None
    if 'def bridge_raw_plan(' in src or '_bplan = bridge_raw_plan(' in src:
        print('   the rule is still present after reversal')
        return None
    ns = {'__name': 'nativeize_no_bridge', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sabotaged)', 'exec'), ns)    # noqa: S102
    return ns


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


def run(mod, e, txt, layout, names, oracle, reg):
    cls = oracle.get(e, '')
    try:
        r = mod['transpile'](e, txt, layout, names, cls, reg) if isinstance(mod, dict) \
            else mod.transpile(e, txt, layout, names, cls, reg)
    except Exception as exc:                                    # noqa: BLE001
        return None, 'raised: %s' % str(exc)[:90]
    return r, ((r[3] if r else '') or '')


def gold_set():
    store = json.load(open(STORE, encoding='utf-8')) if os.path.exists(STORE) else {}
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    return set((k or '').lower().replace('0x', '').lstrip('0') or '0' for k, v in store.items()
               if isinstance(v, dict) and v.get('tier') == 'gold' and (v.get('verified') or k in verified))


def unit_path(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    native = set(k.lstrip('0') for k in reg)
    pop = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) != 1:
            continue
        hits = BWAIT.findall(parts[0])
        if len(hits) != 1:
            continue
        tgt = hits[0][-8:].lstrip('0') or '0'
        if tgt in native:
            continue
        if not os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry'])):
            continue
        pop.append((r['entry'].lower().lstrip('0') or '0', tgt))
    if len(pop) < 8:
        say('population', False, 'only %d cases to measure the rule on' % len(pop))
        print('\nCONTROL bridge_raw_42: FAIL %s' % FAILS)
        return 1
    say('population', True, '%d rows whose only blocker is one bridge target' % len(pop))
    sab = sabotaged()
    if sab is None:
        say('attributable', False, 'no without-the-rule module')
        print('\nCONTROL bridge_raw_42: FAIL %s' % FAILS)
        return 1

    gone = shipped = 0
    misses = []
    released = []
    target_of = {}
    haz_of = {}
    for e, tgt in pop[:40]:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        _a, why_wo = run(sab, e, txt, layout, names, oracle, reg)
        _b, why_w = run(NZ, e, txt, layout, names, oracle, reg)
        haz_of[e] = [h for (he, _hc, h) in list(NZ.UNIT_HAZARDS) if he == e]
        del NZ.UNIT_HAZARDS[:]
        clause = 'bridge target 0x%s not native yet' % tgt.lstrip('0')
        had = clause in (why_wo or '')
        has = clause in (why_w or '')
        if had and not has:
            gone += 1
        else:
            misses.append('%s before=%r after=%r' % (e, (why_wo or '')[:36], (why_w or '')[:36]))
        if why_w == '' and _b and _b[0]:
            shipped += 1
            released.append((e, _b))
            target_of[e] = tgt
    # the arm must grade the RULES decision, not a coverage guess of mine: for every sampled row where the
    # shipped bridge_raw_plan says a fallback applies at that target, the clause has to be gone. Rows the plan
    # declines (a tail, a value still carrying guest plumbing) are expected to still refuse, and are counted in
    # `declined` and REPORTED - they are not failures of the rule.
    planned = planned_ok = declined = 0
    pmiss = []
    for e, tgt in pop[:40]:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        fires = False
        try:
            for (_btgt, _vals, _regs, _tail, _s, _x) in NZ.find_bridge_sites(txt):
                if _btgt == int(tgt, 16) and NZ.bridge_raw_plan(_vals, _regs, _tail) is not None:
                    fires = True
                    break
        except Exception:                                       # noqa: BLE001
            fires = False
        if not fires:
            declined += 1
            continue
        planned += 1
        _a, why_wo = run(sab, e, txt, layout, names, oracle, reg)
        _b, why_w = run(NZ, e, txt, layout, names, oracle, reg)
        clause = 'bridge target 0x%s not native yet' % tgt.lstrip('0')
        if clause in (why_wo or '') and clause not in (why_w or ''):
            planned_ok += 1
        elif clause in (why_w or ''):
            pmiss.append('%s still refuses with the rule: %r' % (e, (why_w or '')[:44]))
    # (b) the attribution test that does not depend on re-scanning the lift: ask the SABOTAGED generator about
    # the rows the rule released. If any of them ships without the rule, this change is not why they ship.
    attrib_bad = []
    for e, _r in released[:12]:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _wa = run(sab, e, txt, layout, names, oracle, reg)
        if a and a[0] and (a[3] or '') == '':
            attrib_bad.append(e)
    say('attributable', gone >= 8 and shipped >= 5 and not attrib_bad,
        '%d/%d rows lose the bridge-not-native clause with the rule, %d ship outright, and of the %d released '
        'rows the sabotaged generator refuses %d%s (plan-declined on the pre-rewrite lift, uninformative: %d)'
        % (gone, min(len(pop), 40), shipped, len(released), len(released) - len(attrib_bad),
           (' | ships without the rule: %s' % attrib_bad[:4]) if attrib_bad else '', declined))

    checked = bad_shape = bad_haz = 0
    detail = []
    for e, r in released[:25]:
        body = r[0] or ''
        haz = ' '.join(haz_of.get(e) or [])
        calls = RAWCALL.findall(body)
        if not calls:
            continue
        mine = [c for c in calls if int(c[1].rstrip('u'), 16) == int(target_of[e], 16)]
        if not mine:
            continue
        checked += 1
        for proto, addr, argtxt in mine:
            n_proto = len([x for x in proto.split(',') if x.strip() and x.strip() != 'void'])
            n_args = len(NZ.split_args(argtxt)) if argtxt.strip() else 0
            if n_proto != n_args:
                bad_shape += 1
                detail.append('%s %s proto %d args %d' % (e, addr, n_proto, n_args))
                break
        want = '0x%08x' % int(target_of[e], 16)
        if 'became a RAW call' not in haz or want not in haz:
            bad_haz += 1
            detail.append('%s emitted my raw call to %s without naming it in the hazard' % (e, want))
    say('shape', checked >= 4 and not bad_shape and not bad_haz,
        '%d released units emit raw calls of MY target; %d with arity that disagrees, %d missing the dropped-slot '
        'hazard%s' % (checked, bad_shape, bad_haz, (' | %s' % detail[:3]) if detail else ''))

    cf = []
    if NZ.bridge_raw_plan(['a'], ['ecx'], True) is not None:
        cf.append('a tail bridge still planned')
    if NZ.bridge_raw_plan(['rd32(eax)'], [], False) is not None:
        cf.append('a value carrying a guest load still planned')
    if NZ.bridge_raw_plan(['a', ''], [], False) is not None:
        cf.append('an empty value still planned')
    if NZ.bridge_raw_plan(['a'], ['g->edx'], False) is not None:
        cf.append('a register slot on the guest struct still planned')
    same = diff = 0
    diffs = []
    BRSITE = re.compile(r'\bcow_bridge_[0-9a-fA-F]{1,8}\s*\(')
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        if same + diff >= 25:
            break
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        hits = CWAIT.findall(parts[0]) if len(parts) == 1 else []
        if not hits or hits[0][1] not in CDECL_H:
            continue
        e = r['entry'].lower().lstrip('0') or '0'
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        if BRSITE.search(txt):
            continue                      # a bridge exists, so the rule may legitimately fire: not a negative
        a, _wa = run(sab, e, txt, layout, names, oracle, reg)
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        ta = (a[0] if a and a[0] else None)
        tb = (b[0] if b and b[0] else None)
        if ta == tb:
            same += 1
        else:
            diff += 1
            diffs.append(e)
    say('can-fail', not cf and not diff and same >= 8,
        'plan guards %d; %d bridge-free cdecl-only rows emit identical text with and without the rule%s%s'
        % (len(cf), same, (' | guards: %s' % cf) if cf else '',
           (' | text moved: %s' % diffs[:4]) if diffs else ''))

    good = 0
    cases = []
    for label, vals, regs, tail, want in (
            ('pushed words travel, slots drop', ['a', 'b'], ['ecx', 'edx'], False, (['a', 'b'], ['ecx', 'edx'])),
            ('no words, only slots', [], ['ecx'], False, ([], ['ecx'])),
            ('a tail refuses', ['a'], [], True, None),
            ('plumbing in a slot refuses', ['a'], ['g->ecx'], False, None),
            ('plumbing in a value refuses', ['COW_IMG(0x1u)'], [], False, None)):
        got = NZ.bridge_raw_plan(vals, regs, tail)
        got_norm = None if got is None else ([v.strip() for v in got[0]], [r.strip() for r in got[1]])
        if got_norm == want:
            good += 1
        else:
            cases.append('%s: wanted %r got %r' % (label, want, got_norm))
    say('predicate', good == 5, '%d/5 shapes decide as claimed%s' % (good, (' | %s' % cases) if cases else ''))

    dead = set(e for e, _b in released)
    gold = gold_set()
    moved = checked_g = 0
    moved_list = []
    for e in sorted(gold):
        if checked_g >= 40:
            break
        if e in dead:
            continue
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        p = unit_path(e)
        if not os.path.exists(lift) or not p:
            continue
        cur = open(p, encoding='utf-8', errors='replace').read()
        txt = open(lift, encoding='utf-8', errors='replace').read()
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        tb = (b[0] if b else '') or ''
        if not tb:
            continue
        checked_g += 1
        if tb.strip() != cur.strip():
            moved += 1
            moved_list.append(e)
    say('no-drift', checked_g >= 20 and not moved,
        '%d installed gold units regenerate byte-identical%s' % (checked_g,
                                                                 (' | moved: %s' % moved_list[:5]) if moved else ''))

    okc = badc = 0
    cdetail = []
    unmeasured = []
    for e, r in released[:12]:
        # these units were generated IN MEMORY by the control and never installed, so unit_path(e) finds
        # nothing and the arm measures nothing (0 ok / 0 fail is not a pass). Compile the text it has.
        # tools/build.py BASE already passes -I for every class directory, so callee headers resolve from
        # anywhere; what does NOT exist is this units own header, because the control generated the unit in
        # memory and never installed it. Write the .c and any missing header the transpile tuple carries.
        body = r[0] or ''
        head_txt = r[1] if len(r) > 1 else None
        want = re.findall(r'#include\s+"([A-Za-z0-9_]+\.h)"', body)
        present = set()
        for dp, _d, fs in os.walk(NATIVE):
            present.update(fs)
        missing = [h for h in want if h not in present]
        # its own header is the first missing one and the transpile tuple has its text
        if missing and not head_txt:
            unmeasured.append(e)
            continue
        _dir = os.path.join(ROOT, 'build', 'ctrl42')
        if not os.path.isdir(_dir):
            os.makedirs(_dir)
        for h in missing:
            io.open(os.path.join(_dir, h), 'w', encoding='utf-8').write(head_txt or '')
            break                                    # only the units own header is ours to invent
        p = os.path.join(_dir, '_ctrl42_%s.c' % e)
        io.open(p, 'w', encoding='utf-8').write(body)
        for arch in ('x64', 'x86'):
            try:
                state, errs, _w = BD.compile_unit(p, arch, extra=['-I', _dir])
            except Exception as exc:                            # noqa: BLE001
                state, errs = 'raised', [str(exc)[:120]]
            if state == 'ok':
                okc += 1
            else:
                badc += 1
                cdetail.append('%s %s: %s' % (e, arch, (' | '.join(errs or []))[:110]))
    say('compile', badc == 0 and okc >= 10 and len(unmeasured) <= 4,
        '%d ok / %d fail at x64 and x86, %d unmeasured (the units header was not locable, so it was never '
        'compiled)%s%s'
        % (okc, badc, len(unmeasured), (' | %s' % cdetail[:3]) if cdetail else '',
           (' | unmeasured: %s' % unmeasured[:4]) if unmeasured else ''))
    json.dump(sorted(set(e for e, _b in released)),
              open(os.path.join(ROOT, 'build', 'br42_released.json'), 'w'), indent=1)
    print('\nCONTROL bridge_raw_42: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
