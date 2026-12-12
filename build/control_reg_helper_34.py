"""Control for build/patch_reg_helper_34.py (the register-helper raw-address fallback).

The claim: a cow_thiscall / cow_thiscall_cdecl / cow_call_regs / cow_fastcall site whose callee is a CONSTANT
address that is not native may emit the raw-address call the cdecl family already emits, instead of refusing the
unit - with the dropped register values written into the hazard so the judge, not this rule, decides the row.

  ATTRIBUTABLE   census rows whose ONLY blocker is one register-helper target must REFUSE without the rule and
                 lose that clause with it. Both arms run the same lift text through the same generator, one
                 hunk apart, with the oracle class and vendor name map the shipping path uses. An arm that finds
                 no case is a failure, not a pass.
  SHAPE          for every unit the rule releases, parse the EMITTED raw call and require the prototype arity to
                 equal the number of arguments actually passed, and require the hazard to name the register
                 values that were dropped. Counted from the generated text, not asserted from the rule.
  CAN-FAIL       (a) a mismatched stated count must still refuse; (b) a value carrying guest plumbing must still
                 refuse; (c) the cdecl family must be UNCHANGED by this rule - its rows emit identical text with
                 and without it, because this rule is not allowed to move a path that already works; (d) a
                 tailcall must still go through its own branch.
  PREDICATE      raw_helper_plan on synthetic value lists, including the helper shapes the population happens
                 not to exercise.
  NO-DRIFT       40 installed GOLD units regenerate byte-identical with and without the hunk (excluding the
                 rows this rule itself releases).
  COMPILE        the released units build at x64 and x86 - the point of shipping a raw call is that it compiles,
                 and the pointer crossings are what the -Werror family catches.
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
import patch_reg_helper_34 as PR                                # noqa: E402

LIFTED = NZ.LIFTED
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
PROBE = os.path.join(ROOT, 'build', 'regh34_probe')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
WAIT = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{6,8}) not native yet(?:\s*\((\w+)\))?')
RAWCALL = re.compile(r'\(\(uint32_t \(\*\)\(([^)]*)\)\)\(uintptr_t\)\s*(0x[0-9a-fA-F]+u)\)\(([^;]*?)\);')
REG_H = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_call_regs', 'cow_fastcall')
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
    if 'def raw_helper_plan(' in src or '_plan = raw_helper_plan(' in src:
        print('   the rule is still present after reversal')
        return None
    ns = {'__name__': 'nativeize_no_reghelper', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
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
    import csv as _csv
    names = {}
    with open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
              encoding='utf-8', newline='') as fh:
        for row in _csv.DictReader(fh):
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
        return None, 'raised: %s' % str(exc)[:100]
    return r, ((r[3] if r else '') or '')


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    native = set(k.lstrip('0') for k in reg)
    # the population: rows whose ONLY blocker is one non-native register-helper target
    pop = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) != 1:
            continue
        hits = WAIT.findall(parts[0])
        if len(hits) != 1:
            continue
        tgt, helper = hits[0]
        k = tgt[-8:].lstrip('0') or '0'
        if helper not in REG_H or k in native:
            continue
        if not os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % k)):
            continue
        pop.append((r['entry'], k, helper))
    if len(pop) < 8:
        say('population', False, 'only %d cases to measure the rule on' % len(pop))
        print('\nCONTROL reg_helper_34: FAIL %s' % FAILS)
        return 1
    say('population', True, '%d rows whose only blocker is one register-helper target' % len(pop))
    sab = sabotaged()
    if sab is None:
        say('attributable', False, 'no without-the-rule module')
        print('\nCONTROL reg_helper_34: FAIL %s' % FAILS)
        return 1

    # ATTRIBUTABLE
    gone = shipped = 0
    misses = []
    released = []
    target_of = {}
    haz_of = {}
    for e, tgt, helper in pop[:40]:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        _a, why_wo = run(sab, e, txt, layout, names, oracle, reg)
        _b, why_w = run(NZ, e, txt, layout, names, oracle, reg)
        # the hazards belong to THIS run: take them now, while they are in the global, and
        # clear it so the next unit cannot inherit this ones evidence (or lose its own)
        haz_of[e] = [h for (he, _hc, h) in list(NZ.UNIT_HAZARDS) if he == e]
        del NZ.UNIT_HAZARDS[:]
        clause = 'callee 0x%s not native yet' % tgt.lstrip('0')
        had = clause in (why_wo or '')
        has = clause in (why_w or '')
        if had and not has:
            gone += 1
        else:
            misses.append('%s(%s) before=%r after=%r' % (e, helper, (why_wo or '')[:40], (why_w or '')[:40]))
        if why_w == '' and _b and _b[0]:
            shipped += 1
            released.append((e, _b))
            target_of[e] = tgt
    say('attributable', gone >= max(5, int(min(len(pop), 40) * 0.5)),
        '%d/%d rows lose the not-native clause with the rule (%d ship outright)%s'
        % (gone, min(len(pop), 40), shipped, (' | %s' % misses[:3]) if misses else ''))

    # SHAPE: the emitted raw call must have prototype arity == args passed, and the hazard must name what it dropped
    checked = bad_shape = bad_haz = 0
    detail = []
    for e, r in released[:25]:
        body = r[0] or ''
        haz = ' '.join(haz_of.get(e) or [])
        calls = RAWCALL.findall(body)
        if not calls:
            continue
        checked += 1
        mine = [c for c in calls if int(c[1].rstrip('u'), 16) == int(target_of[e], 16)]
        if not mine:
            # the raw calls in this file belong to the cdecl path that already existed; this rule
            # wrote none of them, so it is not this arms business to grade their hazards
            continue
        for proto, addr, argtxt in mine:
            n_proto = len([x for x in proto.split(',') if x.strip() and x.strip() != 'void'])
            n_args = len(NZ.split_args(argtxt)) if argtxt.strip() else 0
            if n_proto != n_args:
                bad_shape += 1
                detail.append('%s %s proto %d args %d' % (e, addr, n_proto, n_args))
                break
        # the sentence must name the address this rule called, and say what it dropped
        want_addr = '0x%08x' % int(target_of[e], 16)
        if 'does NOT travel' not in haz or want_addr not in haz:
            bad_haz += 1
            detail.append('%s emitted my raw call to %s without naming it in the hazard' % (e, want_addr))
    say('shape', checked >= 4 and not bad_shape and not bad_haz,
        '%d released units emit raw calls; %d with arity that disagrees with what they pass, %d missing the '
        'dropped-register hazard%s' % (checked, bad_shape, bad_haz, (' | %s' % detail[:3]) if detail else ''))

    # CAN-FAIL
    cf = []
    if NZ.raw_helper_plan('cow_thiscall', ['obj', '3u', 'a']) is not None:
        cf.append('a stated count that disagrees with the values still planned')
    if NZ.raw_helper_plan('cow_thiscall', ['obj', '1u', 'rd32(eax)']) is not None:
        cf.append('a value carrying a guest load still planned')
    if NZ.raw_helper_plan('cow_cdecl', ['1u', 'a']) is not None:
        cf.append('the cdecl family was taken over by this rule')
    if NZ.raw_helper_plan('cow_tailcall', ['1u', 'a']) is not None:
        cf.append('the tailcall helper was taken over by this rule')
    # and the cdecl rows must emit IDENTICAL text with and without the rule
    cdecl_same = 0
    cdecl_diff = []
    REG_SITE = re.compile(r'\bcow_(thiscall|thiscall_cdecl|call_regs|fastcall)\s*\(')
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        hits = WAIT.findall(parts[0]) if len(parts) == 1 else []
        if not hits or hits[0][1] not in CDECL_H:
            continue
        e = r['entry']
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        if REG_SITE.search(txt):
            # this unit ALSO has a register-helper call, so the rule may legitimately fire on it;
            # the negative has to be measured on rows where the rule cannot fire at all
            continue
        a, _wa = run(sab, e, txt, layout, names, oracle, reg)
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        if (a[0] if a and a[0] else None) != (b[0] if b and b[0] else None):
            cdecl_diff.append(e)
        else:
            cdecl_same += 1
        if cdecl_same + len(cdecl_diff) >= 25:
            break
    say('can-fail', not cf and not cdecl_diff and cdecl_same >= 8,
        'plan guards %d; %d cdecl-only rows (no register-helper site in the unit) emit identical text with '
        'and without the rule%s%s'
        % (len(cf), cdecl_same, (' | guards: %s' % cf) if cf else '',
           (' | cdecl text moved: %s' % cdecl_diff[:4]) if cdecl_diff else ''))

    # PREDICATE
    cases = [
        ('cow_thiscall', ['obj', '1u', 'a'], (['a'], ['obj']), 'thiscall: the object is dropped, the stack arg travels'),
        ('cow_thiscall_cdecl', ['obj', '0u'], ([], ['obj']), 'thiscall_cdecl with no stack args'),
        ('cow_fastcall', ['ecx', 'edx', '0u'], ([], ['ecx', 'edx']), 'fastcall drops both register values'),
        ('cow_fastcall', ['ecx', 'edx', '1u', 'a'], (['a'], ['ecx', 'edx']), 'fastcall keeps the stack arg'),
        ('cow_call_regs', ['eax', 'ecx', 'edx', '0u', '1u', 'a'], (['a'], ['eax', 'ecx', 'edx', '0u']),
         'call_regs drops three registers and who_pops'),
        ('cow_call_regs', ['eax', 'ecx', 'edx', '0u', '2u', 'a'], None, 'a stated count that disagrees refuses'),
        ('cow_thiscall', ['obj', '1u', 'g->eax'], None, 'a value still on the guest struct refuses'),
        ('cow_cdecl', ['1u', 'a'], None, 'the cdecl family is not this rules to plan'),
        ('cow_tailcall', ['1u', 'a'], None, 'the tailcall helper is not this rules to plan'),
    ]
    bad = []
    for helper, vals, want, label in cases:
        got = NZ.raw_helper_plan(helper, vals)
        if (list(map(list, got)) if got else None) != (list(map(list, want)) if want else None):
            bad.append('%s (got %r want %r)' % (label, got, want))
    say('predicate', not bad, '%d/%d shapes decide as claimed%s'
        % (len(cases) - len(bad), len(cases), (' | %s' % bad[:3]) if bad else ''))

    # NO-DRIFT
    ver = json.load(open(STORE, encoding='utf-8')) if os.path.exists(STORE) else {}
    mine = set(e for e, _r in released) | set(e for e, _k, _h in pop[:40])
    gold = []
    for dp, _d, fs in os.walk(NZ.__dict__.get('NATIVE', os.path.join(ROOT, 'src', 'native'))):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m and m.group(1) not in mine and (ver.get(m.group(1)) or {}).get('tier') == 'gold':
                gold.append(m.group(1))
    gold = gold[:40]
    drift = []
    for e in gold:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _wa = run(sab, e, txt, layout, names, oracle, reg)
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        if (a[0] if a and a[0] else None) != (b[0] if b and b[0] else None):
            drift.append(e)
    say('no-drift', bool(gold) and not drift,
        '%d installed gold units regenerate byte-identical%s'
        % (len(gold), (' | changed %s' % drift[:5]) if drift else ''))

    # COMPILE
    os.makedirs(PROBE, exist_ok=True)
    okc = tried = 0
    cfail = []
    for e, r in released[:10]:
        hm = re.search(r'#include\s+"([^"]+\.h)"', r[0])
        stem = 'probe_regh_%s' % e
        body = r[0].replace('"%s"' % hm.group(1), '"%s.h"' % stem, 1) if hm else r[0]
        cp = os.path.join(PROBE, stem + '.c')
        hp = os.path.join(PROBE, stem + '.h')
        try:
            open(cp, 'w', encoding='utf-8', newline='').write(body)
            if r[1]:
                open(hp, 'w', encoding='utf-8', newline='').write(r[1])
            for arch in ('x64', 'x86'):
                tried += 1
                st, errs, _w = BD.compile_unit(cp, arch, extra=['-I', PROBE])
                if st == 'ok':
                    okc += 1
                else:
                    cfail.append('%s %s %s' % (e, arch, ' | '.join((errs or []))[:110]))
        finally:
            for p in (cp, hp):
                if os.path.exists(p):
                    os.remove(p)
    say('compile', tried >= 6 and okc == tried, '%d/%d unit/arch compilations ok%s'
        % (okc, tried, (' | %s' % cfail[:3]) if cfail else ''))

    json.dump(sorted(set(e for e, _r in released)),
              open(os.path.join(ROOT, 'build', 'regh34_released.json'), 'w'), indent=1)
    print('\nCONTROL reg_helper_34: %s   (released samples recorded in build/regh34_released.json)'
          % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
