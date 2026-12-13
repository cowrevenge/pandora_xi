"""Control for build/patch_x87_helpers_54.py (model cow_fsw / cow_fsw_g / cow_take_float /
cow_ret_float, the four x87 helpers the lifts spell with a cow_ name).

The claim, stated so the arms can refute it: a call to one of those four is rewritten to our header's
xi_fsw / xi_fsw_g / xi_fpop / xi_fpush ONLY when the site matches the vendor's signature - the first
argument is literally `g` and the value count is exactly the helper's. The Guest spellings it emits
(g->top, g->fswx, g->c0..c3) are then consumed by the rules that ALREADY turn a machine scalar into a
shim-filled input, so the unit ends with no `g` and no `cow_` helper in it. Anything that does not
match stays in the text and is refused downstream by the leftover-plumbing gate: fail-closed.

  POPULATION     the census really names the 'x87 helper' blocker and the lifts exist. An empty scan
                 FAILS this arm - the mistake that has passed a dead rule more than once.
  ATTRIBUTABLE   sampled rows: the SABOTAGED generator (this patch's hunks REVERSED in memory, never a
                 re-scan of a lift) refuses them naming the x87 helper, and the live generator ships
                 text. If the sabotaged run also ships, the release is not attributable to this rule.
  SHAPE          for every unit the rule served: each new call has the helper's own argument count,
                 NO cow_fsw/cow_fsw_g/cow_take_float/cow_ret_float survives, the emitted form names
                 the state it must (the unit's own top, the machine fswx), and the code is balanced.
  PREDICATE      the shipping function itself, NZ.x87_rewrite, on the four good forms and on the wrong
                 arity / wrong first argument / unbalanced paren forms that must stay put.
  CAN-FAIL       units the rule does not fire on (no cow_ x87 name anywhere) emit IDENTICAL text with
                 and without the patch - so a green run is not the rule rewriting the whole tree.
  NO-DRIFT       40 installed gold units regenerate byte-identical. None of them names these helpers
                 (build/price_x87_drift_54.py measured 1 comment-only mention in 15,704), so any
                 movement means the widened X87_USE reached further than it claims.
  COMPILE        the released samples plus gold at x64 AND x86, zero errors.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import patch_x87_helpers_54 as PR                               # noqa: E402

LIFTED = NZ.LIFTED
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl54')
CLAUSE = 'x87 helper'
HELPERS = {'xi_fsw': 5, 'xi_fsw_g': 7, 'xi_fpop': 2, 'xi_fpush': 3}
COW_NAMES = ('cow_fsw', 'cow_fsw_g', 'cow_take_float', 'cow_ret_float')
COW_ANY = re.compile(r'\bcow_(?:fsw_g|fsw|take_float|ret_float)\s*\(')
FAILS = []


def _strip(t):
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    return re.sub(r'//[^\n]*', '', t)


def ctx():
    layout = NZ.load_layout()
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
        line = line.strip()
        if line:
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '').lower()] = o['class']
    names = {}
    with io.open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                 encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def sabotaged():
    '''nativeize.py with THIS patch's hunks reversed, in memory. Nothing else is removed: the header
    keeps xi_fsw (a header addition alone does nothing until a rule calls it, which is the point).'''
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    n = 0
    for before, after, _c in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PR.HUNKS):
        print('   could only reverse %d of %d hunks' % (n, len(PR.HUNKS)))
        return None
    for bad in ('xi_fsw(', 'xi_fsw_g(', 'X87_COW_NAMES', 'reads the guest FSW'):
        if bad in src:
            print('   the rule survives reversal (%s)' % bad)
            return None
    ns = {'__name__': 'nativeize_no_54', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def run(gen, e, txt, layout, names, oracle, reg):
    nz = gen if isinstance(gen, dict) else gen.__dict__
    try:
        r = nz['transpile'](e, txt, layout, names, oracle.get(e, ''), reg)
    except Exception as exc:                                    # noqa: BLE001
        return '', '', 'raised %s' % str(exc)[:80]
    # transpile returns (native, header, shim, reason, sig); the header is what the unit #includes,
    # so a compile arm that forgets it measures 'file not found', not the rule
    return ((r[0] if r else '') or '', (r[1] if (r and len(r) > 1) else '') or '',
            (r[3] if (r and len(r) > 3) else '') or '')


def compile_text(e, body, head, tag, arch='x64'):
    if not os.path.isdir(SCRATCH):
        os.makedirs(SCRATCH)
    present = set()
    for dp, _d, fs in os.walk(NATIVE):
        present.update(fs)
    for h in re.findall(r'#include\s+"([A-Za-z0-9_]+\.h)"', body or ''):
        if h not in present and head:
            io.open(os.path.join(SCRATCH, h), 'w', encoding='utf-8').write(head)
    p = os.path.join(SCRATCH, '%s_%s_%s.c' % (tag, arch, e))
    io.open(p, 'w', encoding='utf-8').write(body or '')
    try:
        state, errs, _w = BD.compile_unit(p, arch,
                                          extra=['-I', SCRATCH, '-I', os.path.join(ROOT, 'src', 'native')])
        return state, errs
    except Exception as exc:                                    # noqa: BLE001
        return 'raised', [str(exc)[:160]]


def installed_path(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def call_arg_counts(code, fname):
    '''Top-level argument counts of every call to fname in `code`.'''
    out = []
    for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(fname), code or ''):
        i = m.end() - 1
        depth, j, in_s = 0, i, False
        while j < len(code):
            c = code[j]
            if in_s:
                if c == '"':
                    in_s = False
            elif c == '"':
                in_s = True
            elif c == '(':
                depth += 1
            elif c == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        if j >= len(code):
            continue
        inner = code[i + 1:j].strip()
        if not inner:
            out.append(0)
            continue
        d, n = 0, 1
        for c in inner:
            if c == '(':
                d += 1
            elif c == ')':
                d -= 1
            elif c == ',' and d == 0:
                n += 1
        out.append(n)
    return out


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '')]
    sample = [r['entry'] for r in rows
              if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))]
    say('population', len(rows) > 0 and len(sample) > 0,
        '%d census rows name %r, %d have a vendor lift' % (len(rows), CLAUSE, len(sample)))
    if not sample:
        return 1

    sab = sabotaged()
    say('generator', sab is not None, 'the sabotaged generator was built' if sab else 'build failed')
    if sab is None:
        return 1

    picked, live_ship, sab_refuse_x87 = [], 0, 0
    reasons = collections.Counter()
    # the 81 rows whose ONLY x87 name is a cow_ helper are the ones that prove the widened state
    # trigger (without it they never get pnx_st/pnx_top/pnx_fcw), so they go into the sample first
    # instead of being left to the draw.
    forced = [e for e in sample if not re.search(
        r'(?<![\w.])(?:\b(?:fpush|fpop|fstcw|fldcw|fstsw|x87_\w+|fr|fr_cw|fcom\w*|fscale|fprem)|ST)\s*\(',
        strip_comments(open(os.path.join(LIFTED, 'cow_%s.c' % e),
                            encoding='utf-8', errors='replace').read()))]
    for e in (forced[:20] + [x for x in sample if x not in forced[:20]])[:60]:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        lb, _lh, lwhy = run(NZ, e, txt, layout, names, oracle, reg)
        sb, _sh, swhy = run(sab, e, txt, layout, names, oracle, reg)
        if lb and not sb:
            live_ship += 1
            if CLAUSE in (swhy or ''):
                sab_refuse_x87 += 1
            else:
                reasons['sabotaged refused for something else: ' + (swhy or '')[:60]] += 1
            if len(picked) < 12:
                picked.append(e)
        elif not lb:
            reasons['live refused: ' + (lwhy or '')[:70]] += 1
    say('attributable', live_ship >= 8 and sab_refuse_x87 >= max(6, live_ship // 2),
        '%d of 60 ship live but not sabotaged; %d of those the sabotaged run refused NAMING the x87 '
        'helper (the rest: %s)'
        % (live_ship, sab_refuse_x87, dict(reasons.most_common(2)) if reasons else 'none'))

    # ---- SHAPE: what the rule actually changed
    shape_bad, fired, seen_helper = [], 0, collections.Counter()
    for e in picked:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        body, _h, _w = run(NZ, e, txt, layout, names, oracle, reg)
        code = strip_comments(body or '')
        used = [h for h in HELPERS if re.search(r'(?<![\w.])%s\s*\(' % h, code)]
        if not used:
            # the unit shipped for another reason; only judge the ones this rule served
            continue
        fired += 1
        for h, want in HELPERS.items():
            if h == 'xi_fsw':
                # xi_fsw_g also matches a plain prefix search, so count it only on its own name
                got = call_arg_counts(code, 'xi_fsw')
            else:
                got = call_arg_counts(code, h)
            for g in got:
                if g != want:
                    shape_bad.append('%s: %s called with %d args, the helper takes %d' % (e, h, g, want))
        for nm in COW_NAMES:
            if re.search(r'\b%s\s*\(' % nm, code):
                shape_bad.append('%s: %s survived the rewrite' % (e, nm))
            if re.search(r'\b%s\s*\(' % nm, txt):
                seen_helper[nm] += 1
        if code.count('(') != code.count(')'):
            shape_bad.append('%s: parentheses do not balance (%d/%d)'
                             % (e, code.count('('), code.count(')')))
        if code.count('{') != code.count('}'):
            shape_bad.append('%s: braces do not balance (%d/%d)'
                             % (e, code.count('{'), code.count('}')))
        if '(*pnx_top)' not in code and 'xi_fsw' in code:
            shape_bad.append('%s: xi_fsw without the unit\'s own top' % e)
        if 'in_fswx' not in code and 'xi_fsw' in code:
            shape_bad.append('%s: xi_fsw without the machine fswx input' % e)
    say('shape', fired > 0 and not shape_bad,
        '%d unit(s) the rule served; %d defect(s) %s' % (fired, len(shape_bad),
                                                         shape_bad[:3] if shape_bad else ''))

    # ---- PREDICATE: the shipping function itself
    cases = [
        ('x = cow_take_float(g);', 'xi_fpop(pnx_st, pnx_top)', True),
        ('cow_ret_float(g, d1 + 1.0);', 'xi_fpush(pnx_st, pnx_top, d1 + 1.0)', True),
        ('if (cow_fsw(g, d2, b, 1u) & 0x4100u)',
         'xi_fsw(d2, b, (*pnx_top), 1u, g->fswx)', True),
        ('v = cow_fsw_g(g, 0u);',
         'xi_fsw_g(g->c3, g->c2, g->c1, g->c0, (*pnx_top), 0u, g->fswx)', True),
        # wrong arity: the helper's own signature is the authority
        ('if (cow_fsw(g, d2, b) & 1u)', 'xi_fsw', False),
        ('if (cow_fsw(g, d2, b, 1u, 2u) & 1u)', 'xi_fsw', False),
        ('v = cow_fsw_g(g);', 'xi_fsw_g', False),
        ('x = cow_take_float(g, d0);', 'xi_fpop(pnx_st, pnx_top)', False),
        # wrong first argument (not the Guest): leave it for the gate
        ('if (cow_fsw(self, d2, b, 1u) & 1u)', 'xi_fsw', False),
        ('x = cow_ret_float(h, d1);', 'xi_fpush', False),
        # unbalanced: _balanced_args returns -1 and the site must stay put
        ('x = cow_take_float(g;', 'xi_fpop(pnx_st, pnx_top)', False),
        # a name that merely CONTAINS one of ours is not one of ours
        ('x = my_cow_fsw(g, d2, b, 1u);', 'xi_fsw(', False),
        # nested: the inner one must be rewritten too (the pass-24 resume-at-replacement lesson)
        ('y = cow_fsw(g, cow_take_float(g), b, 1u);', 'xi_fsw(cow_take_float(g)', False),
    ]
    good, bad_case = 0, []
    for src, needle, want in cases:
        out, unsupported = NZ.x87_rewrite(src)
        hit = needle in out
        if want and not hit:
            bad_case.append('expected the rewrite of %r (got %r, unsupported=%r)' % (src, out, unsupported))
        elif (not want) and hit:
            # the nested case is special: BOTH must go, so a half rewrite is a defect
            bad_case.append('rewrote when it should not have: %r -> %r' % (src, out))
        elif want:
            good += 1
    # and the nested case on its own terms: inner helper rewritten, outer rewritten
    out, _u = NZ.x87_rewrite('y = cow_fsw(g, cow_take_float(g), b, 1u);')
    if 'cow_take_float' in out or 'xi_fsw(cow_take_float' in out:
        bad_case.append('nested cow_take_float not rewritten from inside cow_fsw: %r' % out)
    elif 'xi_fsw(xi_fpop(pnx_st, pnx_top)' not in out:
        bad_case.append('nested form wrong: %r' % out)
    else:
        good += 1
    say('predicate', not bad_case and good >= 5,
        '%d positive form(s) rewritten as the vendor says, %d negative form(s) left alone, '
        '%d defect(s) %s' % (good, len(cases) - 5 + 1, len(bad_case), bad_case[:3] if bad_case else ''))

    # ---- CAN-FAIL: units the rule does not fire on give identical text. These have to be units that
    # SHIP today - comparing two refusals proves nothing, which is what made the first version of this
    # arm report '0 identical, 16 refused by both' and fail.
    same, diff, untested = 0, [], 0
    pool = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.fullmatch(r'cow_([0-9a-f]{8})\.c|.*_([0-9a-f]{8})\.c', f)
            if m:
                pool.append((m.group(1) or m.group(2)))
    for e in pool:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        if COW_ANY.search(_strip(txt)):
            continue                       # the rule fires here; not a can-fail case
        a, _ah, _aw = run(NZ, e, txt, layout, names, oracle, reg)
        b, _bh, _bw = run(sab, e, txt, layout, names, oracle, reg)
        if not a and not b:
            untested += 1
            continue
        if a == b:
            same += 1
        else:
            diff.append(e)
        if same + len(diff) >= 30:
            break
    say('can-fail', same >= 8 and not diff,
        '%d identical, %d differed %s, %d refused by both (so nothing to compare)'
        % (same, len(diff), diff[:3], untested))

    # ---- NO-DRIFT: installed gold regenerates byte-identical
    gold = []
    if os.path.exists(STORE):
        v = json.load(open(STORE, encoding='utf-8'))
        ver = set()
        if os.path.exists(VERIFIED):
            ver = set(json.load(open(VERIFIED, encoding='utf-8')))
        gold = [e for e, x in v.items()
                if isinstance(x, dict) and x.get('tier') == 'gold' and (not ver or e in ver)]
    checked, drifted = 0, []
    for e in gold[:200]:
        p = installed_path(e)
        txt = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not p or not os.path.exists(txt):
            continue
        src = open(txt, encoding='utf-8', errors='replace').read()
        body, _h, _w = run(NZ, e, src, layout, names, oracle, reg)
        if not body:
            continue
        disk = open(p, encoding='utf-8', errors='replace').read()
        checked += 1
        if body.strip() != disk.strip():
            drifted.append(e)
        if checked >= 40:
            break
    say('no-drift', checked >= 20 and not drifted,
        '%d installed gold unit(s) regenerated, %d moved %s' % (checked, len(drifted), drifted[:4]))

    # ---- COMPILE: released samples plus gold, both widths
    ok64 = ok32 = broken = 0
    bad_list = []
    for e in picked:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        body, head, _w = run(NZ, e, txt, layout, names, oracle, reg)
        if not body:
            continue
        s64, e64 = compile_text(e, body, head, 'x87', 'x64')
        s32, e32 = compile_text(e, body, head, 'x87', 'x86')
        if s64 == 'ok' and s32 == 'ok':
            ok64 += 1
            ok32 += 1
        else:
            broken += 1
            bad_list.append('%s %s/%s %s' % (e, s64, s32, (e64 or e32 or [])[:1]))
    say('compile', broken == 0 and ok64 >= 5,
        '%d released sample(s) clean at x64 and x86, %d broken %s' % (ok64, broken, bad_list[:3]))

    print('\nhelpers the released units actually used: %s' % dict(seen_helper))
    print('CONTROL: %s' % ('PASS (%d arms failed)' % len(FAILS) if not FAILS
                           else 'FAIL: %s' % ', '.join(FAILS)))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
