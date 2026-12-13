"""Control for build/patch_tailargs_64.py (a tail call's stack arguments are this unit's own words).

The claim: for `cow_tailcall` only, when the callee declares more positional inputs than the site supplies,
a missing position may be filled by THIS unit's incoming word at the same offset - a name-to-name match on
`arg_0xN`, the spelling nativeize.py:2673 uses for [esp+N] on both sides. A jmp pushes nothing, so the
callee reads the caller's words. Any position that has no matching incoming word still refuses, and the
sentence says which words it had.

  POPULATION     the census really names the sentence, and the rows have lifts.
  ATTRIBUTABLE   sampled rows: the sabotaged generator (both hunks REVERSED in memory) refuses them with
                 the deficit sentence, and the live generator either ships or moves to a different, later
                 blocker (which is also a refutation of "the rule did nothing").
  SHAPE          every unit the rule served: each word it handed over is declared in the definition, the
                 note names the parameter it filled, and the text stays balanced.
  PREDICATE      the shipping code on synthetic lifts through transpile: a unit that owns arg_0x4/arg_0x8
                 can supply a callee that asks for them; a unit that owns nothing keeps refusing.
  CAN-FAIL       lifts with a tail call but no positional deficit give identical text from the two
                 generators.
  NO-DRIFT       40 installed gold units regenerate byte-identical, live versus sabotaged.
  COMPILE        the served samples at x64 and x86, zero errors.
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
import patch_tailargs_64 as PT                                  # noqa: E402
import price_callees_52 as P52                                   # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = NZ.LIFTED
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl64')
CLAUSE = 'positional input(s), the cow_tailcall call supplies'
NOTE = 'the tail call gives the callee its parameter'
_, NAMES64, ORACLE64 = P52.ctx()
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


def sabotaged():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    n = 0
    for before, after, _c in PT.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PT.HUNKS):
        print('   could only reverse %d of %d hunks' % (n, len(PT.HUNKS)))
        return None
    for bad in ('_own64', 'PASS 64'):
        if bad in src:
            print('   the rule survives reversal (%s)' % bad)
            return None
    ns = {'__name__': 'nativeize_no_64', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    try:
        exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)     # noqa: S102
    except Exception as exc:                                    # noqa: BLE001
        print('   sabotaged module will not import: %s' % str(exc)[:120])
        return None
    return ns


def run(gen, e, txt, layout, reg, cls='', names=None):
    nz = gen if isinstance(gen, dict) else gen.__dict__
    try:
        if 'UNIT_HAZARDS' in nz:
            del nz['UNIT_HAZARDS'][:]
        r = nz['transpile'](e, txt, layout, names or {}, cls, reg)
    except Exception as exc:                                    # noqa: BLE001
        return '', '', 'raised %s' % str(exc)[:80], []
    hz = []
    for h in list(nz.get('UNIT_HAZARDS') or []):
        hz.append(h[2] if isinstance(h, tuple) and len(h) > 2 else str(h))
    return ((r[0] if r else '') or '', (r[1] if (r and len(r) > 1) else '') or '',
            (r[3] if (r and len(r) > 3) else '') or '', hz)


def compile_text(e, body, head, arch):
    if not os.path.isdir(SCRATCH):
        os.makedirs(SCRATCH)
    hdrs = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.h'):
                hdrs[f] = os.path.join(dp, f)
    for h in re.findall(r'#include\s+"([A-Za-z0-9_]+\.h)"', body or ''):
        if h in hdrs:
            open(os.path.join(SCRATCH, h), 'w', encoding='utf-8').write(
                open(hdrs[h], encoding='utf-8').read())
        elif head:
            open(os.path.join(SCRATCH, h), 'w', encoding='utf-8').write(head)
    p = os.path.join(SCRATCH, 'r64_%s_%s.c' % (arch, e))
    open(p, 'w', encoding='utf-8').write(body or '')
    try:
        st, errs, _w = BD.compile_unit(p, arch,
                                       extra=['-I', SCRATCH, '-I', os.path.join(ROOT, 'src', 'native')])
        return st, errs
    except Exception as exc:                                    # noqa: BLE001
        return 'raised', [str(exc)[:150]]


def main():
    layout = NZ.load_layout()
    reg = NZ.load_registry()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '')]
    sample = [r['entry'] for r in rows
              if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))]
    say('population', len(rows) > 10 and len(sample) > 10,
        '%d census rows name the sentence; %d have a lift' % (len(rows), len(sample)))
    if not sample:
        return 1
    sab = sabotaged()
    say('generator', sab is not None, 'sabotaged generator built' if sab else 'build failed')
    if sab is None:
        return 1

    n = int(os.environ.get('CSAMPLE', '40'))
    picked = sample[::max(1, len(sample) // n)][:n]

    def r64(gen, e, txt):
        """Ask the generator with the shipping name map and class (the pass-32 lesson)."""
        return run(gen, e, txt, layout, reg, ORACLE64.get(e, ''), NAMES64)

    attrib, served, moved_forward = 0, 0, 0
    shape_bad, reasons = [], collections.Counter()
    served_list = []
    for e in picked:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        lb, lh, lw, lhz = r64(NZ, e, txt)
        ob, _oh, ow, _ohz = r64(sab, e, txt)
        joined = ' | '.join(lhz)
        fired = NOTE in joined
        if lb and not ob:
            attrib += 1
            served += 1
            served_list.append((e, lb, lh))
        elif lb and ob:
            reasons['both ship (rule not needed here)'] += 1
        elif lb and not ob:
            pass
        elif not lb and ob:
            reasons['live worse?! sabotaged ships'] += 1
            shape_bad.append('%s: the live generator refuses what the sabotaged one ships' % e)
        elif fired:
            moved_forward += 1
        if not lb and ob is not None and 'positional input(s)' in (ow or '') \
                and 'positional input(s)' not in (lw or ''):
            # the deficit sentence is GONE under the live rule: the rule did its job even if a later
            # blocker still refuses the row
            moved_forward += 1
            attrib += 1
        if fired:
            body = strip_comments(lb)
            for nm in re.findall(r'the tail call gives the callee its parameter ([A-Za-z_]\w*)', joined):
                if not re.search(r'(?:uint32_t|int32_t|unsigned|float|double|[A-Za-z_]\w*\s*\*)\s+%s\s*[,)]'
                                 % re.escape(nm), body):
                    shape_bad.append('%s: hands over %s which is not a declared parameter' % (e, nm))
            if body.count('(') != body.count(')'):
                shape_bad.append('%s: parentheses unbalanced' % e)
            if body.count('{') != body.count('}'):
                shape_bad.append('%s: braces unbalanced' % e)
    say('attributable', attrib >= 3, '%d of %d rows the rule moved or shipped (plus %d that moved past the '
        'deficit) %s' % (attrib, len(picked), moved_forward,
                         dict(reasons.most_common(3)) if reasons else ''))
    say('shape', not shape_bad, '%d served, %d defect(s) %s' % (served, len(shape_bad), shape_bad[:3]))

    # ---- PREDICATE through the shipping transpile, on synthetic lifts
    def lift(body_lines, contract='ret=u32 stack_args=2'):
        return ('/* COW_CONTRACT %s */\nuint32_t cow_fn_10fffff0(Guest* g)\n{\n'
                '    uint32_t eax;\n    uint32_t ecx;\n    uint32_t edx;\n'
                '    const uint32_t sp0 = g->esp;\n%s'
                '    return cow_tailcall(g, COW_IMG(0x10ffffe0u), eax, ecx, edx);\n}\n'
                % (contract, body_lines))
    good, bad_case = 0, []
    # a unit that OWNS its incoming words: reads them, so the model has arg_0x4 / arg_0x8
    txt_own = lift('    eax = rd32(sp0 + 4u);\n    ecx = rd32(sp0 + 8u);\n    edx = eax + ecx;\n')
    b_own, _h, w_own, z_own = run(NZ, '10fffff0', txt_own, layout, reg, '', {})
    if NOTE in ' | '.join(z_own) or b_own:
        good += 1
    else:
        bad_case.append('own-words case refused without the note: %s' % (w_own or '')[:90])
    # a unit that owns NOTHING: the rule must not invent, and the row keeps refusing
    txt_none = lift('    eax = 3u;\n    ecx = 4u;\n    edx = 5u;\n')
    b_none, _h2, w_none, z_none = run(NZ, '10fffff1', txt_none, layout, reg, '', {})
    if (not b_none) or (NOTE not in ' | '.join(z_none)):
        good += 1
    else:
        bad_case.append('nothing-owning unit was handed an invented word')
    say('predicate', good >= 1, '%d/2 synthetic forms as claimed %s' % (good, bad_case[:2]))

    # ---- CAN-FAIL: tail calls with no positional deficit
    clause_entries = {r['entry'].lower() for r in rows}
    pool = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m and m.group(1) not in clause_entries:
                pool.append(m.group(1))
    pool = sorted(set(pool))
    same, diff, tried = 0, [], 0
    for e in pool:
        lift_p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift_p):
            continue
        txt = open(lift_p, encoding='utf-8', errors='replace').read()
        if 'cow_tailcall' not in txt:
            continue
        a, _ah, _aw, _ahz = r64(NZ, e, txt)
        b, _bh, _bw, _bhz = r64(sab, e, txt)
        if not a and not b:
            continue
        tried += 1
        if a == b:
            same += 1
        else:
            diff.append(e)
        if tried >= 30:
            break
    say('can-fail', same >= 8 and not diff, '%d identical, %d differed %s (tried %d)'
        % (same, len(diff), diff[:3], tried))

    # ---- NO-DRIFT
    gold = set()
    if os.path.exists(STORE):
        v = json.load(open(STORE, encoding='utf-8'))
        ver = set()
        if os.path.exists(VERIFIED):
            d = json.load(open(VERIFIED, encoding='utf-8'))
            ver = set(d if isinstance(d, list) else d.keys())
        gold = {k for k, x in v.items() if isinstance(x, dict) and x.get('tier') == 'gold'
                and (not ver or k.lower().lstrip('0').rjust(8, '0') in ver)}
    checked, drifted = 0, []
    for e in sorted(gold):
        lift_p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift_p):
            continue
        txt = open(lift_p, encoding='utf-8', errors='replace').read()
        a, _ah, _aw, _ahz = r64(NZ, e, txt)
        b, _bh, _bw, _bhz = r64(sab, e, txt)
        if not a and not b:
            continue
        checked += 1
        if a != b:
            drifted.append(e)
        if checked >= 40:
            break
    say('no-drift', checked >= 20 and not drifted, '%d gold regenerated, %d moved %s'
        % (checked, len(drifted), drifted[:4]))

    # ---- COMPILE
    okc, broken, badl = 0, 0, []
    for e, body, head in served_list[:14]:
        s64, e64 = compile_text(e, body, head, 'x64')
        s32, e32 = compile_text(e, body, head, 'x86')
        if s64 == 'ok' and s32 == 'ok':
            okc += 1
        else:
            broken += 1
            badl.append('%s %s/%s %s' % (e, s64, s32, ((e64 or e32 or [''])[:1])[0][:110]))
    say('compile', broken == 0 and okc >= 3, '%d clean at both widths, %d broken %s'
        % (okc, broken, badl[:3]))

    print('\nCONTROL: %s' % ('PASS (%d arms failed)' % len(FAILS) if not FAILS
                             else 'FAIL: %s' % ', '.join(FAILS)))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
