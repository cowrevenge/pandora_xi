"""Pass 74 control: the seven arms for the pointer-initialised int DECLARATION crossing.

The rule (build/patch_ptrinit_74.py) adds assign_cross_init next to pass 53's assign_cross: a local declared
with an integer type spelling, initialized from ONE identifier optionally plus or minus ONE constant, where that
identifier is in the pointer-name set the call paths already trust, is crossed through `(uint32_t)(uintptr_t)(...)`.

  population     the withdrawn rows carry the shape and it is gone after the rule
  attributable   with the hunks REVERSED, the rows that HAVE the shape are crossed by the live module and
                 none ships uncrossed; rows the reversed module never gives the shape to are counted as
                 "not this class" rather than silently passed
  shape          what the rule CHANGED is a balanced statement in the house crossing form, nothing else moved
  predicate      the shipping function itself on four cases: pointer base crosses; an int-typed base with the
                 same NAME shape does not; an already-crossed statement is untouched; a pointer-typed LEFT
                 side is not crossed - and the reversed module does none of them
  can-fail       class membership is taken from the RULE, not from a text guess: with the rule absent, a unit
                 that has no statement to cross must emit byte-identical text
  no-drift       40 installed GOLD units are byte-identical live vs reversed
  compile        the withdrawn rows compile clean at BOTH widths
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
import patch_ptrinit_74 as PT                                      # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
RESULTS = {}
DECL = re.compile(r'\b(?:u?int(?:8|16|32|64)_t|unsigned(?:\s+int)?|size_t)\s+(\w+)\s*=\s*'
                  r'([A-Za-z_]\w*(?:\s*[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?)\s*;')
LISTED = [ln.split(',')[0] for ln in open(os.path.join(ROOT, 'notes', 'PASS73_LISTED.csv'),
                                          encoding='utf-8').read().splitlines()[1:] if ln.strip()]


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
    mod = types.ModuleType('nativeize_reversed_74')
    mod.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)            # noqa: S102
    return mod


def ptr_declared(text, name):
    return bool(re.search(r'\b\w+\s*\*\s*%s\b' % re.escape(name), text)
                or re.search(r'\bstruct\s+\w+\s*\*\s*%s\b' % re.escape(name), text))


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


def pointer_initialised(body):
    """The statements the rule governs: an int declaration from a pointer-typed base."""
    hits = []
    for m in DECL.finditer(body):
        base = m.group(2).split()[0]
        if '(uintptr_t)' not in m.group(0) and ptr_declared(body, base):
            hits.append(m.group(0))
    return hits


def arm_population():
    layout, names, oracle = P52.ctx()
    rows = [e for e in LISTED if os.path.exists(os.path.join(VENDOR, 'cow_%s.c' % e))]
    with_shape = 0
    for e in rows:
        txt = open(os.path.join(VENDOR, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        b, _r = body_of(NZ, e, txt, layout, names, oracle)
        if b and pointer_initialised(b):
            with_shape += 1
    RESULTS['population'] = (bool(rows) and with_shape == 0,
                             '%d listed rows; %d still carry an uncrossed int-decl-from-pointer'
                             % (len(rows), with_shape))
    return bool(rows) and with_shape == 0


def arm_attributable():
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    needs = unexplained = not_this_class = 0
    for e in LISTED:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        b_rev, _r = body_of(REV, e, txt, layout, names, oracle)
        if not b_rev:
            not_this_class += 1          # another rule refuses it; it was listed for a different cause
            continue
        shape = pointer_initialised(b_rev)
        if not shape:
            not_this_class += 1          # the reversed text has nothing for this rule to do
            continue
        b_live, _rl = body_of(NZ, e, txt, layout, names, oracle)
        if not b_live:
            unexplained += 1
            print('   attributable: %s had the shape but now ships NOTHING' % e)
            continue
        left = pointer_initialised(b_live)
        if left:
            unexplained += 1
            print('   attributable: %s still uncrossed live: %s' % (e, left[0][:50]))
        else:
            needs += 1
    ok = needs > 0 and unexplained == 0
    RESULTS['attributable'] = (ok, '%d row(s) have the shape with the rule reversed and are crossed by it; '
                                  '%d unexplained; %d not this class (refused or nothing to cross)'
                               % (needs, unexplained, not_this_class))
    return ok


def arm_shape():
    layout, names, oracle = P52.ctx()
    checked = bad = 0
    for e in LISTED:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        body, _r = body_of(NZ, e, txt, layout, names, oracle)
        if not body:
            continue
        checked += 1
        code = strip_comments(body)
        if code.count('(') != code.count(')') or code.count('{') != code.count('}'):
            bad += 1
            print('   shape: %s unbalanced after the rule' % e)
        crossed = re.findall(r'=\s*\(uint32_t\)\(uintptr_t\)\(([^;]*)\);', body)
        for x in crossed:
            if x.count('(') != x.count(')'):
                bad += 1
                print('   shape: %s crossed statement is unbalanced: %s' % (e, x[:40]))
        for m in DECL.finditer(body):
            base = m.group(2).split()[0]
            if ptr_declared(body, base) and '(uintptr_t)' not in m.group(0):
                bad += 1
                print('   shape: %s left %r uncrossed' % (e, m.group(0)[:50]))
    ok = checked > 0 and bad == 0
    RESULTS['shape'] = (ok, '%d bodies inspected, %d defects' % (checked, bad))
    return ok


def arm_predicate():
    REV = reversed_module()
    CASES = [
        ('pointer base crosses', 'void f(struct C *self) {\n  uint32_t A = self + 0xaa0u;\n  g(A);\n}\n',
         {'self'}, 'uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa0u;'),
        ('int-typed base, same name shape', 'void f(struct C *self) {\n  uint32_t ecx = 3u;\n'
         '  uint32_t A = ecx + 4u;\n  g(A);\n}\n', {'self'}, 'uint32_t A = ecx + 4u;'),
        ('already crossed is untouched', 'void f(struct C *self) {\n'
         '  uint32_t A = (uint32_t)(uintptr_t)(self);\n  g(A);\n}\n', {'self'},
         'uint32_t A = (uint32_t)(uintptr_t)(self);'),
        ('pointer-typed LEFT side', 'void f(struct C *self) {\n  struct C *p = self;\n  g(p);\n}\n',
         {'self'}, 'struct C *p = self;'),
    ]
    good = bad = 0
    for label, txt, ptrs, want in CASES:
        out, _n = NZ.assign_cross_init(txt, ptrs)
        same = out == txt
        if want in out:
            good += 1
            print('   predicate: %-30s %s' % (label, 'crossed' if not same else 'unchanged (wanted)'))
        else:
            bad += 1
            print('   predicate FAIL: %-28s want %r got %r' % (label, want[:44],
                                                                out.replace('\n', ' ')[:90]))
        # and the reversed module must NOT do it (otherwise the effect is not attributable)
        rout, _rn = (REV.assign_cross_init(txt, ptrs)
                     if hasattr(REV, 'assign_cross_init') else (txt, 0))
        if label == 'pointer base crosses':
            if want in rout:
                bad += 1
                print('   predicate FAIL: %-28s the REVERSED module still applies the rule' % label)
            else:
                print('   predicate: %-30s reversal leaves it uncrossed, as it should' % label)
        elif rout != out:
            bad += 1
            print('   predicate FAIL: %-28s live and reversed disagree on a case the rule should not change'
                  % label)
    ok = bad == 0 and good == len(CASES)
    RESULTS['predicate'] = (ok, '%d of %d cases answered as the rule intends, %d wrong'
                            % (good, len(CASES), bad))
    return ok


def arm_can_fail():
    REV = reversed_module()
    layout, names, oracle = P52.ctx()
    disk = sorted(installed_entries())
    same = diff = in_class = 0
    for e in disk[:400]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        b_rev, _rb = body_of(REV, e, txt, layout, names, oracle)
        if b_rev is None:
            continue
        # CLASS TEST FROM THE RULE ITSELF, not from my own guess of pointer-typedness: with the rule absent,
        # does this unit have a statement the rule would cross? (The first version filtered on a text test
        # here and flagged 10004e90, whose base IS a pointer by the generator's own name set but is not
        # spelled with a star in the body.) If it has none, the rule must not touch the unit.
        if pointer_initialised(b_rev):
            in_class += 1
            continue
        a, _ra = body_of(NZ, e, txt, layout, names, oracle)
        if a == b_rev:
            same += 1
        else:
            diff += 1
            print('   can-fail: %s differs although the rule has nothing to cross there' % e)
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d units with nothing to cross are byte-identical, %d differed, '
                               '%d of the sample are in the class (excluded here, covered by attributable)'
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
    tmp = os.path.join(ROOT, 'build', 'c74')
    os.makedirs(tmp, exist_ok=True)
    clean = failed = refused = withheld = 0
    for e in LISTED:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                                   # noqa: BLE001
            failed += 1
            print('   compile: %s raised %s' % (e, str(exc)[:80]))
            continue
        body = (res[0] if res else '') or ''
        header = (res[1] if (res and len(res) > 1) else '') or ''
        reason = (res[3] if (res and len(res) > 3) else '') or ''
        if not body:
            refused += 1
            continue
        if BD.classify(body):
            withheld += 1
            print('   compile: %s withheld by the classifier: %s' % (e, BD.classify(body)[:40]))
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
    print('\n=== pass 74 control: seven arms ===')
    for name in ('population', 'attributable', 'shape', 'predicate', 'can-fail', 'no-drift', 'compile'):
        ok, msg = RESULTS.get(name, (False, 'arm did not run'))
        allok = allok and ok
        print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', msg))
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    raise SystemExit(main())
