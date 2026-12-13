"""Pass 75 control: the seven arms for the 80-bit x87 access joining the accessor family.

The rule (build/patch_x87access_75.py + the xi_ld80/xi_st80 pair in src/native/include/xi_native.h) adds
rdf80/wrf80 to the twelve places an access width lives, and routes them to the two native helpers transcribed
from the vendor's runtime/guest.h:354-383.

  population     the 48 rows exist, none crashes any more, and some now ship
  attributable   every shipping row needs the rule (reversed hunks -> no body)
  shape          an emitted 80-bit access calls xi_ld80/xi_st80, never the vendor's name, and is balanced
  predicate      the shipping transpile on MUTATED REAL units: an 80-bit access is modelled; a form the
                 accessor does not reach still refuses with the named sentence; a unit with no 80-bit access
                 is untouched
  can-fail       units with no 80-bit access emit byte-identical text live vs reversed
  no-drift       40 installed GOLD units are byte-identical live vs reversed
  compile        the shipping bodies compile clean at both widths (this is where a missing _W entry, or a
                 helper that disagrees with the vendor encoding, would show up)
"""
import collections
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
import patch_x87access_75 as PT                                    # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
ROWS = json.load(open(os.path.join(ROOT, 'build', 'rows75_x87.json'), encoding='utf-8'))
SHIPS = os.path.join(ROOT, 'build', 'x87_75_ships.json')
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
    mod = types.ModuleType('nativeize_reversed_75')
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
    crashes = 0
    layout, names, oracle = P52.ctx()
    for e in ROWS[:20]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        try:
            NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REGISTRY)
        except Exception:                                          # noqa: BLE001
            crashes += 1
    ok = bool(ROWS) and bool(ships) and crashes == 0
    RESULTS['population'] = (ok, '%d rows carry the clause; %d ship; %d of a 20-row sample still RAISE '
                                  '(a width indexed but not added)' % (len(ROWS), len(ships), crashes))
    return ok


def arm_attributable():
    ships = json.load(open(SHIPS, encoding='utf-8'))
    if not ships:
        RESULTS['attributable'] = (False, 'nothing ships - run population first')
        return False
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    needs = unexplained = 0
    sample = ''
    for e in ships[:40]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        b, reason = body_of(REV, e, txt, layout, names, oracle)
        if b is not None and not BD.classify(b):
            unexplained += 1
            print('   attributable: %s ships WITHOUT the rule too' % e)
        else:
            needs += 1
            sample = reason
    ok = needs > 0 and unexplained == 0
    RESULTS['attributable'] = (ok, '%d of %d shipping rows need the rule; %d shipped anyway '
                                  '(sample refusal: %s)'
                               % (needs, min(len(ships), 40), unexplained, (sample or '')[:58]))
    return ok


def arm_shape():
    ships = json.load(open(SHIPS, encoding='utf-8'))
    layout, names, oracle = P52.ctx()
    checked = bad = with80 = 0
    for e in ships[:20]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        if not re.search(r'\b(?:rd|wr)f80\s*\(', txt):
            continue
        body, _r = body_of(NZ, e, txt, layout, names, oracle)
        if not body:
            continue
        checked += 1
        code = strip_comments(body)
        if re.search(r'\b(?:rd|wr)f80\s*\(', code):
            bad += 1
            print('   shape: %s still calls the vendor 80-bit accessor' % e)
        if re.search(r'\b(?:xi_ld80|xi_st80)\s*\(', code):
            with80 += 1
        else:
            bad += 1
            print('   shape: %s has an 80-bit access in the lift but no native helper in the body' % e)
        if code.count('(') != code.count(')') or code.count('{') != code.count('}'):
            bad += 1
            print('   shape: %s unbalanced' % e)
    ok = checked > 0 and bad == 0 and with80 > 0
    RESULTS['shape'] = (ok, '%d bodies with an 80-bit access inspected, %d use the native helper, %d defects'
                        % (checked, with80, bad))
    return ok


def arm_predicate():
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    ships = json.load(open(SHIPS, encoding='utf-8'))
    good = bad = 0
    # 1. a real unit that uses the 80-bit access ships, and its body calls the helper
    e1 = ships[0] if ships else None
    if e1:
        txt = open(os.path.join(VENDOR, 'cow_%s.c' % e1), encoding='utf-8', errors='replace').read()
        b_live, r_live = body_of(NZ, e1, txt, layout, names, oracle)
        b_rev, r_rev = body_of(REV, e1, txt, layout, names, oracle)
        ok = bool(b_live) and bool(re.search(r'\b(?:xi_ld80|xi_st80)\s*\(', strip_comments(b_live or ''))) \
            and b_rev is None
        if ok:
            good += 1
            print('   predicate: 80-bit access modelled      live=body reversed=%s'
                  % (r_rev or 'body')[:40])
        else:
            bad += 1
            print('   predicate FAIL: 80-bit access modelled  live=%s (%s) reversed=%s'
                  % (bool(b_live), (r_live or '')[:50], bool(b_rev)))
    # 2. the same unit with an 80-bit form the accessor cannot reach still refuses with the NAMED sentence,
    #    not a silent half-model. The mutation is form-agnostic (the first version assumed wrf80 and simply
    #    never ran on a row whose only 80-bit access is a load): take whatever 80-bit call exists and hand it
    #    an address that is guest plumbing, which no accessor path can resolve.
    if e1:
        txt = open(os.path.join(VENDOR, 'cow_%s.c' % e1), encoding='utf-8', errors='replace').read()
        weird, n = re.subn(r'\b((?:rd|wr)f80)\s*\(\s*([^,;)]+?)\s*([,)])',
                           r'\1((uint32_t)(uintptr_t)(g->st[0]) + 0x1234u)\3', txt, count=1)
        if not n:
            bad += 1
            print('   predicate FAIL: no 80-bit call to mutate in %s' % e1)
        else:
            b_live, r_live = body_of(NZ, e1, weird, layout, names, oracle)
            if b_live is None:
                good += 1
                print('   predicate: unreachable form refuses     %s' % (r_live or '')[:56])
            else:
                bad += 1
                print('   predicate FAIL: unreachable form ships anyway')
    # 3. a unit with NO 80-bit access is untouched by the rule
    disk = sorted(installed_entries())
    for e in disk[:60]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        if re.search(r'\b(?:rd|wr)f80\s*\(', txt):
            continue
        b_live, _a = body_of(NZ, e, txt, layout, names, oracle)
        b_rev, _b = body_of(REV, e, txt, layout, names, oracle)
        if b_live == b_rev:
            good += 1
            print('   predicate: no 80-bit access untouched   %s' % e)
        else:
            bad += 1
            print('   predicate FAIL: %s changed although it has no 80-bit access' % e)
        break
    ok = bad == 0 and good >= 3
    RESULTS['predicate'] = (ok, '%d of the predicate cases answered as the rule intends, %d wrong'
                            % (good, bad))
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
        if re.search(r'\b(?:rd|wr)f80\s*\(', txt):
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
            print('   can-fail: %s differs although it has no 80-bit access' % e)
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d units without an 80-bit access byte-identical, %d differed, %d in the '
                              'class (covered by attributable)' % (same, diff, in_class))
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
    ships = json.load(open(SHIPS, encoding='utf-8'))
    layout, names, oracle = P52.ctx()
    tmp = os.path.join(ROOT, 'build', 'c75')
    os.makedirs(tmp, exist_ok=True)
    clean = failed = withheld = refused = 0
    for e in ships:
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
    print('\n=== pass 75 control: seven arms ===')
    for name in ('population', 'attributable', 'shape', 'predicate', 'can-fail', 'no-drift', 'compile'):
        ok, msg = RESULTS.get(name, (False, 'arm did not run'))
        allok = allok and ok
        print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', msg))
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    raise SystemExit(main())
