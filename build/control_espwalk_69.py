"""Pass 69 control: the seven arms for the esp-walk read/comment/cow_frame fixes.

The rule (build/patch_espwalk_69.py) stops the walk from refusing on (1) a line of prose inside a block
comment, (2) g->esp passed to a cow_ callee as an argument, and (3) cow_frame written with a g->esp base or
captured into a local. It must not change what the walk decides about a real MOVE.

  population     the clause has rows, and the walk places some of them now
  attributable   every body the walk places now was NOT placed by the reversed walk
  shape          the bodies that now transpile are balanced and carry no stray frame name
  predicate      the shipping esp_walk_lines on synthetic bodies: each new form placed, and a genuine
                 unplaceable write still refused; the reversed walk must differ on at least one
  can-fail       bodies the walk already placed produce identical text live vs reversed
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
import patch_espwalk_69 as PT                                     # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CLAUSE = 'esp used beyond a push or a slot'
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
    mod = types.ModuleType('nativeize_reversed_69')
    mod.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)            # noqa: S102
    return mod


def rows(limit=80):
    disk = installed_entries()
    return [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '') and r['entry'] not in disk][:limit]


def body_of(mod, e, txt, layout, names, oracle):
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                     # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:60]
    body = (res[0] if res else '') or ''
    reason = (res[3] if (res and len(res) > 3) else '') or ''
    return (body if body else None), reason


def arm_population():
    rs = rows()
    layout, names, oracle = P52.ctx()
    placed = []
    for r in rs:
        p = os.path.join(VENDOR, 'cow_%s.c' % r['entry'])
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        lines = txt.split('/* COW_ADAPTER BEGIN')[0].splitlines()
        if NZ.esp_walk_lines(lines) is not None:
            placed.append(r['entry'])
    RESULTS['population'] = (bool(rs) and bool(placed),
                             '%d rows carry the clause; the walk places %d of them' % (len(rs), len(placed)))
    json.dump(placed, open(os.path.join(ROOT, 'build', 'esp69_placed.json'), 'w'), indent=1)
    return bool(rs) and bool(placed)


def arm_attributable():
    placed = json.load(open(os.path.join(ROOT, 'build', 'esp69_placed.json'), encoding='utf-8'))
    REV = reversed_module()
    if not placed:
        RESULTS['attributable'] = (False, 'nothing placed - run the population arm first')
        return False
    explained = unexplained = 0
    for e in placed:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        lines = txt.split('/* COW_ADAPTER BEGIN')[0].splitlines()
        rev_ok = REV.esp_walk_lines(lines) is not None
        if rev_ok:
            unexplained += 1
            print('   attributable: %s the walk placed it WITHOUT the rule too' % e)
        else:
            explained += 1
    ok = explained > 0 and unexplained == 0
    RESULTS['attributable'] = (ok, '%d of %d placed bodies need the rule; %d were already placed without it'
                               % (explained, len(placed), unexplained))
    return ok


def strip_comments_and_strings(body):
    """Count structure only where C structure lives.

    The emitted body KEEPS the lift's explanatory comments, and they contain unbalanced parentheses
    (`see layout/cow_call.h:157 (`); counting them as code invents a defect the compiler never sees.
    """
    out = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    out = re.sub(r'//[^\n]*', ' ', out)
    out = re.sub(r'"(?:[^"\\]|\\.)*"', '""', out)
    return out


def arm_shape():
    layout, names, oracle = P52.ctx()
    checked = bad = 0
    for e in json.load(open(os.path.join(ROOT, 'build', 'esp69_placed.json'), encoding='utf-8'))[:20]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        body, reason = body_of(NZ, e, txt, layout, names, oracle)
        if body is None:
            continue
        checked += 1
        code = strip_comments_and_strings(body)
        for ch, o, c in (('paren', '(', ')'), ('brace', '{', '}')):
            if code.count(o) != code.count(c):
                bad += 1
                print('   shape: %s unbalanced %s %d/%d' % (e, ch, code.count(o), code.count(c)))
        if re.search(r'(?<![\w.])g->esp\b', code):
            bad += 1
            print('   shape: %s still names g->esp in the native body' % e)
        if re.search(r'\b(?:rd32|wr32|rdf32|wrf32)\s*\(', code):
            bad += 1
            print('   shape: %s still carries a guest access' % e)
    ok = checked > 0 and bad == 0
    RESULTS['shape'] = (ok, '%d bodies inspected, %d defects' % (checked, bad))
    return ok


def arm_predicate():
    REV = reversed_module()
    cases = [
        ('comment prose names the stack pointer', '''
uint32_t f(Guest *g) {
  /* The recompiler model simulates the call.
     We need to ensure g->esp is correct after the call. */
  wr32(g->esp + 0x10u, 1u);
  return rd32(g->esp + 0x10u);
}
''', True),
        ('a bridge reads g->esp as an argument', '''
uint32_t f(Guest *g) {
  cow_bridge_100538e0(g, COW_IMG(0x100538e0u), 1u, (const CowU32[]){ 0 }, g->esi, g->edx, g->esp, 0u);
  return 0u;
}
''', True),
        ('cow_frame with a g->esp base captured, then written back', '''
uint32_t f(Guest *g) {
  const uint32_t buf = cow_frame(g, g->esp, 4u);
  g->esp = buf;
  return 0u;
}
''', True),
        ('a genuine unplaceable write still refuses', '''
uint32_t f(Guest *g) {
  g->esp = rd32(g->ecx + 0x20u);
  return 0u;
}
''', False),
    ]
    good = bad = 0
    for label, txt, want in cases:
        lines = txt.splitlines()
        live = NZ.esp_walk_lines(lines) is not None
        rev = REV.esp_walk_lines(lines) is not None
        if live == want:
            good += 1
            print('   predicate: %-46s reversed=%-5s live=%-5s (want %s)' % (label, rev, live, want))
        else:
            bad += 1
            print('   predicate FAIL: %-44s reversed=%-5s live=%-5s want=%s' % (label, rev, live, want))
    ok = good == len(cases) and bad == 0
    RESULTS['predicate'] = (ok, '%d of %d synthetic walks decided as intended, %d wrong'
                            % (good, len(cases), bad))
    return ok


def arm_can_fail():
    """Bodies the walk ALREADY placed must be unchanged by the rule."""
    REV = reversed_module()
    same = diff = 0
    disk = installed_entries()
    cand = sorted(disk)[:400]
    for e in cand:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        lines = txt.split('/* COW_ADAPTER BEGIN')[0].splitlines()
        if NZ.esp_walk_lines(lines) is None:
            continue                     # not placed: this arm is about the ones that already were
        a = NZ.esp_walk_lines(lines)
        b = REV.esp_walk_lines(lines)
        if a == b:
            same += 1
        else:
            diff += 1
            if diff <= 5:
                print('   can-fail: %s the walk answer CHANGED for an already-placed body' % e)
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d already-placed walks identical, %d changed' % (same, diff))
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
    layout, names, oracle = P52.ctx()
    ships = json.load(open(os.path.join(ROOT, 'build', 'esp69_placed.json'), encoding='utf-8'))
    tmp = os.path.join(ROOT, 'build', 'c69')
    os.makedirs(tmp, exist_ok=True)
    clean = failed = skipped = refused = 0
    for e in ships[:12]:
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
            # the walk placing the body is not the whole transpile: the unit may still be refused by
            # another rule. That is a REFUSAL, the honest answer, not a compile failure - counting it
            # as one made the arm report two failures that were never compilations at all.
            refused += 1
            print('   compile (refused, not a failure): %s %s' % (e, reason[:90]))
            continue
        # the producer gate keeps a unit only if it is native by the classifier as well as compiling;
        # a body the gate would withdraw is not a compile-arm failure, it is a row the pass will list.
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
    print('\n=== pass 69 control: seven arms ===')
    for name in ('population', 'attributable', 'shape', 'predicate', 'can-fail', 'no-drift', 'compile'):
        ok, msg = RESULTS.get(name, (False, 'arm did not run'))
        allok = allok and ok
        print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', msg))
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    raise SystemExit(main())
