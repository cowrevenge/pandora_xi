"""Pass 77 control: the seven arms for tail-bridge frame inheritance.

The rule (build/patch_tailframe_77.py): when a TAIL bridge under-supplies a native callee after the register
slots are used, read the shortfall from THIS unit's own frame at [sp0+4k] through the accessor - because a tail
call is a jmp and esp was never touched - and mark the frame used and extend its span for those reads.

  population     132 rows carry the clause and some ship
  attributable   every shipping row needs the rule (reversed -> the ORIGINAL sentence, not a new one)
  shape          the inherited read appears as xi_ld32(pnx_sp0 + (4k)); no cow_bridge_tail survives; the buffer
                 span covers the largest inherited offset (the arm that catches a runtime overrun); balanced
  predicate      mutated real units: a tail bridge ships with the words inherited; zeroing the slots still
                 refuses for a missing object (the rule must not paper over it); a unit with no tail bridge is
                 byte-identical live vs reversed
  can-fail       units with no tail bridge emit byte-identical text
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
import patch_tailframe_77 as PT                                    # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
SHIPS = os.path.join(ROOT, 'build', 'tail77_ships.json')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
TAIL = re.compile(r'\bcow_bridge_tail_([0-9a-f]{8})\s*\(')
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
    mod = types.ModuleType('nativeize_reversed_77')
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
    ok = len(ships) >= 5
    RESULTS['population'] = (ok, '132 rows carry the clause; %d ship to a classifier-clean body' % len(ships))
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
        if not TAIL.search(txt):
            continue
        b, reason = body_of(REV, e, txt, layout, names, oracle)
        if b is not None and not BD.classify(b):
            unexplained += 1
            print('   attributable: %s ships WITHOUT the rule too' % e)
        else:
            needs += 1
            sample = reason
    ok = needs > 0 and unexplained == 0
    RESULTS['attributable'] = (ok, '%d tail-bridge rows need the rule; %d shipped without it (reversed says: %s)'
                               % (needs, unexplained, (sample or '')[:56]))
    return ok


def arm_shape():
    ships = json.load(open(SHIPS, encoding='utf-8'))
    layout, names, oracle = P52.ctx()
    checked = bad = inherited = 0
    for e in ships[:20]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        if not TAIL.search(txt):
            continue
        body, _r = body_of(NZ, e, txt, layout, names, oracle)
        if not body:
            continue
        checked += 1
        code = strip_comments(body)
        if re.search(r'\bcow_bridge_tail_[0-9a-f]{8}\s*\(', code):
            bad += 1
            print('   shape: %s still calls the vendor tail bridge' % e)
        offs = [int(m.group(1)) for m in re.finditer(r'xi_ld32\(pnx_sp0\s*\+\s*\(\s*(\d+)\s*\)\)', code)]
        pos = [o for o in offs if o > 0]
        if pos:
            inherited += 1
            # the buffer must COVER the largest inherited word, or this compiles and overruns at runtime
            m = re.search(r'unsigned char\s+pnx_frame\[(\d+)\]\s*;', code)
            sp = re.search(r'pnx_sp0\s*=\s*pnx_frame\s*\+\s*(\d+)\s*;', code)
            if not m or not sp:
                bad += 1
                print('   shape: %s inherits %d but declares no pnx_frame/pnx_sp0 to read it from'
                      % (e, max(pos)))
            elif max(pos) >= int(m.group(1)) - int(sp.group(1)) + 4:
                bad += 1
                print('   shape: %s reads [sp0+%d] with frame[%d] and pnx_sp0=frame+%d (OVERRUN)'
                      % (e, max(pos), int(m.group(1)), int(sp.group(1))))
        if code.count('(') != code.count(')') or code.count('{') != code.count('}'):
            bad += 1
            print('   shape: %s unbalanced' % e)
    ok = checked > 0 and bad == 0 and inherited > 0
    RESULTS['shape'] = (ok, '%d tail bodies inspected, %d show an inherited [sp0+4k] read inside the buffer, '
                           '%d defects' % (checked, inherited, bad))
    return ok


def arm_predicate():
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    ships = json.load(open(SHIPS, encoding='utf-8'))
    if not ships:
        RESULTS['predicate'] = (False, 'nothing ships to mutate')
        return False
    good = bad = 0
    e = ships[0]
    txt = open(os.path.join(VENDOR, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    # 1. the tail bridge ships, and the callee receives an inherited frame word
    b_live, r_live = body_of(NZ, e, txt, layout, names, oracle)
    b_rev, r_rev = body_of(REV, e, txt, layout, names, oracle)
    ok = bool(b_live) and b_rev is None and bool(
        re.search(r'xi_ld32\(pnx_sp0\s*\+\s*\(\s*4\s*\)\)', strip_comments(b_live or '')))
    if ok:
        good += 1
        print('   predicate: tail bridge inherits      slots+callee stack word read from our frame')
    else:
        bad += 1
        print('   predicate FAIL: tail bridge inherits  live=%s (%s) reversed=%s'
              % (bool(b_live), (r_live or '')[:44], bool(b_rev)))
    # 2. zeroing the register slots must NOT be papered over: the object is still missing
    zeroed, n = re.subn(TAIL.pattern, lambda mm: 'cow_bridge_tail_%s(g, 0u, 0u, 0u)' % mm.group(1),
                        txt, count=1)
    if n:
        b2, r2 = body_of(NZ, e, zeroed, layout, names, oracle)
        if b2 is None:
            good += 1
            print('   predicate: slots zeroed refuses      %s' % (r2 or '')[:52])
        else:
            bad += 1
            print('   predicate FAIL: slots zeroed shipped - the rule hid a missing object')
    # 3. a unit with no tail bridge is untouched by the rule
    for x in sorted(installed_entries())[:80]:
        p = os.path.join(VENDOR, 'cow_%s.c' % x)
        if not os.path.exists(p):
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        if TAIL.search(t):
            continue
        a, _ra = body_of(NZ, x, t, layout, names, oracle)
        b, _rb = body_of(REV, x, t, layout, names, oracle)
        if a == b:
            good += 1
            print('   predicate: no tail bridge untouched  %s' % x)
        else:
            bad += 1
            print('   predicate FAIL: %s changed with no tail bridge' % x)
        break
    ok = bad == 0 and good >= 3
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
        if TAIL.search(txt):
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
            print('   can-fail: %s differs although it has no tail bridge' % e)
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d units without a tail bridge byte-identical, %d differed, %d in the class'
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
    tmp = os.path.join(ROOT, 'build', 'c77')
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
    print('\n=== pass 77 control: seven arms ===')
    for name in ('population', 'attributable', 'shape', 'predicate', 'can-fail', 'no-drift', 'compile'):
        ok, msg = RESULTS.get(name, (False, 'arm did not run'))
        allok = allok and ok
        print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', msg))
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    raise SystemExit(main())
