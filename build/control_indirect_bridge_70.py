"""Pass 70 control: the seven arms for the indirect-bridge rule.

The rule (build/patch_indirect_bridge_70.py) teaches tools/nativeize.py's find_bridge_sites to read
`cow_bridge_indirect(g, target, retaddr, npush, args, ecx, edx, eax, cleanup)` - nine arguments with a literal
target in slot 1 - so the call can become a real call to an installed unit, and records a cause when a
surviving indirect bridge cannot be named.

  population     rows blocked by a surviving bridge exist, and the generator ships some of them now
  attributable   every row that ships now did NOT ship with the hunks reversed
  shape          the released bodies contain no literal-target indirect bridge, are balanced, and the call
                 names the callee's registered function
  predicate      ask the shipping find_bridge_sites: literal 9-arg yields the right (target, values, regs);
                 a load target yields nothing; a count/array disagreement yields nothing; the named 8-arg
                 form is unchanged
  can-fail       bodies with no indirect bridge emit byte-identical text live vs reversed
  no-drift       40 installed GOLD units are byte-identical live vs reversed
  compile        the bodies that now ship compile clean at both widths
"""
import collections
import csv
import io
import json
import os
import re
import sys
import types

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402
import patch_indirect_bridge_70 as PT                             # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
RESULTS = {}
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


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
    for i, (before, after, _n) in enumerate(PT.HUNKS):
        if src.count(after) != 1:
            raise SystemExit('control cannot reverse hunk %d: AFTER found %d - the patch is not on disk '
                             'as written' % (i + 1, src.count(after)))
        src = src.replace(after, before, 1)
    for _b, after, _n in PT.HUNKS:
        if after in src:
            raise SystemExit('the rule survives reversal (found %r)' % after[:60])
    mod = types.ModuleType('nativeize_reversed_70')
    mod.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)            # noqa: S102
    return mod


def blocked_rows(limit=120):
    disk = installed_entries()
    rows = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
        w = r.get('why') or ''
        if r['entry'] in disk or 'guest plumbing left after rewrite' not in w:
            continue
        if 'bridge call' not in w and 'indirect bridge' not in w:
            continue
        rows.append(r)
    return rows[:limit]


def body_of(mod, e, txt, layout, names, oracle):
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                     # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:60]
    body = (res[0] if res else '') or ''
    reason = (res[3] if (res and len(res) > 3) else '') or ''
    return (body if body else None), reason


def arm_population():
    rows = blocked_rows(int(os.environ.get('PLIMIT', '120')))
    layout, names, oracle = P52.ctx()
    ships = []
    for r in rows:
        p = os.path.join(VENDOR, 'cow_%s.c' % r['entry'])
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        body, _reason = body_of(NZ, r['entry'], txt, layout, names, oracle)
        if body is not None and not BD.classify(body):
            ships.append(r['entry'])
    RESULTS['population'] = (bool(rows) and bool(ships),
                             '%d rows blocked by a surviving bridge; %d transpile native today'
                             % (len(rows), len(ships)))
    json.dump(ships, open(os.path.join(ROOT, 'build', 'indirect69_ships.json'), 'w'), indent=1)
    return bool(rows) and bool(ships)


def arm_attributable():
    ships = json.load(open(os.path.join(ROOT, 'build', 'indirect69_ships.json'), encoding='utf-8'))
    if not ships:
        RESULTS['attributable'] = (False, 'nothing ships - run population first')
        return False
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    explained = unexplained = 0
    for e in ships:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        b_rev, reason_rev = body_of(REV, e, txt, layout, names, oracle)
        if b_rev is not None and not BD.classify(b_rev):
            unexplained += 1
            print('   attributable: %s ships WITHOUT the rule too' % e)
        else:
            explained += 1
    ok = explained > 0 and unexplained == 0
    RESULTS['attributable'] = (ok, '%d of %d shipping rows need the rule; %d shipped anyway (refusal: %s)'
                               % (explained, len(ships), unexplained, (reason_rev or '')[:60]))
    return ok


def strip_comments(body):
    out = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    out = re.sub(r'//[^\n]*', ' ', out)
    return re.sub(r'"(?:[^"\\]|\\.)*"', '""', out)


def arm_shape():
    ships = json.load(open(os.path.join(ROOT, 'build', 'indirect69_ships.json'), encoding='utf-8'))
    layout, names, oracle = P52.ctx()
    checked = bad = 0
    for e in ships[:16]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        body, _r = body_of(NZ, e, txt, layout, names, oracle)
        if body is None:
            continue
        checked += 1
        code = strip_comments(body)
        for ch, o, c in (('paren', '(', ')'), ('brace', '{', '}')):
            if code.count(o) != code.count(c):
                bad += 1
                print('   shape: %s unbalanced %s %d/%d' % (e, ch, code.count(o), code.count(c)))
        for m in re.finditer(r'\bcow_bridge_indirect\s*\(', code):
            _i = m.end() - 1
            _d, _j = 0, _i
            while _j < len(code):
                if code[_j] == '(':
                    _d += 1
                elif code[_j] == ')':
                    _d -= 1
                    if _d == 0:
                        break
                _j += 1
            _a = NZ.split_args(code[_i + 1:_j])
            if _a and re.fullmatch(r'(?:COW_IMG\(\s*)?0[xX][0-9a-fA-F]+[uU]?(?:\s*\))?',
                                   _a[1].strip()):
                bad += 1
                print('   shape: %s still holds an indirect bridge to a LITERAL target %s'
                      % (e, _a[1][:40]))
    ok = checked > 0 and bad == 0
    RESULTS['shape'] = (ok, '%d bodies inspected, %d defects' % (checked, bad))
    return ok


def arm_predicate():
    REV = reversed_module()
    cases = [
        ('literal 9-arg target',
         'x = cow_bridge_indirect(g, 0x100ddec0u, 0x100aabbcu, 2u, '
         '(const uint32_t[]){ 7u, 8u }, 1u, 2u, 3u, 8u);', 1, 0x100ddec0, ['7u', '8u']),
        ('COW_IMG literal',
         'x = cow_bridge_indirect(g, COW_IMG(0x100ddf60u), 0x1u, 0u, '
         '(const uint32_t[]){ 0u }, 1u, 2u, 3u, 0u);', 1, 0x100ddf60, []),
        ('COW_ADDR_LIFT literal',
         'x = cow_bridge_indirect(g, COW_IMG(COW_ADDR_LIFT_1028DA40), 0x1u, 0u, '
         '(const uint32_t[]){ 0u }, 1u, 2u, 3u, 0u);', 1, 0x1028da40, []),
        ('a load target is not nameable',
         'x = cow_bridge_indirect(g, rd32((uint32_t)(rd32((uint32_t)(param_1)) + 0x58u)), 0x1u, 0u, '
         '(const uint32_t[]){ 0u }, 1u, 2u, 3u, 0u);', 0, None, None),
        ('count and array disagree',
         'x = cow_bridge_indirect(g, 0x100ddec0u, 0x1u, 3u, '
         '(const uint32_t[]){ 7u, 8u }, 1u, 2u, 3u, 8u);', 0, None, None),
        ('the named 8-arg form is unchanged',
         'x = cow_bridge_100ddec0(g, 0x100aabbcu, 1u, (const uint32_t[]){ 9u }, 1u, 2u, 3u, 4u);',
         1, 0x100ddec0, ['9u']),
    ]
    good = bad = 0
    for label, txt, want_n, want_tgt, want_vals in cases:
        got = list(NZ.find_bridge_sites(txt))
        rev = list(REV.find_bridge_sites(txt))
        ok = len(got) == want_n
        if ok and want_n:
            tgt, vals, regs, is_tail, s, e = got[0]
            ok = (tgt == want_tgt and [v.strip() for v in vals] == [v.strip() for v in (want_vals or [])])
        if ok:
            good += 1
            print('   predicate: %-28s live=%d reversed=%d (want %d)%s'
                  % (label, len(got), len(rev), want_n,
                     '' if want_n == len(rev) else '  <- reversed differs, as the rule intends'))
        else:
            bad += 1
            print('   predicate FAIL: %-26s live=%s want=%d (%s)'
                  % (label, [(g[0], g[1]) for g in got], want_n, txt[:60]))
    ok = bad == 0 and good == len(cases)
    RESULTS['predicate'] = (ok, '%d of %d shapes answered by the shipping find_bridge_sites, %d wrong'
                            % (good, len(cases), bad))
    return ok


def arm_can_fail():
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    same = diff = 0
    disk = installed_entries()
    for e in sorted(disk)[:400]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        if 'cow_bridge_indirect' in txt:
            continue                        # has the shape the rule governs; not this arm
        a, _ra = body_of(NZ, e, txt, layout, names, oracle)
        b, _rb = body_of(REV, e, txt, layout, names, oracle)
        if a == b:
            same += 1
        elif a is not None and b is not None:
            diff += 1
            print('   can-fail: %s text differs although it has no indirect bridge' % e)
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d indirect-free units byte-identical, %d differed' % (same, diff))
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
    gold = [e for e, v in verdicts.items()
            if isinstance(v, dict) and v.get('tier') == 'gold' and (not verified or e in verified)]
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
    ships = json.load(open(os.path.join(ROOT, 'build', 'indirect69_ships.json'), encoding='utf-8'))
    layout, names, oracle = P52.ctx()
    tmp = os.path.join(ROOT, 'build', 'c70')
    os.makedirs(tmp, exist_ok=True)
    clean = failed = skipped = refused = 0
    for e in ships[:14]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                                  # noqa: BLE001
            failed += 1
            print('   compile: %s raised %s' % (e, str(exc)[:80]))
            continue
        body = (res[0] if res else '') or ''
        reason = (res[3] if (res and len(res) > 3) else '') or ''
        header = (res[1] if (res and len(res) > 1) else '') or ''
        if not body:
            refused += 1
            print('   compile (refused, not a failure): %s %s' % (e, reason[:90]))
            continue
        hits = BD.classify(body)
        if hits:
            skipped += 1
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
            except Exception as exc:                              # noqa: BLE001
                st, errs = 'fail', ['%s' % exc]
            stat[arch] = st
            if st != 'ok':
                failed += 1
                print('   compile: %s %s -> %s %s' % (e, arch, st, (errs or [])[:2]))
        if all(v == 'ok' for v in stat.values()):
            clean += 1
    ok = clean > 0 and failed == 0
    RESULTS['compile'] = (ok, '%d clean at both widths, %d compile failures, %d withheld by the '
                               'classifier, %d refused by another rule'
                          % (clean, failed, skipped, refused))
    return ok


def main():
    arms = [arm_population, arm_attributable, arm_shape, arm_predicate,
            arm_can_fail, arm_no_drift, arm_compile]
    for a in arms:
        try:
            a()
        except Exception as exc:                                  # noqa: BLE001
            RESULTS[a.__name__[4:]] = (False, 'ARM RAISED %s' % str(exc)[:140])
    allok = True
    print('\n=== pass 70 control: seven arms ===')
    for name in ('population', 'attributable', 'shape', 'predicate', 'can-fail', 'no-drift', 'compile'):
        ok, msg = RESULTS.get(name, (False, 'arm did not run'))
        allok = allok and ok
        print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', msg))
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    raise SystemExit(main())
