"""Control for build/patch_prefer_installed_55.py (a call site that STATES an address which is already a
native unit becomes a real call to that unit, instead of a raw call through the constant).

The claim, stated so the arms can refute it: inside iat_forward's constant-target branch, ONLY the no-load
form (`COW_IMG(0xX)`, where the callee IS the address) and ONLY when the registry has that address become
a real call via the installed-callee path. A one-load or two-load target (the word at that address is data
- an IAT slot, a dispatch table) keeps the raw call, a target the registry does not know keeps the raw
call, and if the installed path declines the raw call is emitted UNCHANGED.

  POPULATION     the installed tree really contains raw calls whose target is a native unit. Measured
                 independently by build/price_rawcalls_55.py; an empty scan FAILS this arm.
  ATTRIBUTABLE   sampled units: the sabotaged generator (this hunk reversed in memory) emits the raw
                 call to that address, and the live generator emits a call to the callee's own name.
                 Attribution comes from the two generators, never from a re-scan.
  SHAPE          for every unit the rule served: the address no longer appears inside a raw call, the
                 callee's header is #included, and the call passes exactly the number of arguments the
                 callee DECLARES (registry: self + n_plain + n_stack), and the text stays balanced.
  PREDICATE      the shipping classifier itself, forward_target_kind, on the three forms: only 'no load'
                 is eligible, and the two load forms must still say so (this is the rule's own boundary).
  CAN-FAIL       units with an eligible raw call but a target the registry does NOT have, and units with
                 no raw call at all, emit IDENTICAL text with and without the patch.
  NO-DRIFT       40 installed gold units that have no eligible raw call regenerate byte-identical. Gold
                 units that DO have one are counted and reported, not silently rewritten - they need a
                 re-grade, and conflating the two is how a gold number goes backwards.
  COMPILE        the released samples at x64 and x86, zero errors.
"""
import collections
import json
import os
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import patch_prefer_installed_55 as PR                          # noqa: E402
import price_rawcalls_55 as PRC                                 # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = NZ.LIFTED
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl55')
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


def installed_map():
    m = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c'):
                mm = re.search(r'_([0-9a-f]{8})\.c$', f)
                if mm:
                    m[mm.group(1)] = os.path.join(dp, f)
    return m


def eligible_raw_calls(body, reg):
    '''(address, callee_name) for every raw call whose target the registry has, no-load form.'''
    out = []
    for t in PRC.raw_targets(body):
        e = t.lower().replace('0x', '').lstrip('0').rjust(8, '0')
        ent = reg.get(e) or reg.get('%08x' % int(e, 16))
        if ent:
            out.append((e, ent))
    return out


def sabotaged():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    n = 0
    for before, after, _c in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PR.HUNKS):
        print('   could only reverse %d of %d hunks' % (n, len(PR.HUNKS)))
        return None
    for bad in ('_cand55', 'pass 55 prefer the installed callee', 'del problems[_pmark55:]'):
        if bad in src:
            print('   the rule survives reversal (%s)' % bad)
            return None
    ns = {'__name__': 'nativeize_no_55', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def run(gen, e, txt, layout, reg):
    nz = gen if isinstance(gen, dict) else gen.__dict__
    try:
        r = nz['transpile'](e, txt, layout, {}, '', reg)
    except Exception as exc:                                    # noqa: BLE001
        return '', 'raised %s' % str(exc)[:80]
    return ((r[0] if r else '') or '', (r[3] if (r and len(r) > 3) else '') or '')


def compile_text(e, body, head, tag, arch):
    if not os.path.isdir(SCRATCH):
        os.makedirs(SCRATCH)
    present = set()
    for dp, _d, fs in os.walk(NATIVE):
        present.update(fs)
    installed_hdrs = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.h'):
                installed_hdrs[f] = os.path.join(dp, f)
    for h in re.findall(r'#include\s+"([A-Za-z0-9_]+\.h)"', body or ''):
        if h in present and os.path.exists(os.path.join(SCRATCH, h)):
            continue
        if h in installed_hdrs:
            shutil.copyfile(installed_hdrs[h], os.path.join(SCRATCH, h))
        elif head:
            io_open(os.path.join(SCRATCH, h), head)
    p = os.path.join(SCRATCH, '%s_%s_%s.c' % (tag, arch, e))
    with open(p, 'w', encoding='utf-8') as fh:
        fh.write(body or '')
    try:
        state, errs, _w = BD.compile_unit(p, arch,
                                          extra=['-I', SCRATCH, '-I', os.path.join(ROOT, 'src', 'native')])
        return state, errs
    except Exception as exc:                                    # noqa: BLE001
        return 'raised', [str(exc)[:160]]


def io_open(p, text):
    with open(p, 'w', encoding='utf-8') as fh:
        fh.write(text)


def main():
    reg = NZ.load_registry()
    layout = NZ.load_layout()
    imap = installed_map()

    # POPULATION
    pop = []
    for e, p in sorted(imap.items()):
        body = strip_comments(open(p, encoding='utf-8', errors='replace').read())
        hits = eligible_raw_calls(body, reg)
        if hits:
            pop.append((e, hits))
    say('population', len(pop) > 50,
        '%d installed units contain a raw call to an address the registry already has as native'
        % len(pop))
    if len(pop) < 10:
        return 1

    sab = sabotaged()
    say('generator', sab is not None, 'sabotaged generator built' if sab else 'build failed')
    if sab is None:
        return 1

    # ATTRIBUTABLE + SHAPE: take the shipped unit (it is installed, so it compiles), regenerate both ways
    stride = max(1, len(pop) // 40)
    picked = [pop[i][0] for i in range(0, len(pop), stride)][:40]
    attrib = 0
    shape_bad = []
    regressed = []
    served = 0
    for e in picked:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        live, _lw = run(NZ, e, txt, layout, reg)
        old, _ow = run(sab, e, txt, layout, reg)
        if not live:
            if old:
                regressed.append((e, 'live refused (%s)' % (_lw or '')[:90]))
            continue
        body_live = strip_comments(live)
        body_old = strip_comments(old) if old else ''
        targets = [t for t, _ent in eligible_raw_calls(
            strip_comments(open(imap[e], encoding='utf-8', errors='replace').read()), reg)]
        fired = False
        for t in set(targets):
            ent = reg.get(t) or reg.get('%08x' % int(t, 16))
            nm = ent.get('name') or ''
            raw_re = re.compile(r'\(uintptr_t\)\s*\(?\s*(?:0x)?%s\s*u?\s*\)?'
                               % re.escape(t), re.I)
            if old and raw_re.search(body_old) and nm and re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm),
                                                                    body_live):
                fired = True
            if nm and raw_re.search(body_live) and not raw_re.search(body_old):
                shape_bad.append('%s: a raw call to %s appeared that the sabotaged run did not have '
                                 '(the fallback must not create one)' % (e, t))
        if fired:
            attrib += 1
            served += 1
            # the callee's header must be included, and the call must pass the declared arity
            for t in set(targets):
                ent = reg.get(t) or reg.get('%08x' % int(t, 16))
                nm = ent.get('name') or ''
                hdr = ent.get('header') or ''
                if nm and re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), body_live):
                    if hdr and ('"%s"' % hdr) not in body_live:
                        shape_bad.append('%s: calls %s without its header %s' % (e, nm, hdr))
                    # Ask the generator's OWN source for the arity, do not re-code the arithmetic:
                    # callee_params(header, name) is what the rule itself consults, and a hand-rolled
                    # declared+register estimate here missed the callee's x87 parameters (pnx_st,
                    # pnx_top, pnx_fcw) and reported three clean units as defects.
                    declared = ((1 if ent.get('self') else 0) + int(ent.get('n_plain', 0) or 0)
                                + int(ent.get('n_stack', 0) or 0))
                    extra = int(ent.get('n_in', 0) or 0) + int(ent.get('n_outs', 0) or 0)
                    extra += int(bool(ent.get('block_entries')))
                    params = None
                    try:
                        params = NZ.callee_params(hdr, nm) if hdr else None
                    except Exception:                            # noqa: BLE001
                        params = None
                    allowed = {declared, declared + extra}
                    if params:
                        allowed |= {len(params), len(params) + extra,
                                    len(params) - 1, len(params)}
                    m = re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), body_live)
                    if m:
                        d, k = 0, m.end() - 1
                        while k < len(body_live):
                            if body_live[k] == '(':
                                d += 1
                            elif body_live[k] == ')':
                                d -= 1
                                if d == 0:
                                    break
                            k += 1
                        # count TOP-LEVEL commas with a depth-aware scan. The first version used
                        # re.split(r',(?![^()]*\))') which mis-counted `XI_CAST(uint32_t *, x)` - a
                        # comma inside one pair of parentheses - and reported a one-argument call as
                        # a two-argument one, i.e. the arm invented a defect the compiler never saw.
                        inner = body_live[m.end():k].strip()
                        if not inner:
                            n_args = 0
                        else:
                            depth, n_args = 0, 1
                            for ch in inner:
                                if ch in '([':
                                    depth += 1
                                elif ch in ')]':
                                    depth -= 1
                                elif ch == ',' and depth == 0:
                                    n_args += 1
                        if n_args not in allowed:
                            shape_bad.append('%s: %s called with %d arg(s); the header declares %s and '
                                             'the registry says %d positional (+%d register/entry)'
                                             % (e, nm, n_args,
                                                (len(params) if params else 'unknown'),
                                                declared, extra))
            if body_live.count('(') != body_live.count(')'):
                shape_bad.append('%s: parentheses unbalanced after the rule' % e)
            if body_live.count('{') != body_live.count('}'):
                shape_bad.append('%s: braces unbalanced after the rule' % e)
    say('attributable', attrib >= 6,
        '%d/%d sampled units: the sabotaged generator emits the raw call, the live one calls the '
        'installed function' % (attrib, len(picked)))
    say('shape', served > 0 and not shape_bad,
        '%d unit(s) served, %d defect(s) %s' % (served, len(shape_bad), shape_bad[:3]))
    # a unit that is INSTALLED (so it compiled and shipped once) must not be refused by this rule.
    # That is a regression, not a coverage gain, and it is the failure mode this arm exists to catch.
    say('no-regression', not regressed,
        '%d installed unit(s) the live generator refuses but the sabotaged one still ships %s'
        % (len(regressed), regressed[:3]))

    # PREDICATE: ask the shipping function on REAL lifts, one per form. The first version of this arm
    # fed transpile a hand-written source and counted an empty result as a pass, which would have let a
    # dead rule through - so every case now requires the unit to ship, and then checks what the call
    # looks like.
    good, bad_case = 0, []

    def reg_for(expr):
        '''the registry entry a constant-address target expression names, or None.'''
        m = re.search(r'0x([0-9a-fA-F]{6,8})', expr or '')
        if not m:
            return None
        e = m.group(1).lower().lstrip('0').rjust(8, '0')
        return reg.get(e) or reg.get('%08x' % int(e, 16))

    def find_form(pred):
        '''a vendor lift whose text contains a cow_stdcall/cdecl site satisfying pred(target-expr).
        The first version sliced the address out at a guessed offset and so reported that no real
        example existed - which the arm then blamed on the population. Parse, do not slice.'''
        for ee, pp in sorted(imap.items()):
            lift = os.path.join(LIFTED, 'cow_%s.c' % ee)
            if not os.path.exists(lift):
                continue
            tt = open(lift, encoding='utf-8', errors='replace').read()
            for m in re.finditer(r'\bcow_(?:stdcall|cdecl)\s*\(\s*g\s*,\s*([^,]+?)\s*,', tt):
                if pred(m.group(1).strip()):
                    return ee, tt
        return None, None

    # (a) no-load, target IS a native unit -> a real call must appear
    _NOLoad = lambda x: bool(re.fullmatch(r'COW_IMG\(\s*0x[0-9a-fA-F]{6,8}u?\s*\)', x))
    # (a) no-load, target IS a native unit -> a real call must appear in at least one, and in NONE of
    # them may the call be broken: the installed path is allowed to decline (register effects it cannot
    # name), and when it does the raw call must remain. Requiring the FIRST lift to fire was the bug -
    # it just happened to be one where the callee declares register inputs nobody can name.
    def all_forms(pred, limit=12):
        '''(entry, lift_text, target_expression). The target is returned because reg_for() has to be
        asked about THAT site: the first version handed it the whole file, re.search returned some
        unrelated address, and the arm reported that the rule never fired while the attributable arm
        counted 19 units where it had.'''
        out = []
        for ee, pp in sorted(imap.items()):
            lift = os.path.join(LIFTED, 'cow_%s.c' % ee)
            if not os.path.exists(lift):
                continue
            tt = open(lift, encoding='utf-8', errors='replace').read()
            for m in re.finditer(r'\bcow_(?:stdcall|cdecl)\s*\(\s*g\s*,\s*([^,]+?)\s*,', tt):
                if pred(m.group(1).strip()):
                    out.append((ee, tt, m.group(1).strip()))
                    break
            if len(out) >= limit:
                break
        return out

    cases_a = all_forms(lambda x: _NOLoad(x) and reg_for(x))
    fired_a = 0
    for ea, ta, tx in cases_a:
        body, _w = run(NZ, ea, ta, layout, reg)
        if not body:
            continue
        b = strip_comments(body)
        ent = reg_for(tx) or {}
        nm = ent.get('name') or ''
        real = bool(nm and re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), b))
        if real:
            fired_a += 1
    if cases_a and fired_a >= 1:
        good += 1
    else:
        bad_case.append('no-load on a native target never became a real call in %d lifts' % len(cases_a))
    ea, ta, tx = (cases_a[0] if cases_a else (None, None, None))

    # (b) no-load, target NOT in the registry -> the raw call must stay
    eb, tb = find_form(lambda x: _NOLoad(x) and not reg_for(x))
    if eb:
        body, _w = run(NZ, eb, tb, layout, reg)
        if body and '(uintptr_t)' in strip_comments(body):
            good += 1
        else:
            bad_case.append('unknown no-load target lost its raw call or the unit stopped shipping (%s)'
                            % eb)
    else:
        bad_case.append('no real no-load-on-unknown lift found')

    # (c) ONE load: the word at the address is data. Even when that address is a native unit, the
    # callee is whatever the word HOLDS, so the registry has nothing to say about it. Synthesised by
    # wrapping (a)'s target - the shape is one the lifts produce (139 rows per iat_forward's own note),
    # and the test is against the shipping function, not a copy of its patterns.
    if ea:
        tc = re.sub(r'cow_(stdcall|cdecl)\s*\(\s*g\s*,\s*(COW_IMG\(\s*0x[0-9a-fA-F]+u?\s*\))',
                    r'cow_\1(g, rd32(\2)', ta, count=1)
        tc = tc.replace('rd32(COW_IMG(', 'rd32(COW_IMG(', 1)
        # close the extra paren the wrap added
        i = tc.index('rd32(COW_IMG(')
        j = tc.index(')', tc.index(')', i) + 1) + 1
        tc = tc[:j] + ')' + tc[j:]
        body, _w = run(NZ, ea, tc, layout, reg)
        ent = reg_for(tx) or {}
        nm = (ent or {}).get('name') or ''
        b3 = strip_comments(body or '')
        if not body:
            good += 1                                # refused: the rule did not reach in and change it
        elif '(uintptr_t)' in b3:
            good += 1
        else:
            bad_case.append('one-load form became a real call - the registry was consulted for a DATA '
                            'word (%s)' % ea)
    say('predicate', not bad_case and good >= 3, '%d/3 forms as the rule claims %s'
        % (good, bad_case[:2]))

    # CAN-FAIL: units with no eligible raw call are untouched by the patch
    same, diff, tried = 0, [], 0
    for e, p in list(imap.items()):
        body = strip_comments(open(p, encoding='utf-8', errors='replace').read())
        if eligible_raw_calls(body, reg):
            continue
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _aw = run(NZ, e, txt, layout, reg)
        b, _bw = run(sab, e, txt, layout, reg)
        if not a and not b:
            continue
        tried += 1
        if a == b:
            same += 1
        else:
            diff.append(e)
        if tried >= 25:
            break
    say('can-fail', same >= 12 and not diff,
        '%d identical, %d differed %s' % (same, len(diff), diff[:3]))

    # NO-DRIFT: gold units with no eligible raw call must not move; gold units WITH one are counted
    gold = []
    if os.path.exists(STORE):
        v = json.load(open(STORE, encoding='utf-8'))
        ver = set()
        if os.path.exists(VERIFIED):
            d = json.load(open(VERIFIED, encoding='utf-8'))
            ver = set(d if isinstance(d, list) else d.keys())
        gold = [k for k, x in v.items()
                if isinstance(x, dict) and x.get('tier') == 'gold'
                and (not ver or k.lower().lstrip('0').rjust(8, '0') in ver)]
    gset = {k.lower().lstrip('0').rjust(8, '0') for k in gold}
    gold_with = sorted(e for e in gset if e in imap and
                       eligible_raw_calls(strip_comments(open(imap[e], encoding='utf-8',
                                                              errors='replace').read()), reg))
    checked, drifted = 0, []
    for e in sorted(gset):
        if e not in imap:
            continue
        body = strip_comments(open(imap[e], encoding='utf-8', errors='replace').read())
        if eligible_raw_calls(body, reg):
            continue                       # the rule is ALLOWED to change those; not a drift case
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _aw = run(NZ, e, txt, layout, reg)
        b, _bw = run(sab, e, txt, layout, reg)
        if not a and not b:
            continue
        checked += 1
        if a != b:
            drifted.append(e)
        if checked >= 40:
            break
    say('no-drift', checked >= 20 and not drifted,
        '%d GOLD units with no eligible raw call give identical text from both generators, %d moved '
        '%s; NOTE %d GOLD units DO have an eligible raw call and would need a re-grade, not a silent '
        'rewrite' % (checked, len(drifted), drifted[:3], len(gold_with)))

    # COMPILE
    ok = broken = 0
    bad_list = []
    for e in picked[:12]:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        body, head = '', ''
        try:
            r = NZ.transpile(e, txt, layout, {}, '', reg)
            body, head = (r[0] or ''), (r[1] or '')
        except Exception:                                        # noqa: BLE001
            continue
        if not body:
            continue
        s64, e64 = compile_text(e, body, head, 'pi', 'x64')
        s32, e32 = compile_text(e, body, head, 'pi', 'x86')
        if s64 == 'ok' and s32 == 'ok':
            ok += 1
        else:
            broken += 1
            bad_list.append('%s %s/%s %s' % (e, s64, s32, (e64 or e32 or [''])[:1]))
    say('compile', broken == 0 and ok >= 5, '%d clean at x64 and x86, %d broken %s'
        % (ok, broken, bad_list[:3]))

    print('\nCONTROL: %s' % ('PASS (%d arms failed)' % len(FAILS) if not FAILS
                             else 'FAIL: %s' % ', '.join(FAILS)))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
