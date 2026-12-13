"""Pass 82 control: the seven arms for the computed-target guest CALL rule.

The rule (build/patch_guestcall_indirect_82.py) lets find_call_sites yield a positional guest-call helper
whose target is a run-time value, and callN_sub renders it as a call through a function pointer - the form
this file already uses for a non-native CONSTANT address (pass 34) and for an indirect BRIDGE (pass 80).

  population    the priced rows transpile without raising, and the plan accepts a real number of them
  attributable  for rows that ship, the REVERSED generator leaves a positional helper with a computed
                target in the body (or refuses the row); with the rule the body is classify-clean and the
                function-pointer line is present
  shape         inspect what the rule CHANGED: the only new construct is the function-pointer call; no
                cow_ helper is left where the plan said it was handled; parens/braces balance once
                comments and strings are blanked
  predicate     ask the SHIPPING call_site_indirect_plan about known answers, and the SHIPPING
                find_call_sites about a synthetic body with a computed target
  can-fail      units with no computed call site emit byte-identical text live vs reversed
  no-drift      40 installed GOLD units emit byte-identical text live vs reversed
  compile       every shipped unit compiles at BOTH widths (the gate the producer will use)

nativeize.py on disk is not modified: the reversed generator is exec'd in memory.
"""
import csv
import glob
import json
import os
import re
import sys
import types

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import build as BD                                                  # noqa: E402
import nativeize as NZ                                              # noqa: E402
import price_callees_52 as P52                                      # noqa: E402
import patch_guestcall_indirect_82 as PT                            # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ROWS = json.load(open(os.path.join(ROOT, 'build', 'reask_82.json'), encoding='utf-8'))
SHIPS = os.path.join(ROOT, 'build', 'guestcall_82_ships.json')
RESULTS = {}
HELPER_COMPUTED = re.compile(r'\bcow_(?:thiscall_cdecl|thiscall|cdecl|stdcall|fastcall|call_regs)'
                             r'\s*\(\s*g\s*,\s*(?!COW_IMG)[^)]')
FP = re.compile(r'\(\(uint32_t \(\*\)\([^)]*\)\)\(uintptr_t\)\(')


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (before, after, expected) in enumerate(PT.HUNKS):
        if src.count(after) != expected:
            raise SystemExit('control cannot reverse hunk %d: AFTER found %d, expected %d - the file on '
                             'disk is not what the patch script wrote' % (i + 1, src.count(after), expected))
        src = src.replace(after, before, expected)
    # probes must be sentences ONLY this rule writes. 'isinstance(tgt, str)' is a generic expression that
    # already appears elsewhere in a 6,100-line file, so it made a clean reversal look like a lying one.
    for probe in ('def call_site_indirect_plan(', '_plan82 = call_site_indirect_plan(',
                  '_pl82 = raw_helper_plan(helper, tail)',
                  'a COMPUTED target (%s) became a call through a function pointer'):
        if probe in src:
            raise SystemExit('the rule survives reversal (%r) - the control would be a lie' % probe)
    mod = types.ModuleType('nativeize_reversed_82')
    mod.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)            # noqa: S102
    return mod


def body_of(mod, e, txt, layout, names, oracle):
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                        # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:70]
    return ((res[0] if res else '') or None), ((res[3] if (res and len(res) > 3) else '') or '')


def blanked(body):
    out = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    out = re.sub(r'//[^\n]*', ' ', out)
    return re.sub(r'"(?:[^"\\]|\\.)*"', '""', out)


def rows_to_use():
    return (json.load(open(SHIPS, encoding='utf-8')) if os.path.exists(SHIPS) else []) or ROWS[:12]


# ---------------------------------------------------------------- arms
def arm_population():
    layout, names, oracle = P52.ctx()
    asked = ROWS[:int(os.environ.get('PLIMIT', '30'))]
    crashes = accepted = 0
    for e in asked:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception:                                           # noqa: BLE001
            crashes += 1
        if any(NZ.call_site_indirect_plan(h, a) is not None
               for h, a in _raw_sites(txt)):
            accepted += 1
    ok = bool(asked) and crashes == 0 and accepted > 0
    RESULTS['population'] = (ok, '%d priced row(s) transpiled, %d raised, %d contain a site the shipping '
                                 'plan accepts' % (len(asked), crashes, accepted))
    return ok


def _raw_sites(txt):
    """Positional helper sites straight from the vendor text (helper, args)."""
    for helper in ('cow_thiscall_cdecl', 'cow_thiscall', 'cow_cdecl', 'cow_stdcall',
                   'cow_fastcall', 'cow_call_regs'):
        for m in re.finditer(r'\b%s\s*\(' % helper, txt):
            i = m.end() - 1
            depth, j = 0, i
            while j < len(txt):
                if txt[j] == '(':
                    depth += 1
                elif txt[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(txt):
                continue
            args = NZ.split_args(txt[i + 1:j]) if hasattr(NZ, 'split_args') else []
            if args and args[0].strip() == 'g':
                yield helper, args


def arm_attributable():
    layout, names, oracle = P52.ctx()
    REV = reversed_module()
    ships = rows_to_use()[:12]
    bad = []
    checked = 0
    for e in ships:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        live, _lw = body_of(NZ, e, txt, layout, names, oracle)
        rev, rw = body_of(REV, e, txt, layout, names, oracle)
        if live is None:
            bad.append('%s: the live generator refuses a row the probe shipped' % e)
            continue
        checked += 1
        if not FP.search(live):
            bad.append('%s: shipped clean with no function-pointer line - the win is not this rule' % e)
        if rev is not None and HELPER_COMPUTED.search(rev):
            bad.append('%s: the REVERSED body still holds a computed-target helper yet is classify-clean '
                       '- the tell list is not catching it' % e)
        if rev is not None and live == rev:
            bad.append('%s: identical text with the rule OFF - the rule never fired here' % e)
    ok = checked >= 5 and not bad
    RESULTS['attributable'] = (ok, '%d shipped row(s) compared live vs reversed; problems: %s'
                               % (checked, bad[:4] or 'none'))
    return ok


def arm_shape():
    layout, names, oracle = P52.ctx()
    REV = reversed_module()
    bad = []
    seen_fp = changed = 0
    for e in rows_to_use()[:12]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        live, _lw = body_of(NZ, e, txt, layout, names, oracle)
        rev, _rw = body_of(REV, e, txt, layout, names, oracle)
        if live is None:
            continue
        if live != rev:
            changed += 1
        b = blanked(live)
        if b.count('(') != b.count(')'):
            bad.append('%s: unbalanced parentheses after blanking comments/strings' % e)
        if b.count('{') != b.count('}'):
            bad.append('%s: unbalanced braces' % e)
        if FP.search(live):
            seen_fp += 1
        # a helper the plan claimed to handle must not survive next to a function-pointer call
        for helper, args in _raw_sites(txt):
            tgt = args[1].strip() if len(args) > 1 else ''
            if NZ.call_site_indirect_plan(helper, args) is not None:
                if re.search(r'\b%s\s*\(\s*g\s*,\s*%s' % (helper, re.escape(tgt)), live):
                    bad.append('%s: %s with target %s survived although the plan accepted it'
                               % (e, helper, tgt[:24]))
    ok = changed > 0 and seen_fp > 0 and not bad
    RESULTS['shape'] = (ok, '%d row(s) changed by the rule, %d carry the function-pointer form; '
                            'balance and survival checks: %s' % (changed, seen_fp, bad[:4] or 'clean'))
    return ok


def arm_predicate():
    bad = []
    # known answers, asked of the SHIPPING plan
    if NZ.call_site_indirect_plan('cow_thiscall', ['g', 'tbl[i]', 'esi', '0']) != ['esi', '0']:
        bad.append('a plain residue target with values must be accepted')
    if NZ.call_site_indirect_plan('cow_tailcall', ['g', 'arg4', 'esi']) is not None:
        bad.append('a tail call must be refused (its outputs would be dropped silently)')
    if NZ.call_site_indirect_plan('cow_thiscall', ['g', 'COW_IMG(0x10010060u)', 'esi', '0']) is not None:
        bad.append('a literal must be left to the literal path')
    if NZ.call_site_indirect_plan('cow_thiscall', ['g', '0x10010060u', 'esi', '0']) is not None:
        bad.append('a bare number is the literal path')
    if NZ.call_site_indirect_plan('cow_thiscall', ['g', 'rd32(ebp + 4u)', 'esi', '0']) is not None:
        bad.append('a target still reading guest memory must be refused')
    if NZ.call_site_indirect_plan('cow_thiscall', ['g', 'arg4', 'g->eax']) is not None:
        bad.append('an argument still touching the guest must be refused')
    if NZ.call_site_indirect_plan('cow_cdecl', ['g', 'eax']) is not None:
        bad.append('a site with no values at all must be refused')
    # THE BOUNDARY WITH PASS 49, asked of both shipping predicates. Measured separation: pass 49 claims a
    # plain name (arg4, ebp) and forwards the register slots; this plan takes the residue it cannot name
    # (an indexed, dereferenced or arithmetic expression). A rule that competed with a better neighbour is
    # exactly the defect can-fail caught on 10001000.
    _body82 = ('void f(Guest *g, uint32_t arg4, uint32_t *tbl, uint32_t i, uint32_t t1, uint32_t ecx) {\n'
               '    uint32_t t;\n'
               '    t = cow_thiscall(g, arg4, ecx, 0u);\n'
               '    t = cow_thiscall(g, tbl[i], ecx, 0u);\n'
               '    t = cow_thiscall(g, (t1 + 4), ecx, 0u);\n'
               '    (void)t;\n}\n')
    if NZ.call_site_indirect_plan('cow_thiscall', ['g', 'arg4', 'ecx', '0u'], _body82) is not None:
        bad.append('the plan took a site pass 49 owns (arg4) - the preemption is back')
    if NZ.indirect_helper_plan('cow_thiscall', 'arg4', ['ecx', '0u'], _body82) is None:
        bad.append('pass 49 no longer claims arg4 either - NOTHING handles it, so the control is vacuous')
    if NZ.call_site_indirect_plan('cow_thiscall', ['g', 'tbl[i]', 'ecx', '0u'], _body82) is None:
        bad.append('the plan refused a residue site (tbl[i]) that only it can take')
    if NZ.indirect_helper_plan('cow_thiscall', 'tbl[i]', ['ecx', '0u'], _body82) is not None:
        bad.append('pass 49 claims tbl[i] too, so this rule is not the residue - recheck the boundary')
    # and ask the SHIPPING finder whether it now yields a computed target at all
    synth = _body82
    yielded = list(NZ.find_call_sites(synth))
    got = {t for _h, t, _r, _s, _e in yielded if isinstance(t, str)}
    if 'tbl[i]' not in got or '(t1 + 4)' not in got:
        bad.append('find_call_sites still drops a residue target - hunk B is not in the shipping file (%s)'
                   % sorted(got))
    if 'arg4' in got:
        bad.append('find_call_sites yielded a site pass 49 owns - the exclusion is not wired through')
    lit = list(NZ.find_call_sites('void f(Guest *g) { uint32_t t = cow_cdecl(g, COW_IMG(0x10010060u), '
                                  '0u); (void)t; }'))
    if not (lit and lit[0][1] == 0x10010060):
        bad.append('the LITERAL path regressed: it no longer yields its constant target')
    RESULTS['predicate'] = (not bad, '8 known-answer calls to the plan + finder yield for computed and '
                                     'literal; problems: %s' % (bad or 'none'))
    return not bad


def arm_can_fail():
    layout, names, oracle = P52.ctx()
    REV = reversed_module()
    same = diff = skipped = fired = 0
    """Rows OUTSIDE the class must be unaffected. Sampling from reask_82.json (all of which ARE the class)
    measured nothing - it could only report 0 and 0. Take rows whose sentence names a DIFFERENT mechanism.
    """
    others = []
    # A census of REFUSALS is the wrong pool for this arm: a row that refuses under both the rule and its
    # reversal returns no text either way, so it is skipped and the arm shrinks to 4-6 rows. An INSTALLED
    # unit always renders text, and the ones with no accepted computed site are exactly the rows this arm
    # is asking about.
    for e in sorted(REGISTRY):
        ee = str(e).lower().rjust(8, '0')
        if os.path.exists(os.path.join(VENDOR, 'cow_%s.c' % ee)):
            others.append(ee)
        if len(others) >= int(os.environ.get('CLIMIT', '60')):
            break
    for e in others:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        live, _lw = body_of(NZ, e, txt, layout, names, oracle)
        rev, _rw = body_of(REV, e, txt, layout, names, oracle)
        if live is None and rev is None:
            skipped += 1
            continue
        # CLASS MEMBERSHIP COMES FROM THE RULE'S OWN EFFECT, not from scanning the vendor text.
        # find_call_sites runs in a loop over the text AS EARLIER PASSES REWRITE IT, so a site the vendor
        # wrote as cow_thiscall(g, rd32(self + 0x3c), ...) - which the plan refuses as plumbing - becomes
        # xi_ld32(XI_PTR(...)) and is then ACCEPTED. Testing eligibility on the pristine vendor body
        # labelled those rows "outside the class" and reported two honest firings as can-fail violations
        # (10002040, 10002130).
        if live and rev and len(FP.findall(live)) != len(FP.findall(rev)):
            fired += 1
            continue
        if live == rev:
            same += 1
        else:
            diff += 1
            if diff <= 3:
                print('   can-fail: %s differs although it has no accepted computed site' % e)
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d row(s) the rule did not fire on emit identical text, %d differ, '
                              '%d the rule DID fire on, %d unrenderable (population asked: %d)'
                           % (same, diff, fired, skipped, len(others)))
    return ok


def arm_no_drift():
    layout, names, oracle = P52.ctx()
    REV = reversed_module()
    verdicts = {}
    vp = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
    if os.path.exists(vp):
        verdicts = json.load(open(vp, encoding='utf-8'))
    gold = [e for e, v in verdicts.items()
            if isinstance(v, dict) and v.get('tier') == 'gold']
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
            if drift <= 4:
                print('   no-drift: gold %s changed text under the rule' % e)
    ok = checked >= 10 and drift == 0
    RESULTS['no-drift'] = (ok, '%d installed gold units compared, %d drifted' % (checked, drift))
    return ok


def arm_compile():
    ships = json.load(open(SHIPS, encoding='utf-8')) if os.path.exists(SHIPS) else []
    if not ships:
        RESULTS['compile'] = (False, 'no shipped rows to compile - run build/probe_guestcall_82.py first')
        return False
    tmp = os.path.join(ROOT, 'build', 'c82')
    os.makedirs(tmp, exist_ok=True)
    layout, names, oracle = P52.ctx()
    okc = failc = 0
    for e in ships[:12]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        # transpile returns (body, HEADER, shim, why, meta) - so the control can stage exactly what the
        # producer installs and compile THAT, instead of a hand-wrapped body that cannot find its own
        # header (which is what made this arm report 7 failures for a rule that compiles fine).
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception:                                           # noqa: BLE001
            continue
        if not res or not res[0]:
            continue
        body, header = res[0], (res[1] if len(res) > 1 else '') or ''
        meta = res[4] if len(res) > 4 and isinstance(res[4], dict) else {}
        d = os.path.join(tmp, e)
        os.makedirs(d, exist_ok=True)
        hname = meta.get('header') or ('u82_%s.h' % e)
        cname = (hname[:-2] if hname.endswith('.h') else hname) + '.c'
        open(os.path.join(d, hname), 'w', encoding='utf-8').write(header)
        tu = os.path.join(d, cname)
        open(tu, 'w', encoding='utf-8').write(body)
        st, errs, _warn = BD.compile_unit(tu, 'x64')
        st2, errs2, _w2 = BD.compile_unit(tu, 'x86')
        if st == 'ok' and st2 == 'ok':
            okc += 1
        else:
            failc += 1
            if failc <= 3:
                print('   compile: %s x64=%s x86=%s %s' % (e, st, st2, (errs or errs2)[:2]))
    ok = okc >= 4 and failc == 0
    RESULTS['compile'] = (ok, '%d shipped unit(s) compiled ok at BOTH widths (staged as producer does: '
                             'header + body together), %d failed' % (okc, failc))
    return ok


def layout_none():
    return None


def _wrap(body):
    return ('#include <stdint.h>\n#include "xi_native.h"\n'
            '#include "pnx_simd.h"\n' + body + '\n')


def main():
    for name, fn in (('population', arm_population), ('attributable', arm_attributable),
                     ('shape', arm_shape), ('predicate', arm_predicate),
                     ('can-fail', arm_can_fail), ('no-drift', arm_no_drift),
                     ('compile', arm_compile)):
        try:
            fn()
        except SystemExit:
            raise
        except Exception as exc:                                    # noqa: BLE001
            RESULTS[name] = (False, 'ARM RAISED %s: %s' % (type(exc).__name__, exc))
        passed, detail = RESULTS.get(name, (False, 'not run'))
        print('%-13s %s  %s' % (name, 'PASS' if passed else 'FAIL', detail))
    allok = all(v[0] for v in RESULTS.values())
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    sys.exit(main())
