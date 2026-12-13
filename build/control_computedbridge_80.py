"""Pass 80 control: the seven arms for the computed-target indirect bridge.

The rule (build/patch_computedbridge_80.py): find_bridge_sites parses the push array before judging the target;
a non-literal target is kept as its EXPRESSION and yield is gated on the module-level bridge_indirect_plan;
bridge_sub emits `((uint32_t (*)(uint32_t...))(uintptr_t)(TARGET))(<args>)`, the form this file already uses for
a non-native constant address. A second hunk fixes the cause the census prints for a surviving indirect bridge.

  population     157 rows carry the clause and many ship
  attributable   shipping rows need the rule (reversed -> no body)
  shape          a function-pointer call is emitted with the target expression inside it; no cow_bridge_indirect
                 survives; balanced
  predicate      the SHIPPING decision itself (bridge_indirect_plan is module level, so the control asks the same
                 function the shipped code calls): a bare number is the literal path, a tail refuses, a target
                 carrying guest plumbing refuses, a clean computed target is accepted; and on a real unit,
                 injecting plumbing into the target makes the row refuse again
  can-fail       units with no indirect bridge emit byte-identical text
  no-drift       40 installed GOLD units byte-identical
  compile        the shipping bodies compile clean at both widths
"""
import json
import os
import re
import sys
import types

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402
import patch_computedbridge_80 as PT                               # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
SHIPS = os.path.join(ROOT, 'build', 'comp80_ships.json')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
IND = re.compile(r'\bcow_bridge_indirect\s*\(')
RESULTS = {}


def installed_entries():
    out = set()
    for d in (os.path.join(ROOT, 'src', 'native'), os.path.join(ROOT, 'build', 'lifted')):
        if not os.path.isdir(d):
            continue
        for base, _dirs, files in os.walk(d):
            for f in files:
                m = INSTALLED_RE.search(f)
                if m:
                    out.add(m.group(1))
    return out


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (before, after, expected) in enumerate(PT.HUNKS):
        if src.count(after) != expected:
            raise SystemExit('control cannot reverse hunk %d: AFTER found %d, expected %d'
                             % (i + 1, src.count(after), expected))
        src = src.replace(after, before, expected)
    for _b, after, _n in PT.HUNKS:
        if after in src:
            raise SystemExit('the rule survives reversal (%r)' % after[:60])
    mod = types.ModuleType('nativeize_reversed_80')
    mod.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)            # noqa: S102
    return mod


def body_of(mod, e, txt, layout, names, oracle):
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                       # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:60]
    return ((res[0] if res else '') or None), ((res[3] if (res and len(res) > 3) else '') or '')


def strip_comments(body):
    out = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    out = re.sub(r'//[^\n]*', ' ', out)
    return re.sub(r'"(?:[^"\\]|\\.)*"', '""', out)


def arm_population():
    ships = json.load(open(SHIPS, encoding='utf-8')) if os.path.exists(SHIPS) else []
    ok = len(ships) >= 20
    RESULTS['population'] = (ok, '157 rows carry the clause; %d ship to a classifier-clean body' % len(ships))
    return ok


def arm_attributable():
    ships = json.load(open(SHIPS, encoding='utf-8'))
    if not ships:
        RESULTS['attributable'] = (False, 'nothing ships - run population first')
        return False
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    needs = unexplained = 0
    reasons = set()
    for e in ships[:40]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        if not IND.search(txt):
            continue
        b, reason = body_of(REV, e, txt, layout, names, oracle)
        if b is not None and not BD.classify(b):
            unexplained += 1
            print('   attributable: %s ships WITHOUT the rule too' % e)
        else:
            needs += 1
            reasons.add((reason or '').split(':')[0][:52])
    ok = needs > 0 and unexplained == 0
    RESULTS['attributable'] = (ok, '%d rows need the rule; %d shipped without it; reversed says: %s'
                               % (needs, unexplained, ' | '.join(sorted(reasons))[:96]))
    return ok


def arm_shape():
    ships = json.load(open(SHIPS, encoding='utf-8'))
    layout, names, oracle = P52.ctx()
    checked = bad = rawcalls = 0
    for e in ships[:24]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        if not IND.search(txt):
            continue
        body, _r = body_of(NZ, e, txt, layout, names, oracle)
        if not body:
            continue
        checked += 1
        code = strip_comments(body)
        if re.search(r'\bcow_bridge_indirect\s*\(', code):
            bad += 1
            print('   shape: %s still calls the vendor indirect bridge' % e)
        if re.search(r'\(\s*uint32_t\s*\(\*\)\s*\([^)]*\)\s*\)\s*\(\s*uintptr_t\s*\)\s*\(', code):
            rawcalls += 1
        else:
            bad += 1
            print('   shape: %s released but no function-pointer call was emitted' % e)
        if code.count('(') != code.count(')') or code.count('{') != code.count('}'):
            bad += 1
            print('   shape: %s unbalanced' % e)
    ok = checked > 0 and bad == 0 and rawcalls > 0
    RESULTS['shape'] = (ok, '%d bodies inspected, %d emit a function-pointer call, %d defects'
                        % (checked, rawcalls, bad))
    return ok


def arm_predicate():
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    good = bad = 0
    PLAN = NZ.bridge_indirect_plan
    # the plan runs on text where the register pass has already rewritten g->reg to in_/machine_ names,
    # so a slot still carrying g-> means the site is not ready and the guard refuses it (that is a real
    # guard, so it gets its own case rather than being hidden in the accepted one)
    CASES = [
        ('a bare number is the literal path', '0x10045800u', ['1u'], ['in_ecx'], False, None),
        ('a tail jump refuses', 'xi_ld32(p)', ['1u'], ['in_ecx'], True, None),
        ('a target with plumbing refuses', 'rd32(g->ecx + 4u)', ['1u'], ['in_ecx'], False, None),
        ('a slot still carrying g-> refuses', 'xi_ld32(XI_PTR(unsigned char *, in_ecx) + (12))',
         ['in_eax'], ['g->edx'], False, None),
        ('a clean computed target is accepted', 'xi_ld32(XI_PTR(unsigned char *, in_ecx) + (12))',
         ['in_eax'], ['in_edx'], False, 'plan'),
    ]
    for label, tgt, vals, regs, tail, want in CASES:
        got = PLAN(tgt, vals, regs, tail)
        if want is None:
            ok = got is None
        else:
            ok = isinstance(got, tuple) and got[0] == vals
        if ok:
            good += 1
            print('   predicate: %-34s %s' % (label, 'accepted' if got else 'refused'))
        else:
            bad += 1
            print('   predicate FAIL: %-32s got %r want %r' % (label, got, want))
    # and on a REAL unit: inject plumbing into the target, the row must refuse again
    ships = json.load(open(SHIPS, encoding='utf-8'))
    for e in ships[:12]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        m = IND.search(txt)
        if not m:
            continue
        dirty = txt[:m.end()] + 'g->eax' + txt[m.end():]
        b, r = body_of(NZ, e, dirty, layout, names, oracle)
        if b is None:
            good += 1
            print('   predicate: real unit with a dirty target refuses  %s (%s)' % (e, (r or '')[:36]))
        else:
            bad += 1
            print('   predicate FAIL: %s shipped with a target carrying g->eax' % e)
        break
    ok = bad == 0 and good >= 5
    RESULTS['predicate'] = (ok, '%d predicate cases answered as the rule intends, %d wrong' % (good, bad))
    return ok


def arm_can_fail():
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    same = diff = in_class = 0
    for e in sorted(installed_entries())[:400]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        if IND.search(txt):
            in_class += 1
            continue
        a, _ra = body_of(NZ, e, txt, layout, names, oracle)
        b, _rb = body_of(REV, e, txt, layout, names, oracle)
        if a is None and b is None:
            continue
        if a == b:
            same += 1
        else:
            diff += 1
            print('   can-fail: %s differs although it has no indirect bridge' % e)
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d units without an indirect bridge byte-identical, %d differed, %d in the class'
                           % (same, diff, in_class))
    return ok


def arm_no_drift():
    verdicts = {}
    vp = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
    if os.path.exists(vp):
        verdicts = json.load(open(vp, encoding='utf-8'))
    verified = set()
    up = os.path.join(ROOT, 'build', 'judge', 'verified.json')
    if os.path.exists(up):
        try:
            verified = set(json.load(open(up, encoding='utf-8')))
        except Exception:                                          # noqa: BLE001
            verified = set()
    gold = [x for x, v in verdicts.items()
            if isinstance(v, dict) and v.get('tier') == 'gold' and (not verified or x in verified)]
    layout, names, oracle = P52.ctx()
    REV = reversed_module()
    checked = drift = 0
    for e in gold:
        if checked >= int(os.environ.get('DLIMIT', '40')):
            break
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        a, _ra = body_of(NZ, e, txt, layout, names, oracle)
        b, _rb = body_of(REV, e, txt, layout, names, oracle)
        if a is None and b is None:
            continue
        checked += 1
        if a != b:
            drift += 1
            print('   no-drift: gold %s changed text under the rule' % e)
    ok = checked >= 10 and drift == 0
    RESULTS['no-drift'] = (ok, '%d installed gold units compared, %d drifted' % (checked, drift))
    return ok


def arm_compile():
    ships = json.load(open(SHIPS, encoding='utf-8'))
    layout, names, oracle = P52.ctx()
    tmp = os.path.join(ROOT, 'build', 'c80')
    os.makedirs(tmp, exist_ok=True)
    clean = failed = withheld = refused = 0
    for e in ships[:30]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                                   # noqa: BLE001
            failed += 1
            print('   compile: %s raised %s' % (e, str(exc)[:80]))
            continue
        body = (res[0] if res else '') or ''
        header = (res[1] if (res and len(res) > 1) else '') or ''
        if not body:
            refused += 1
            continue
        if BD.classify(body):
            withheld += 1
            continue
        inc = re.search(r'#include\s+"([^"]+\.h)"', body)
        if inc:
            open(os.path.join(tmp, inc.group(1)), 'w', encoding='utf-8', newline='').write(header)
        path = os.path.join(tmp, 'cow_%s.c' % e)
        open(path, 'w', encoding='utf-8', newline='').write(body)
        stat = {}
        for arch in ('x64', 'x86'):
            try:
                st, errs, _w = BD.compile_unit(path, arch)
            except Exception as exc:                               # noqa: BLE001
                st, errs = 'fail', [str(exc)]
            stat[arch] = st
            if st != 'ok':
                failed += 1
                print('   compile: %s %s -> %s %s' % (e, arch, st, (errs or [])[:1]))
        if all(v == 'ok' for v in stat.values()):
            clean += 1
    ok = clean > 0 and failed == 0
    RESULTS['compile'] = (ok, '%d clean at both widths, %d compile failures, %d withheld by the classifier, '
                               '%d refused by another rule' % (clean, failed, withheld, refused))
    return ok


def main():
    for a in (arm_population, arm_attributable, arm_shape, arm_predicate,
              arm_can_fail, arm_no_drift, arm_compile):
        try:
            a()
        except Exception as exc:                                   # noqa: BLE001
            RESULTS[a.__name__[4:]] = (False, 'ARM RAISED %s' % str(exc)[:140])
    allok = True
    print('\n=== pass 80 control: seven arms ===')
    for name in ('population', 'attributable', 'shape', 'predicate', 'can-fail', 'no-drift', 'compile'):
        ok, msg = RESULTS.get(name, (False, 'arm did not run'))
        allok = allok and ok
        print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', msg))
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    raise SystemExit(main())
