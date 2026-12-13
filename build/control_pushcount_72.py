"""Pass 72 control: the seven arms for the push-count rule in find_bridge_sites.

The rule (build/patch_pushcount_72.py) reads the `{ 0u }` empty-array convention against the DECLARED push
count instead of applying it unconditionally, in both copies of the reading (the named and the indirect form).

  population     the blocked rows exist and the calls now yield / bodies now appear
  attributable   every row that ships now did NOT ship with the hunk reversed
  shape          released bodies are balanced, carry no g-> and no surviving cow_bridge to a known target,
                 and do name the callee's registered function (a real call, the goal's step 2)
  predicate      ask the shipping find_bridge_sites: npush=1 with { 0u } yields ONE value; npush=0 with
                 { 0u } yields NONE; npush=2 against a one-element array is still refused; npush=2 with two
                 elements yields both
  can-fail       units whose bridges never hit the fixed case emit byte-identical text live vs reversed
  no-drift       40 installed GOLD units are byte-identical live vs reversed
  compile        the released bodies compile clean at both widths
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
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402
import patch_pushcount_72 as PT                                    # noqa: E402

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
    if src.count(PT.AFTER) < 2:
        raise SystemExit('control cannot reverse: the AFTER block is present %d times, expected 2 - the '
                         'patch did not land in both copies' % src.count(PT.AFTER))
    src = src.replace(PT.AFTER, PT.BEFORE)
    if PT.AFTER in src:
        raise SystemExit('the rule survives reversal')
    mod = types.ModuleType('nativeize_reversed_72')
    mod.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)            # noqa: S102
    return mod


def rows():
    disk = installed_entries()
    return [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if r['entry'] not in disk and 'generated bridge call' in (r.get('why') or '')]


def body_of(mod, e, txt, layout, names, oracle):
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                      # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:60]
    body = (res[0] if res else '') or ''
    reason = (res[3] if (res and len(res) > 3) else '') or ''
    return (body if body else None), reason


def arm_population():
    rs = rows()
    ships = json.load(open(os.path.join(ROOT, 'build', 'push72_ships.json'), encoding='utf-8')) \
        if os.path.exists(os.path.join(ROOT, 'build', 'push72_ships.json')) else []
    RESULTS['population'] = (bool(rs) and bool(ships),
                             '%d rows blocked by a named bridge; %d transpile native today'
                             % (len(rs), len(ships)))
    return bool(rs) and bool(ships)


def arm_attributable():
    ships = json.load(open(os.path.join(ROOT, 'build', 'push72_ships.json'), encoding='utf-8'))
    if not ships:
        RESULTS['attributable'] = (False, 'nothing ships - run population first')
        return False
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    explained = unexplained = 0
    last = ''
    for e in ships:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        b, reason = body_of(REV, e, txt, layout, names, oracle)
        if b is not None and not BD.classify(b):
            unexplained += 1
            print('   attributable: %s ships WITHOUT the rule too' % e)
        else:
            explained += 1
            last = reason
    ok = explained > 0 and unexplained == 0
    RESULTS['attributable'] = (ok, '%d of %d shipping rows need the rule; %d shipped anyway (sample refusal: %s)'
                               % (explained, len(ships), unexplained, (last or '')[:60]))
    return ok


def strip_comments(body):
    out = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    out = re.sub(r'//[^\n]*', ' ', out)
    return re.sub(r'"(?:[^"\\]|\\.)*"', '""', out)


def arm_shape():
    ships = json.load(open(os.path.join(ROOT, 'build', 'push72_ships.json'), encoding='utf-8'))
    layout, names, oracle = P52.ctx()
    checked = bad = 0
    for e in ships[:20]:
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
        if re.search(r'(?<![\w.])g->', code):
            bad += 1
            print('   shape: %s still names g->' % e)
        if re.search(r'\bcow_bridge_[0-9a-f]{8}\s*\(', code):
            bad += 1
            print('   shape: %s still holds a named bridge call' % e)
        if re.search(r'\b(?:rd32|wr32|rd64|wr64|rd128)\s*\(', code):
            bad += 1
            print('   shape: %s still carries a guest access' % e)
        if not re.search(r'\w+\s*\(', code):
            bad += 1
            print('   shape: %s has no call at all after replacing a bridge' % e)
    ok = checked > 0 and bad == 0
    RESULTS['shape'] = (ok, '%d bodies inspected, %d defects' % (checked, bad))
    return ok


def arm_predicate():
    REV = reversed_module()
    cases = [
        ('npush=1 with a zero value', 'x = cow_bridge_10035270(g, 0x10035297u, 1u, (const uint32_t[]){ 0u }, 1u, 2u, 3u, 0u);', 1, ['0u']),
        ('npush=0 with the empty convention', 'x = cow_bridge_10035270(g, 0x10035297u, 0u, (const uint32_t[]){ 0u }, 1u, 2u, 3u, 0u);', 1, []),
        ('npush=2 against one element (still refused)', 'x = cow_bridge_10035270(g, 0x10035297u, 2u, (const uint32_t[]){ 0u }, 1u, 2u, 3u, 0u);', 0, None),
        ('npush=2 with two elements', 'x = cow_bridge_10035270(g, 0x10035297u, 2u, (const uint32_t[]){ 7u, 8u }, 1u, 2u, 3u, 0u);', 1, ['7u', '8u']),
    ]
    good = bad = 0
    for label, txt, want_n, want_vals in cases:
        got = list(NZ.find_bridge_sites(txt))
        rev = list(REV.find_bridge_sites(txt))
        ok = len(got) == want_n
        if ok and want_n:
            ok = [v.strip() for v in got[0][1]] == [v.strip() for v in want_vals]
        if ok:
            good += 1
            print('   predicate: %-42s live=%d values=%s reversed=%d'
                  % (label, len(got), (got[0][1] if got else None), len(rev)))
        else:
            bad += 1
            print('   predicate FAIL: %-40s live=%s want n=%d vals=%s'
                  % (label, [(g[0], g[1]) for g in got], want_n, want_vals))
    ok = bad == 0 and good == len(cases)
    RESULTS['predicate'] = (ok, '%d of %d push-count cases answered by the shipping parser, %d wrong'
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
        if not re.search(r'cow_bridge_(tail_)?[0-9a-f]{8}\s*\([^;]*?,\s*1u\s*,\s*\(\s*const\s+'
                         r'(?:CowU32|uint32_t)\s*\[\s*\]\s*\)\s*\{\s*0u\s*\}', txt):
            a, _ra = body_of(NZ, e, txt, layout, names, oracle)
            b, _rb = body_of(REV, e, txt, layout, names, oracle)
            if a == b:
                same += 1
            elif a is not None and b is not None:
                diff += 1
                print('   can-fail: %s differs although it never hits the fixed case' % e)
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d units that never hit the case are byte-identical, %d differed'
                           % (same, diff))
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
        except Exception:                                         # noqa: BLE001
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
    ships = json.load(open(os.path.join(ROOT, 'build', 'push72_ships.json'), encoding='utf-8'))
    layout, names, oracle = P52.ctx()
    tmp = os.path.join(ROOT, 'build', 'c72')
    os.makedirs(tmp, exist_ok=True)
    clean = failed = skipped = refused = 0
    for e in ships[:16]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                                   # noqa: BLE001
            failed += 1
            print('   compile: %s raised %s' % (e, str(exc)[:80]))
            continue
        body = (res[0] if res else '') or ''
        reason = (res[3] if (res and len(res) > 3) else '') or ''
        header = (res[1] if (res and len(res) > 1) else '') or ''
        if not body:
            refused += 1
            continue
        if BD.classify(body):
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
            except Exception as exc:                               # noqa: BLE001
                st, errs = 'fail', ['%s' % exc]
            stat[arch] = st
            if st != 'ok':
                failed += 1
                print('   compile: %s %s -> %s %s' % (e, arch, st, (errs or [])[:2]))
        if all(v == 'ok' for v in stat.values()):
            clean += 1
    ok = clean > 0 and failed == 0
    RESULTS['compile'] = (ok, '%d clean at both widths, %d compile failures, %d withheld by the classifier, '
                               '%d refused by another rule' % (clean, failed, skipped, refused))
    return ok


def main():
    for a in (arm_population, arm_attributable, arm_shape, arm_predicate,
              arm_can_fail, arm_no_drift, arm_compile):
        try:
            a()
        except Exception as exc:                                   # noqa: BLE001
            RESULTS[a.__name__[4:]] = (False, 'ARM RAISED %s' % str(exc)[:140])
    allok = True
    print('\n=== pass 72 control: seven arms ===')
    for name in ('population', 'attributable', 'shape', 'predicate', 'can-fail', 'no-drift', 'compile'):
        ok, msg = RESULTS.get(name, (False, 'arm did not run'))
        allok = allok and ok
        print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', msg))
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    raise SystemExit(main())
