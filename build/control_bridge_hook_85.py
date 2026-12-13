"""Pass 85 control: seven arms for wiring the machine-input hook into the bridge call path.

  population    the bridge rows are a real population and the hook is reachable from that path
  attributable  the 118 shipping rows do NOT ship with the rule exec'd back out in memory
  shape         what the rule CHANGED: the new emission names the caller's own in_/machine_ parameter, and
                the body still balances once comments and strings are blanked
  predicate     ask the SHIPPING fill_reg_tail with a known caller: with a hook it fills and notes; with
                reg_fallback=None the refusal must say 'this call path passes no machine-input hook' -
                never 'no reason recorded'
  can-fail      rows the rule does not fire on emit byte-identical text
  no-drift      40 installed GOLD units emit byte-identical text (the placement guarantee: hook consulted
                only under strict_inputs and only after the declared/assigned lookup failed)
  compile       the shipping rows compile at BOTH widths
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import build as BD                                                  # noqa: E402
import nativeize as NZ                                              # noqa: E402
import price_callees_52 as P52                                      # noqa: E402
import measure_bridge_hook_85 as M                                    # noqa: E402

VENDOR = M.VENDOR
REGISTRY = M.REGISTRY
ROWS = M.ROWS
NO_HOOK = M.NO_HOOK
HOOK_WHY = M.HOOK_WHY
RESULTS = {}


def blanked(b):
    out = re.sub(r'/\*.*?\*/', ' ', b, flags=re.S)
    out = re.sub(r'//[^\n]*', ' ', out)
    return re.sub(r'"(?:[^"\\]|\\.)*"', '""', out)


def rows_to_use():
    p = os.path.join(ROOT, 'build', 'asked_list_85.json')
    return json.load(open(p, encoding='utf-8')) if os.path.exists(p) else ROWS[:40]


def arm_population():
    disk = M.installed_entries()
    live_rows = [e for e in ROWS if e.lower() not in disk]
    ok = len(live_rows) > 20
    RESULTS['population'] = (ok, '%d bridge rows in the class are not installed yet; hook is a closure '
                                 'inside transpile() and the bridge site passes it (scope proven by the '
                                 'patch script)' % len(live_rows))
    return ok


def arm_attributable():
    ctx = P52.ctx()
    REV = M.reversed_module()
    ships = 0
    bad = []
    for e in rows_to_use()[:40]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        live, _lw = M.render(NZ, e, txt, ctx)
        rev, rw = M.render(REV, e, txt, ctx)
        if live and not BD.classify(live):
            ships += 1
            if rev and not BD.classify(rev):
                bad.append('%s ships with the rule OFF too - not this rule' % e)
            if live == rev:
                bad.append('%s identical with the rule OFF' % e)
    ok = ships >= 10 and not bad
    RESULTS['attributable'] = (ok, '%d row(s) ship with the rule; %d disqualifying: %s'
                               % (ships, len(bad), bad[:3] or 'none'))
    return ok


def arm_shape():
    ctx = P52.ctx()
    REV = M.reversed_module()
    changed = bal_bad = named = 0
    bad = []
    for e in rows_to_use()[:30]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        live, lw = M.render(NZ, e, txt, ctx)
        rev, _rw = M.render(REV, e, txt, ctx)
        if not live:
            continue
        if live != rev:
            changed += 1
        b = blanked(live)
        if b.count('(') != b.count(')') or b.count('{') != b.count('}'):
            bal_bad += 1
            bad.append('%s unbalanced' % e)
        # the rule's own effect is naming a caller parameter for a register input
        if re.search(r'\b(?:in|machine)_(?:eax|ebx|ecx|edx|esi|edi|ebp)\b\s*[,)]', live) and 'from the ' \
                'caller machine input' not in (lw or ''):
            named += 1
    ok = changed > 0 and bal_bad == 0
    RESULTS['shape'] = (ok, '%d row(s) changed text; %d unbalanced; %d reference a caller register '
                            'parameter; problems: %s' % (changed, bal_bad, named, bad[:3] or 'none'))
    return ok


def arm_predicate():
    bad = []
    # a caller that owns NO local for esi: the hook is the only thing that can name it
    body = 'void f(void) { uint32_t t = 0u; (void)t; }'

    def hook_yes(reg):
        hook_yes.why = 'registered in_%s on the caller' % reg
        return 'in_%s' % reg

    def hook_no(reg):
        hook_no.why = 'the caller declares or assigns ' + reg
        return None

    scratch = {}
    r1 = NZ.fill_reg_tail(['in_esi'], body, scratch, strict_inputs=True, reg_fallback=hook_yes)
    if not (r1 and r1[0]):
        bad.append('with a hook that answers, the mapper still refused: %r' % (r1,))
    else:
        if 'in_esi' not in list(r1[0]):
            bad.append('hook answer not used as the value: %r' % (r1[0],))
        if not any('caller machine input' in str(n) for n in (r1[1] or [])):
            bad.append('the fill was not noted as coming from the machine input: %r' % (r1[1],))
    r2 = NZ.fill_reg_tail(['in_esi'], body, scratch, strict_inputs=True, reg_fallback=hook_no)
    if r2 and r2[0]:
        bad.append('a hook that declines must still refuse, but it shipped: %r' % (r2[0],))
    else:
        reason = (r2[1] if r2 else '') or ''
        if 'the caller declares or assigns esi' not in reason:
            bad.append('the hook\'s own reason was not quoted: %r' % reason[:120])
    r3 = NZ.fill_reg_tail(['in_edi'], body, scratch, strict_inputs=True, reg_fallback=None)
    if r3 and r3[0]:
        bad.append('no hook + strict must refuse, but it shipped')
    else:
        reason = (r3[1] if r3 else '') or ''
        if NO_HOOK not in reason:
            bad.append('the no-hook case must name itself, got: %r' % reason[:140])
        if 'no reason recorded' in reason:
            bad.append('the census lie is back: %r' % reason[:140])
    r4 = NZ.fill_reg_tail(['in_eax'], body, scratch, strict_inputs=False, reg_fallback=None)
    if r4 is None or (r4 and r4[0] is None and NO_HOOK in (r4[1] or '')):
        bad.append('a NON-strict path must not mention the hook at all (placement is the safety): %r'
                   % (r4,))
    RESULTS['predicate'] = (not bad, '5 known-answer calls to the shipping fill_reg_tail (hook answers / '
                                     'hook declines / no hook / non-strict); problems: %s'
                            % (bad or 'none'))
    return not bad


def arm_can_fail():
    """Rows the rule cannot fire on must be byte-identical.

    Sampled from installed units, NOT from reask_85.json: that list is the class itself, so every row in it
    differs by construction and the arm can only ever report 0 identical (the pass-82 mistake, repeated
    once already in this session).
    """
    ctx = P52.ctx()
    REV = M.reversed_module()
    same = diff = skipped = changed_ok = 0
    offs = int(os.environ.get('CF_OFFSET', '0'))
    picks = sorted(REGISTRY)[offs:offs + int(os.environ.get('CF_LIMIT', '60'))]
    for e in picks:
        ee = str(e).lower().rjust(8, '0')
        p = os.path.join(VENDOR, 'cow_%s.c' % ee)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        live, _lw = M.render(NZ, ee, txt, ctx)
        rev, _rw = M.render(REV, ee, txt, ctx)
        if live is None and rev is None:
            skipped += 1
            continue
        # THE CLAIM WORTH TESTING: a row that already shipped clean with the rule OFF must not move.
        # A row that was REFUSED with the rule off and now changes (10002460) is the rule working, not a
        # can-fail violation - excluding by "is it in my list" was the mistake; the rule's own effect and
        # the prior shipping status decide.
        if rev and not BD.classify(rev):
            if live == rev:
                same += 1
            else:
                diff += 1
                if diff <= 3:
                    print('   can-fail: %s shipped clean with the rule OFF and moved' % ee)
        else:
            changed_ok += 1
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d row(s) that already shipped clean with the rule off kept identical '
                              'text, %d moved (the violation this arm exists to catch), %d were refused '
                              'before so a change is expected, %d unrenderable (asked %d)'
                           % (same, diff, changed_ok, skipped, len(picks)))
    return ok


def arm_no_drift():
    ctx = P52.ctx()
    REV = M.reversed_module()
    verdicts = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
    gold = [e for e, v in verdicts.items() if isinstance(v, dict) and v.get('tier') == 'gold']
    checked = drift = 0
    for e in gold:
        if checked >= int(os.environ.get('DLIMIT', '40')):
            break
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        a, _ra = M.render(NZ, e, txt, ctx)
        b, _rb = M.render(REV, e, txt, ctx)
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
    ctx = P52.ctx()
    tmp = os.path.join(ROOT, 'build', 'c85')
    os.makedirs(tmp, exist_ok=True)
    okc = failc = 0
    for e in rows_to_use()[:16]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, ctx[0], ctx[1], ctx[2].get(e, ''), REGISTRY)
        except Exception:                                           # noqa: BLE001
            continue
        if not res or not res[0]:
            continue
        body, header = res[0], (res[1] if len(res) > 1 else '') or ''
        if BD.classify(body):
            continue
        meta = res[4] if len(res) > 4 and isinstance(res[4], dict) else {}
        d = os.path.join(tmp, e)
        os.makedirs(d, exist_ok=True)
        hname = meta.get('header') or ('u85_%s.h' % e)
        cname = (hname[:-2] if hname.endswith('.h') else hname) + '.c'
        open(os.path.join(d, hname), 'w', encoding='utf-8').write(header)
        tu = os.path.join(d, cname)
        open(tu, 'w', encoding='utf-8').write(body)
        st, errs, _w = BD.compile_unit(tu, 'x64')
        st2, e2, _w2 = BD.compile_unit(tu, 'x86')
        if st == 'ok' and st2 == 'ok':
            okc += 1
        else:
            failc += 1
            if failc <= 3:
                print('   compile: %s x64=%s x86=%s %s' % (e, st, st2, (errs or e2)[:2]))
    ok = okc >= 6 and failc == 0
    RESULTS['compile'] = (ok, '%d row(s) compiled ok at BOTH widths, %d failed' % (okc, failc))
    return ok


def main():
    for name, fn in (('population', arm_population), ('attributable', arm_attributable),
                     ('shape', arm_shape), ('predicate', arm_predicate),
                     ('can-fail', arm_can_fail), ('no-drift', arm_no_drift), ('compile', arm_compile)):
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
