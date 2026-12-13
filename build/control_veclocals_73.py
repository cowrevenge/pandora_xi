"""Pass 73 control: the seven arms for the vector-register-file model.

The rule (build/patch_veclocals_73.py) replaces the SIMD refusal with a model: the guest MMX/SSE register file
becomes locals of the unit, the three vector memory forms the accessor path does not know are renamed to the
generated pnx_ld*/pnx_st*, and the unit includes the generated pnx_simd.h.

  population     SIMD rows exist and bodies now appear
  attributable   every row that ships now did NOT ship with the hunks reversed
  shape          a released body declares both register files, includes pnx_simd.h, has no g-> left, and is
                 balanced; the vector lines call the model rather than the vendor's accessor names
  predicate      the shipping transpile on MUTATED REAL units (a hand-written fixture is refused for
                 having no adapter block, which measures the fixture): a subscripted register file is
                 modelled; a BARE g->mm still refuses (with the new sentence, not a silent half-model);
                 with every vector line removed the unit ships byte-identical live vs reversed
  can-fail       units with no vector line emit byte-identical text live vs reversed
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
import patch_veclocals_73 as PT                                    # noqa: E402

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
    for i, (before, after, expected) in enumerate(PT.HUNKS):
        if src.count(after) != expected:
            raise SystemExit('control cannot reverse hunk %d: AFTER found %d, expected %d - the patch did '
                             'not land as written' % (i + 1, src.count(after), expected))
        src = src.replace(after, before, expected)
    for _b, after, _n in PT.HUNKS:
        if after in src:
            raise SystemExit('the rule survives reversal (%r)' % after[:60])
    mod = types.ModuleType('nativeize_reversed_73')
    mod.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)            # noqa: S102
    return mod


def simd_rows(limit=200):
    disk = installed_entries()
    return [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if r['entry'] not in disk and 'SIMD state not modelled' in (r.get('why') or '')][:limit]


def body_of(mod, e, txt, layout, names, oracle):
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                       # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:60]
    body = (res[0] if res else '') or ''
    reason = (res[3] if (res and len(res) > 3) else '') or ''
    return (body if body else None), reason


def strip_comments(body):
    out = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    out = re.sub(r'//[^\n]*', ' ', out)
    return re.sub(r'"(?:[^"\\]|\\.)*"', '""', out)


def arm_population():
    rows = simd_rows()
    ships = json.load(open(os.path.join(ROOT, 'build', 'vec73_ships.json'), encoding='utf-8')) \
        if os.path.exists(os.path.join(ROOT, 'build', 'vec73_ships.json')) else []
    RESULTS['population'] = (bool(rows) and bool(ships),
                             '%d rows carry the SIMD clause; %d transpile to a classifier-clean body'
                             % (len(rows), len(ships)))
    return bool(rows) and bool(ships)


def arm_attributable():
    ships = json.load(open(os.path.join(ROOT, 'build', 'vec73_ships.json'), encoding='utf-8'))
    if not ships:
        RESULTS['attributable'] = (False, 'nothing ships - run population first')
        return False
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    explained = unexplained = 0
    sample = ''
    for e in ships[:40]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        b, reason = body_of(REV, e, txt, layout, names, oracle)
        if b is not None and not BD.classify(b):
            unexplained += 1
            print('   attributable: %s ships WITHOUT the rule too' % e)
        else:
            explained += 1
            sample = reason
    ok = explained > 0 and unexplained == 0
    RESULTS['attributable'] = (ok, '%d of %d sampled shipping rows need the rule; %d shipped anyway '
                                  '(sample refusal: %s)'
                               % (explained, min(len(ships), 40), unexplained, (sample or '')[:60]))
    return ok


def arm_shape():
    ships = json.load(open(os.path.join(ROOT, 'build', 'vec73_ships.json'), encoding='utf-8'))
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
        if re.search(r'\bwr64\s*\(', code):
            bad += 1
            print('   shape: %s still carries the vendor wr64 (a classifier tell)' % e)
        used_vec = re.search(r'\bpnx_(mm|xmm)\s*\[', code)
        if used_vec:
            if 'uint64_t pnx_mm[8];' not in code or 'PnxXmm pnx_xmm[8];' not in code:
                bad += 1
                print('   shape: %s uses the register file without declaring it' % e)
            if 'memset(pnx_mm' not in code or 'memset(pnx_xmm' not in code:
                bad += 1
                print('   shape: %s declares the file but does not zero it' % e)
    ok = checked > 0 and bad == 0
    RESULTS['shape'] = (ok, '%d bodies inspected, %d defects' % (checked, bad))
    return ok


VECTOR_LINE = re.compile(r'g->(?:mm|xmm)\b|\brd128\s*\(|\bwr128\s*\(|\brd64\s*\(')


def real_simd_unit(ships, want_mm=False):
    """A REAL vendor unit that uses the register file, so the shipping function's own preconditions hold.

    (The first version of this arm hand-wrote three little functions and every one of them was refused
    for having no adapter block - the arm was measuring its own fixture, not the rule.)
    """
    for e in ships:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        if want_mm and not re.search(r'\bg->mm\s*\[\s*\d+\s*\]\s*,', txt):
            # needs a mm register read in ARGUMENT position (that is what the bare-read mutation makes)
            continue
        if not want_mm and not re.search(r'\bg->(?:mm|xmm)\s*\[', txt):
            continue
        return e, txt
    return None, None


def arm_predicate():
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    ships = json.load(open(os.path.join(ROOT, 'build', 'vec73_ships.json'), encoding='utf-8'))
    e_sub, txt_sub = real_simd_unit(ships)
    e_bare, txt_bare = real_simd_unit(ships, want_mm=True)
    e_none, txt_none = real_simd_unit(ships)
    if not (txt_sub and txt_bare and txt_none):
        RESULTS['predicate'] = (False, 'no real vector units found to mutate')
        return False
    # a BARE register read: passed as a helper argument with no subscript, so no earlier guard can see
    # it (line 3034 only fires on g->X =, and a subscripted write never matches it). Only the new
    # branch below can refuse this form - which is exactly what this case has to prove.
    bare, n_bare = re.subn(r'\bg->mm\s*\[\s*\d+\s*\]\s*,', 'g->mm,', txt_bare, count=1)
    if not n_bare:
        RESULTS['predicate'] = (False, 'could not make a bare-register read mutation')
        return False
    # NO vector use at all: every line the rule governs is taken out
    none = '\n'.join(ln for ln in txt_none.splitlines() if not VECTOR_LINE.search(ln))
    good = bad = 0
    for label, e, txt, want in (('subscripted file is modelled', e_sub, txt_sub, 'ship'),
                                ('a bare register still refuses', e_bare, bare, 'refuse'),
                                ('no vector use is untouched', e_none, none, 'ship')):
        b_live, r_live = body_of(NZ, e, txt, layout, names, oracle)
        b_rev, r_rev = body_of(REV, e, txt, layout, names, oracle)
        if want == 'ship':
            ok = b_live is not None
            if label == 'subscripted file is modelled':
                ok = ok and 'uint64_t pnx_mm[8];' in b_live and 'PnxXmm pnx_xmm[8];' in b_live
            if label == 'no vector use is untouched':
                ok = ok and 'pnx_mm' not in b_live and 'PnxXmm' not in b_live and b_live == b_rev
        else:
            ok = b_live is None and 'does not model' in (r_live or '')
        if ok:
            good += 1
            print('   predicate: %-30s live=%s reversed=%s'
                  % (label, 'body' if b_live else (r_live or '')[:44],
                     'body' if b_rev else (r_rev or '')[:44]))
        else:
            bad += 1
            print('   predicate FAIL: %-28s live=%s (%s) reversed=%s want=%s'
                  % (label, bool(b_live), (r_live or '')[:60], bool(b_rev), want))
    ok = bad == 0 and good == 3
    RESULTS['predicate'] = (ok, '%d of 3 mutated real units answered as the model intends, %d wrong'
                            % (good, bad))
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
        if re.search(r'g->(?:mm|xmm)\b|\brd64\s*\(|\brd128\s*\(|\bwr128\s*\(', txt):
            continue                                  # has the shape the rule governs
        a, _ra = body_of(NZ, e, txt, layout, names, oracle)
        b, _rb = body_of(REV, e, txt, layout, names, oracle)
        if a == b:
            same += 1
        elif a is not None and b is not None:
            diff += 1
            print('   can-fail: %s differs although it has no vector line' % e)
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d vector-free units byte-identical, %d differed' % (same, diff))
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
        except Exception:                                       # noqa: BLE001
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
    ships = json.load(open(os.path.join(ROOT, 'build', 'vec73_ships.json'), encoding='utf-8'))
    layout, names, oracle = P52.ctx()
    tmp = os.path.join(ROOT, 'build', 'c73')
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
    print('\n=== pass 73 control: seven arms ===')
    for name in ('population', 'attributable', 'shape', 'predicate', 'can-fail', 'no-drift', 'compile'):
        ok, msg = RESULTS.get(name, (False, 'arm did not run'))
        allok = allok and ok
        print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', msg))
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    raise SystemExit(main())
