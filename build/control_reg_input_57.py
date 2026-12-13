"""Control for build/patch_reg_input_57.py (name a callee's register input from the caller's machine
input, and recognise the callee_/entry_ spelling of the same slot).

The claim, stated so the arms can refute it: when a callee declares a register input `in_<reg>` (or its
header spells it `callee_<reg>` / `entry_<reg>`), and the CALLER neither declares nor assigns that
register, the call may pass the caller's own machine input for it - a parameter the shim already fills
from the Guest - and the row stops refusing. When the caller DOES own the name nothing changes: the
caller's own value stays the authority, so a register the caller touches is never machine-filled.

  POPULATION     the census really names the sentence and the rows have vendor lifts.
  ATTRIBUTABLE   sampled rows: the sabotaged generator (these hunks REVERSED in memory) refuses them
                 naming 'has no value the caller can name', and the live generator ships text.
  SHAPE          every unit the rule served: each note names a machine input that is a REAL parameter
                 of the emitted function (pass 17's bug was handing the callee the English word 'of'),
                 the register is not assigned anywhere in the body, and the text stays balanced.
  PREDICATE      the shipping helper itself, NZ.fill_reg_tail: a fallback that answers is used; a body
                 that ASSIGNS the register keeps its own value; with no hook at all the old 0u path is
                 preserved exactly; callee_/entry_ are recognised; a nonsense name still refuses.
  CAN-FAIL       rows the rule does not fire on give identical text from the two generators.
  NO-DRIFT       40 installed gold units regenerate byte-identical.
  COMPILE        the released samples at x64 and x86, zero errors.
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
import patch_reg_input_57 as PR                                 # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = NZ.LIFTED
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl57')
CLAUSE = 'has no value the caller can name'
REGS = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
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
    for bad in ('_machine_reg_input', 'from the caller machine input', 'reg_fallback',
                '(callee|entry)_'):
        if bad in src:
            print('   the rule survives reversal (%s)' % bad)
            return None
    ns = {'__name__': 'nativeize_no_57', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def run(gen, e, txt, layout, reg):
    '''(body, header, reason, hazards). The note fill_reg_tail appends is copied into `hazards` by
    conv_args and never appears in the generated body, so an arm that looks for it in the body sees
    'the rule left no note' on a rule that worked.'''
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
    p = os.path.join(SCRATCH, 'r57_%s_%s.c' % (arch, e))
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
    sample = [r['entry'] for r in rows if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))]
    say('population', len(rows) > 20 and len(sample) > 20,
        '%d census rows name the clause; %d have a lift' % (len(rows), len(sample)))
    if not sample:
        return 1
    sab = sabotaged()
    say('generator', sab is not None, 'sabotaged generator built' if sab else 'build failed')
    if sab is None:
        return 1

    stride = max(1, len(sample) // 50)
    picked = sample[::stride][:50]
    attrib, served = 0, 0
    shape_bad, reasons = [], collections.Counter()
    for e in picked:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        lb, _lh, lw, lhz = run(NZ, e, txt, layout, reg)
        ob, _oh, ow, _ohz = run(sab, e, txt, layout, reg)
        if lb and not ob:
            attrib += 1
            served += 1
            if CLAUSE not in (ow or ''):
                reasons['sabotaged refused for another reason'] += 1
            body = strip_comments(lb)
            notes = re.findall(r'from the caller machine input ([A-Za-z_]\w*)', ' | '.join(lhz))
            if not notes:
                shape_bad.append('%s: shipped but the rule left no note' % e)
            for nm in notes:
                if not re.search(r'(?:uint32_t|unsigned)\s+%s\s*[,)]' % re.escape(nm), body):
                    shape_bad.append('%s: %s named as a machine input but not a parameter' % (e, nm))
                _reg = nm.split('_', 1)[1]
                if _reg in REGS and re.search(r'(?<![\w.])%s\s*=[^=]' % re.escape(_reg), body):
                    shape_bad.append('%s: %s machine-filled but the body assigns %s' % (e, nm, _reg))
            if body.count('(') != body.count(')'):
                shape_bad.append('%s: parentheses unbalanced' % e)
            if body.count('{') != body.count('}'):
                shape_bad.append('%s: braces unbalanced' % e)
        elif not lb:
            reasons['live refused: ' + re.sub(r'0x[0-9a-f]+', '0xX', (lw or ''))[:60]] += 1
    say('attributable', attrib >= 8, '%d of %d ship live and not sabotaged %s'
        % (attrib, len(picked), dict(reasons.most_common(3)) if reasons else ''))
    say('shape', served > 0 and not shape_bad, '%d served, %d defect(s) %s'
        % (served, len(shape_bad), shape_bad[:3]))

    # ---- PREDICATE: the shipping helper itself
    good, bad_case = 0, []
    v, n = NZ.fill_reg_tail(['in_esi'], 'uint32_t eax;\n', {}, regvals=None,
                            strict_inputs=True, reg_fallback=lambda r: 'in_' + r)
    if v == ['in_esi'] and any('machine input' in x for x in n):
        good += 1
    else:
        bad_case.append('fallback value not used: %r %r' % (v, n))

    v2, _n2 = NZ.fill_reg_tail(['in_ebx'], 'uint32_t ebx;\n  ebx = 3u;\n', {}, regvals=None,
                               strict_inputs=True, reg_fallback=lambda r: 'in_' + r)
    if v2 == ['ebx']:
        good += 1
    else:
        bad_case.append('caller-owned register was overridden: %r' % (v2,))

    v3, n3 = NZ.fill_reg_tail(['in_edx'], 'uint32_t eax;\n', {}, regvals=None)
    if v3 == ['0u'] and any('never modelled' in x for x in n3):
        good += 1
    else:
        bad_case.append('no-hook path changed: %r %r' % (v3, n3))

    v4, _n4 = NZ.fill_reg_tail(['callee_eax'], 'uint32_t z;\n', {}, regvals={'eax': 'qq'})
    if v4 == ['qq']:
        good += 1
    else:
        bad_case.append('callee_eax not treated as a register slot: %r' % (v4,))

    v5, _n5 = NZ.fill_reg_tail(['entry_edi'], 'uint32_t z;\n', {}, regvals={'edi': 'vv'})
    if v5 == ['vv']:
        good += 1
    else:
        bad_case.append('entry_edi not treated as a register slot: %r' % (v5,))

    v6, _r6 = NZ.fill_reg_tail(['widget'], 'uint32_t z;\n', {}, regvals=None, strict_inputs=True,
                               reg_fallback=lambda r: 'in_' + r)
    if v6 is None:
        good += 1
    else:
        bad_case.append('nonsense parameter accepted: %r' % (v6,))
    say('predicate', not bad_case and good >= 5, '%d/6 forms as claimed %s' % (good, bad_case[:3]))

    # ---- CAN-FAIL. The population has to be units the rule does NOT apply to. The first version drew
    # from the census rows named by the clause and filtered on `CLAUSE in txt` - but CLAUSE is a
    # SENTENCE THE GENERATOR WRITES and never appears in a lift, so the filter excluded nothing and
    # every sampled row was one where the rule legitimately fired ('0 identical, 25 differed where the
    # rule fired'), which is an arm measuring itself rather than the code.
    clause_entries = {r['entry'] for r in rows}
    same, diff, tried, fired_ok = 0, [], 0, 0
    pool = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m and m.group(1) not in clause_entries:
                pool.append(m.group(1))
    pool = sorted(set(pool))
    for e in pool[:200]:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        if re.search(r'\b(?:callee|entry)_(?:eax|ecx|edx|ebx|esi|edi|ebp)\b', txt):
            continue
        a, _ah, _aw, ahz = run(NZ, e, txt, layout, reg)
        b, _bh, _bw, _bhz = run(sab, e, txt, layout, reg)
        if not a and not b:
            continue
        tried += 1
        if a == b:
            same += 1
            continue
        # the rule leaves a note in both of its two paths. The spelling path is invisible from the
        # caller's own lift (the callee_/entry_ names live in the CALLEE's header), so without this
        # the arm called a legitimate firing a difference the rule could not account for.
        fired = any('from the caller machine input' in h or 'recognised the callee header spelling' in h
                    for h in ahz) \
            or re.search(r'\b(?:callee|entry)_(?:eax|ecx|edx|ebx|esi|edi|ebp)\b', txt)
        if fired:
            fired_ok += 1
        else:
            diff.append(e)
    say('can-fail', same >= 8 and not diff,
        '%d identical, %d differed %s, %d differed where the rule fired (allowed) (tried %d)'
        % (same, len(diff), diff[:3], fired_ok, tried))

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
    imap = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                imap[m.group(1)] = os.path.join(dp, f)
    checked, drifted = 0, []
    for e in sorted(set(gold)):
        if e not in imap or not os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
            continue
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        a, _ah, _aw, ahz = run(NZ, e, txt, layout, reg)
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
    for e in picked[:14]:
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
            badl.append('%s %s/%s %s' % (e, s64, s32, (e64 or e32 or [''])[:1]))
    say('compile', broken == 0 and okc >= 5, '%d clean at both widths, %d broken %s'
        % (okc, broken, badl[:3]))

    print('\nCONTROL: %s' % ('PASS (%d arms failed)' % len(FAILS) if not FAILS
                             else 'FAIL: %s' % ', '.join(FAILS)))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
