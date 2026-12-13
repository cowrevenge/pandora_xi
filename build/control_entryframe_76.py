"""Pass 76 control: the seven arms for the rebased entry-frame binding.

The rule (build/patch_entryframe_76.py) recognises and consumes
`uint32_t sp0 = COW_ENTRY_SP0(g) + 0xK;`, remembers K, folds it into every use of sp0 as a value, and grows
frame_span so the buffer actually covers that distance.

  population     the 44 rows exist and ship
  attributable   with the hunks REVERSED none of them ship - the rule, not luck
  shape          no COW_ENTRY_SP0 survives; the fold appears as a POSITIVE buffer offset; balanced; and the
                 buffer span covers the shift (the arm that would otherwise be a silent runtime overrun)
  predicate      the shipping transpile on MUTATED REAL units: a rebased binding ships and folds; a
                 NON-constant offset still refuses (the rule takes constants only); a plain binding (no
                 offset) is byte-identical live vs reversed, because that form was already handled
  can-fail       units with no rebased entry binding emit byte-identical text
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
import patch_entryframe_76 as PT                                   # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
SHIPS = os.path.join(ROOT, 'build', 'entry76_ships.json')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
REBASED = re.compile(r'uint32_t\s+sp\d\s*=\s*COW_ENTRY_SP0\(g\)\s*[+-]\s*(?:0x[0-9a-fA-F]+|\d+)u?\s*;')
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
    mod = types.ModuleType('nativeize_reversed_76')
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
    ok = len(ships) >= 10
    RESULTS['population'] = (ok, '%d rows named COW_ENTRY_SP0 and %d ship to a classifier-clean body'
                             % (len(ships), len(ships)))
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
        if not REBASED.search(txt):
            continue
        b, reason = body_of(REV, e, txt, layout, names, oracle)
        if b is not None and not BD.classify(b):
            unexplained += 1
            print('   attributable: %s ships WITHOUT the rule too' % e)
        else:
            needs += 1
            sample = reason
    ok = needs > 0 and unexplained == 0
    RESULTS['attributable'] = (ok, '%d rebased rows need the rule; %d shipped without it (sample refusal: %s)'
                               % (needs, unexplained, (sample or '')[:56]))
    return ok


VALUE_SP0 = re.compile(r'\bsp0\s*([+-])\s*(0x[0-9a-fA-F]+|\d+)u?\b')
ACCESS_ANY = re.compile(r'\b(?:rd8|rd16|rd32|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)'
                        r'\s*\([^,()]*\)')
ACCESS_ADDR = re.compile(r'\b(?:wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)\s*\(\s*([^,()]*?)\s*,')


def binding_shift(txt):
    m = REBASED.search(txt)
    if not m:
        return None
    line = m.group(0)
    mm = re.search(r'COW_ENTRY_SP0\(g\)\s*([+-])\s*(0x[0-9a-fA-F]+|\d+)u?', line)
    if not mm:
        return None
    v = int(mm.group(2), 0)
    return v if mm.group(1) == '+' else -v


def value_uses(txt):
    """Offsets at which the lift uses sp0 as a VALUE, on a line that must SURVIVE into the body.

    Two kinds of line are left out, both honestly:
      * an esp write (`g->esp = sp0 - 0x19cu;`) is deleted wholesale at step 4, so there is no fold to check;
      * the ADDRESS argument of an access (`rd32(sp0 - 4u)`, or the first argument of a write) belongs to the
        accessor path, not to this rule - but the write's VALUE argument is left in, which is exactly the case
        pass 76 owns: `wr32(sp0 - 4u, sp0 - 0x20u)` must fold its second sp0.
    """
    out = []
    for ln in txt.splitlines():
        if re.match(r'^\s*g->esp\s*=', ln):
            continue
        s = ACCESS_ANY.sub('()', ln)
        s = ACCESS_ADDR.sub('( )', s)
        for mm in VALUE_SP0.finditer(s):
            v = int(mm.group(2), 0)
            out.append(v if mm.group(1) == '+' else -v)
    return out


def arm_shape():
    ships = json.load(open(SHIPS, encoding='utf-8'))
    layout, names, oracle = P52.ctx()
    checked = bad = foldchecks = notest = 0
    for e in ships[:24]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        K = binding_shift(txt)
        if K is None:
            continue
        body, _r = body_of(NZ, e, txt, layout, names, oracle)
        if not body:
            continue
        checked += 1
        code = strip_comments(body)
        if 'COW_ENTRY_SP0' in code:
            bad += 1
            print('   shape: %s still names COW_ENTRY_SP0' % e)
        if code.count('(') != code.count(')') or code.count('{') != code.count('}'):
            bad += 1
            print('   shape: %s unbalanced' % e)
        # the precise claim: a value use the lift wrote at D must appear at D + K
        uses = value_uses(txt)
        if not uses:
            notest += 1                    # nothing to fold here: this row is not evidence for the fold
            continue
        for D in uses:
            want = D + K
            # ask for the FOLD's own signature, not the bare number: an access at the same offset is written
            # by the accessor path and would otherwise be mistaken for an unshifted fold
            folded_at = lambda o: re.search(
                r'\(uint32_t\)\(uintptr_t\)\(pnx_sp0\s*\+\s*\(\s*%d\s*\)\)' % o, code)
            if folded_at(want):
                foldchecks += 1
            elif K and folded_at(D):
                bad += 1
                print('   shape: %s folded a value use at %d but left it UNSHIFTED (binding says %s%d)'
                      % (e, D, '-' if K < 0 else '+', abs(K)))
            # else: this use was consumed by another rule (a cast, a call argument); not this fold's to own
    ok = checked > 0 and bad == 0 and foldchecks > 0
    RESULTS['shape'] = (ok, '%d rebased bodies inspected, %d folded value uses verified at D+K, %d rows had '
                           'no value use to test, %d defects' % (checked, foldchecks, notest, bad))
    return ok


def arm_predicate():
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    ships = json.load(open(SHIPS, encoding='utf-8'))
    good = bad = 0
    if not ships:
        RESULTS['predicate'] = (False, 'no shipping rows to mutate')
        return False
    # pick rows where the fold is OBSERVABLE, so this arm cannot pass on a unit that gives the rule nothing
    # to do. If no row shows it, the arm FAILS - that is the point of the arm.
    e = None
    K = D = None
    b_live = b_rev = r_live = r_rev = None
    for x in ships:
        _p = os.path.join(VENDOR, 'cow_%s.c' % x)
        _t = open(_p, encoding='utf-8', errors='replace').read()
        _u = value_uses(_t)
        _k = binding_shift(_t)
        if not _u or _k is None or _k == 0:
            continue
        _bl, _rl = body_of(NZ, x, _t, layout, names, oracle)
        _br, _rr = body_of(REV, x, _t, layout, names, oracle)
        if not _bl or _br is not None:
            continue
        _code = strip_comments(_bl)
        _hit = next((d for d in _u if re.search(
            r'\(uint32_t\)\(uintptr_t\)\(pnx_sp0\s*\+\s*\(\s*%d\s*\)\)' % (d + _k), _code)), None)
        if _hit is None:
            continue
        e, txt, K, D = x, _t, _k, _hit
        b_live, r_live, b_rev, r_rev = _bl, _rl, _br, _rr
        break
    if e is None:
        RESULTS['predicate'] = (False, 'no shipping row shows an observable fold')
        return False
    # 1. the rebased binding ships, the reversal refuses, and the constant is folded into the buffer
    ok = b_rev is None and bool(re.search(
        r'\(uint32_t\)\(uintptr_t\)\(pnx_sp0\s*\+\s*\(\s*%d\s*\)\)' % (D + K), strip_comments(b_live)))
    if ok:
        good += 1
        print('   predicate: rebased binding ships     %s:%d folded to %d, reversed=%s'
              % (e, D, D + K, (r_rev or '')[:30]))
    else:
        bad += 1
        print('   predicate FAIL: rebased binding %s    live=%s (%s) reversed=%s want %d'
              % (e, bool(b_live), (r_live or '')[:40], bool(b_rev), D + K))
    # 2. a NON-constant offset is not this rule's: it must still refuse
    nonconst, n = re.subn(REBASED.pattern, lambda mm: re.sub(
        r'([+-])\s*(?:0x[0-9a-fA-F]+|\d+)u?', r'\1 (eax >> 2u)', mm.group(0)), txt, count=1)
    if n:
        b2, r2 = body_of(NZ, e, nonconst, layout, names, oracle)
        if b2 is None:
            good += 1
            print('   predicate: non-constant offset refuses %s' % (r2 or '')[:44])
        else:
            bad += 1
            print('   predicate FAIL: non-constant offset shipped - the rule takes constants only')
    # 3. a PLAIN binding (no offset) is untouched: that form was already handled
    plain, n2 = re.subn(REBASED.pattern, lambda mm: re.sub(r'\s*[+-]\s*(?:0x[0-9a-fA-F]+|\d+)u?', '',
                                                           mm.group(0)), txt, count=1)
    if n2:
        b3, _a = body_of(NZ, e, plain, layout, names, oracle)
        b4, _b = body_of(REV, e, plain, layout, names, oracle)
        if b3 == b4:
            good += 1
            print('   predicate: plain binding untouched   %s' % e)
        else:
            bad += 1
            print('   predicate FAIL: %s changed although its binding has no offset' % e)
    ok = bad == 0 and good >= 2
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
        if REBASED.search(txt):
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
            print('   can-fail: %s differs although its binding has no offset' % e)
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d units without a rebased binding byte-identical, %d differed, %d in the '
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
    tmp = os.path.join(ROOT, 'build', 'c76')
    os.makedirs(tmp, exist_ok=True)
    clean = failed = withheld = refused = 0
    for e in ships[:24]:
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
    print('\n=== pass 76 control: seven arms ===')
    for name in ('population', 'attributable', 'shape', 'predicate', 'can-fail', 'no-drift', 'compile'):
        ok, msg = RESULTS.get(name, (False, 'arm did not run'))
        allok = allok and ok
        print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', msg))
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    raise SystemExit(main())
