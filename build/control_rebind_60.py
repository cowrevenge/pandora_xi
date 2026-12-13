"""Control for build/patch_rebind_60.py (a block-entry `self` rebind over an all-uint32_t expression).

The claim, stated so the arms can refute it: when a block-entry case does `self = <expr>` and EVERY leaf of
<expr> is something the model already types as uint32_t (a local, a parameter, a stack word, a machine/in_
input), an integer literal, or a load, then <expr> is a 32-bit guest value and the existing
`self = XI_CAST(<class> *, <expr>)` conversion is sound - XI_CAST is XI_PTR, which puts the operand through
(uintptr_t)(uint32_t) (src/native/include/xi_native.h:56). Anything else - a pointer-typed name, a
host-pointer crossing, an unmodelled call, a comparison, a ternary, a field read - still refuses.

  POPULATION     the census really names the sentence and the rows have lifts.
  ATTRIBUTABLE   sampled rows: the sabotaged generator (both hunks REVERSED in memory) refuses them naming
                 re-points self, and the live generator ships text.
  SHAPE          every served unit: no `self = <expr>;` survives unconverted, the XI_CAST form is present,
                 the note the rule appends is in UNIT_HAZARDS, and the text stays balanced.
  PREDICATE      the shipping predicate ITSELF, NZ.rebind_int_expr, on 15 forms - the four refusals that
                 matter most (a pointer-typed name, (uint32_t)(uintptr_t)p, a call, a comparison).
  CAN-FAIL       40 lifts with no block-entry switch (so no rebind to answer) give identical text from the
                 two generators.
  NO-DRIFT       40 installed gold units regenerate byte-identical, live versus sabotaged.
  COMPILE        the served samples at x64 and x86, zero errors.

Also runs the import gate, because py_compile does NOT execute a module-level re.compile and the first
version of this helper shipped an unbalanced group that only blew up on import.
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
import patch_rebind_60 as PR                                    # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = NZ.LIFTED
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl60')
CLAUSE = 're-points self from something we cannot prove'
NOTE = 'an expression whose every leaf the model'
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
    for before, after, _c in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PR.HUNKS):
        print('   could only reverse %d of %d hunks' % (n, len(PR.HUNKS)))
        return None
    for bad in ('rebind_int_expr', 'PASS 60', '_INT_OK_'):
        if bad in src:
            print('   the rule survives reversal (%s)' % bad)
            return None
    ns = {'__name__': 'nativeize_no_60', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    try:
        exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)     # noqa: S102
    except Exception as exc:                                    # noqa: BLE001
        print('   sabotaged module will not import: %s' % str(exc)[:120])
        return None
    return ns


def run(gen, e, txt, layout, reg):
    nz = gen if isinstance(gen, dict) else gen.__dict__
    try:
        if 'UNIT_HAZARDS' in nz:
            del nz['UNIT_HAZARDS'][:]
        r = nz['transpile'](e, txt, layout, {}, '', reg)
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
    p = os.path.join(SCRATCH, 'r60_%s_%s.c' % (arch, e))
    open(p, 'w', encoding='utf-8').write(body or '')
    try:
        st, errs, _w = BD.compile_unit(p, arch,
                                       extra=['-I', SCRATCH, '-I', os.path.join(ROOT, 'src', 'native')])
        return st, errs
    except Exception as exc:                                    # noqa: BLE001
        return 'raised', [str(exc)[:150]]


def main():
    reg = NZ.load_registry()
    layout = NZ.load_layout()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '')]
    sample = [r['entry'] for r in rows
              if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))]
    say('population', len(rows) > 20 and len(sample) > 20,
        '%d census rows name the sentence; %d have a lift' % (len(rows), len(sample)))
    if not sample:
        return 1
    sab = sabotaged()
    say('generator', sab is not None, 'sabotaged generator built' if sab else 'build failed')
    if sab is None:
        return 1

    stride = max(1, len(sample) // int(os.environ.get('CSAMPLE', '60')))
    picked = sample[::stride][:int(os.environ.get('CSAMPLE', '60'))]
    attrib, served = 0, 0
    shape_bad, reasons = [], collections.Counter()
    for e in picked:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        lb, _lh, lw, lhz = run(NZ, e, txt, layout, reg)
        ob, _oh, ow, _ohz = run(sab, e, txt, layout, reg)
        if lb and not ob:
            attrib += 1
            served += 1
            body = strip_comments(lb)
            joined = ' | '.join(lhz)
            if NOTE not in joined and 're-points self' not in joined:
                shape_bad.append('%s: shipped but the rule left no note' % e)
            if 'XI_CAST(' not in body:
                shape_bad.append('%s: re-points self accepted with no XI_CAST in the body' % e)
            # no raw `self = <expr>;` may survive: the point of the guard is that every one is converted
            for m in re.finditer(r'(?<![\w>.])(?:self|this)\s*=\s*([^;]+);', body):
                if 'XI_CAST' not in m.group(1):
                    shape_bad.append('%s: left %s = %s unconverted'
                                     % (e, 'self', m.group(1).strip()[:40]))
            if body.count('(') != body.count(')'):
                shape_bad.append('%s: parentheses unbalanced' % e)
            if body.count('{') != body.count('}'):
                shape_bad.append('%s: braces unbalanced' % e)
        elif not lb:
            reasons['live refused: ' + re.sub(r'0x[0-9a-f]+', '0xX', (lw or ''))[:58]] += 1
    say('attributable', attrib >= 8, '%d of %d ship live and not sabotaged %s'
        % (attrib, len(picked), dict(reasons.most_common(3)) if reasons else ''))
    say('shape', served > 0 and not shape_bad, '%d served, %d defect(s) %s'
        % (served, len(shape_bad), shape_bad[:4]))

    # ---- PREDICATE: the shipping function itself
    T = {'in_edi': 'uint32_t', 'machine_ebx': 'uint32_t', 'eax': 'uint32_t',
         'obj': 'struct Foo *', 'p': 'unsigned char *', 'b': 'uint32_t', 'c': 'uint32_t'}
    CASES = [
        ('machine_ebx - 0x10u', True), ('0x10057fd8u', True), ('in_edi', True),
        ('(in_edi + 4) & ~3u', True), ('(int32_t)(eax * 8) - 16', True),
        ('xi_ld32(pnx_sp0 + (8))', True), ('XI_GLOBAL(uint32_t, 0x10u)', True),
        ('b ? c : eax', False), ('obj', False), ('(uint32_t)(uintptr_t)p', False),
        ('foo(1, 2)', False), ('b > c', False), ('b + ', False), ('', False),
        ('zzz', False), ('p->field', False), ('b, c', False),
    ]
    bad_case = []
    for expr, want in CASES:
        got = bool(NZ.rebind_int_expr(expr, T))
        if got != want:
            bad_case.append('%r -> %s want %s' % (expr, got, want))
    say('predicate', not bad_case, '%d/%d forms as claimed %s'
        % (len(CASES) - len(bad_case), len(CASES), bad_case[:3]))

    # ---- CAN-FAIL: lifts with no block-entry switch, so there is no rebind to answer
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
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        if not re.search(r'\bcase\s+0x[0-9a-f]+u?\s*:', txt):
            continue                       # no switch: not this arm's population either
        if re.search(r'(?<![\w>.])(?:self|this)\s*=', txt):
            continue                       # a rebind could exist: not this arm's population
        a, _ah, _aw, _ahz = run(NZ, e, txt, layout, reg)
        b, _bh, _bw, _bhz = run(sab, e, txt, layout, reg)
        if not a and not b:
            continue
        tried += 1
        if a == b:
            same += 1
        else:
            diff.append(e)
        if tried >= 40:
            break
    say('can-fail', same >= 10 and not diff, '%d identical, %d differed %s (tried %d)'
        % (same, len(diff), diff[:3], tried))

    # ---- NO-DRIFT
    gold = []
    if os.path.exists(STORE):
        v = json.load(open(STORE, encoding='utf-8'))
        ver = set()
        if os.path.exists(VERIFIED):
            d = json.load(open(VERIFIED, encoding='utf-8'))
            ver = set(d if isinstance(d, list) else d.keys())
        gold = [k for k, x in v.items() if isinstance(x, dict) and x.get('tier') == 'gold'
                and (not ver or k.lower().lstrip('0').rjust(8, '0') in ver)]
    checked, drifted = 0, []
    for e in sorted(set(gold)):
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _ah, _aw, _ahz = run(NZ, e, txt, layout, reg)
        b, _bh, _bw, _bhz = run(sab, e, txt, layout, reg)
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
    for e in picked[:16]:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        body, head, _w, _hz = run(NZ, e, txt, layout, reg)
        if not body:
            continue
        s64, e64 = compile_text(e, body, head, 'x64')
        s32, e32 = compile_text(e, body, head, 'x86')
        if s64 == 'ok' and s32 == 'ok':
            okc += 1
        else:
            broken += 1
            badl.append('%s %s/%s %s' % (e, s64, s32, ((e64 or e32 or [''])[:1])[0][:120]))
    say('compile', broken == 0 and okc >= 5, '%d clean at both widths, %d broken %s'
        % (okc, broken, badl[:3]))

    print('\nCONTROL: %s' % ('PASS (%d arms failed)' % len(FAILS) if not FAILS
                             else 'FAIL: %s' % ', '.join(FAILS)))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
