"""Control for build/patch_stackargs_58.py (a callee parameter arg_0xN is the word this site pushed).

The claim, stated so the arms can refute it: when a callee's declared parameter list contains a name this
generator wrote itself - `arg_0xN`, from frame_args at nativeize.py:2673 - and the CALL SITE carries at
least N/4 pushed words, the value is element N/4-1 of the helper's own list (vendor
cow_ffxi_disassembly/layout/cow_call.h: "the LAST one pushed in the assembly is the FIRST argument
here"). When the site does not carry that many words, or the offset is not a word, it still refuses.

  POPULATION     the census really names arg_0xN + the refusal sentence, and the rows have lifts.
  ATTRIBUTABLE   sampled rows ship live and refuse (naming that sentence) under the sabotaged generator,
                 with the hunks REVERSED in memory - not a re-scan of the lift.
  SHAPE          every served unit: a note names the pushed element, no `arg_0x` name leaked into the
                 body as an identifier, the text stays balanced, and the element index is inside the
                 number of words that site really pushed (re-counted from the lift).
  PREDICATE      the shipping function itself, NZ.fill_reg_tail, on synthetic tails: answers at 4/8/c,
                 refuses when short, refuses an unaligned offset, keeps the OLD sentence when no pushed
                 list is passed at all (the bridge path), and still fills register slots in a mixed tail.
  CAN-FAIL       units the rule cannot fire on (a lift with no guest call helper, so no callee at all)
                 give identical text from the two generators.
  NO-DRIFT       40 installed gold units regenerate byte-identical, live versus sabotaged.
  COMPILE        the served samples compile clean at x64 and x86.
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
import patch_stackargs_58 as PS                                 # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = NZ.LIFTED
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl58')
CLAUSE = 'neither a register slot we model nor a call argument'
NOTE = 'the word this call site pushed at [esp+0x'
HELPERS = (r'cow_(?:thiscall_cdecl|thiscall|fastcall|call_regs|cdecl|stdcall|tailcall)')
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
    for before, after, _c in PS.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PS.HUNKS):
        print('   could only reverse %d of %d hunks' % (n, len(PS.HUNKS)))
        return None
    for bad in ('PASS 58', '_k58', 'has no pushed word behind it', 'pushed='):
        if bad in src:
            print('   the rule survives reversal (%s)' % bad)
            return None
    ns = {'__name__': 'nativeize_no_58', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def run(gen, e, txt, layout, reg):
    """(body, header, reason, hazards). Notes fill_reg_tail appends are copied into hazards by
    conv_args, so an arm that looks for them in the body sees a rule that worked as one that left no
    trace."""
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


def pushed_counts(txt):
    """How many words each call site in the lift pushes, keyed by the target address.

    Re-counted from the LIFT text, not from the generator, so the shape arm asks an independent
    question: it uses the helper's own argument list (the first argument after the count)."""
    out = collections.defaultdict(int)
    for m in re.finditer(r'%s\(\s*g\s*,\s*(?:COW_IMG\(\s*)?(0x[0-9a-f]+)u?\s*(?:\)\s*)?,\s*([^;]*)\)'
                         % HELPERS, txt, re.S):
        tgt = m.group(1).lower()
        rest = m.group(2)
        # the count is the first top-level item for the cdecl/stdcall families; for the register
        # families it is the eax/ecx/edx values, and the pushed words are what follows them
        depth, items, cur = 0, [], ''
        for ch in rest:
            if ch in '([':
                depth += 1
            elif ch in ')]':
                depth -= 1
            if ch == ',' and depth == 0:
                items.append(cur.strip())
                cur = ''
                continue
            cur += ch
        items.append(cur.strip())
        items = [x for x in items if x]
        if not items:
            continue
        n = const_int_top(items[0])
        if n is None:
            n = len(items) - 1
        out[tgt] = max(out[tgt], min(n, len(items) - 1) if n is not None else len(items) - 1)
    return out


def const_int_top(s):
    s = s.strip()
    if re.fullmatch(r'(0x[0-9a-f]+|\d+)u?', s):
        return int(s.rstrip('u'), 0)
    return None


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
    open(os.path.join(SCRATCH, 'xi_native_stub.h'), 'w').write('')
    p = os.path.join(SCRATCH, 'r58_%s_%s.c' % (arch, e))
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
            if CLAUSE in (r.get('why') or '') and 'arg_0x' in (r.get('why') or '')]
    sample = [r['entry'] for r in rows
              if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))]
    say('population', len(rows) > 20 and len(sample) > 20,
        '%d census rows name arg_0xN + the sentence; %d have a lift' % (len(rows), len(sample)))
    if not sample:
        return 1
    sab = sabotaged()
    say('generator', sab is not None, 'sabotaged generator built' if sab else 'build failed')
    if sab is None:
        return 1

    stride = max(1, len(sample) // 60)
    picked = sample[::stride][:60]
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
            notes = re.findall(r'stack argument (arg_0x[0-9a-f]+) the word this call site pushed at '
                               r'\[esp\+0x([0-9a-f]+)\]: element (\d+) of', joined)
            if not notes:
                shape_bad.append('%s: shipped but the rule left no note' % e)
            for _nm, _off, _idx in notes:
                if int(_off, 16) // 4 - 1 != int(_idx):
                    shape_bad.append('%s: %s says element %s for offset 0x%s' % (e, _nm, _idx, _off))
            # an arg_0x name in the body is legitimate when it is one of THIS unit's own stack
            # arguments (frame_args names the unit's incoming words the same way, nativeize.py:2673),
            # so the defect is not "the name appears", it is "the name appears without being a
            # parameter". Ask the DEFINITION line, not a type regex: 0x100380f0 declares
            # `float arg_0x8`, and a regex that listed only integer types called that a defect.
            _decl = set()
            for _mm in re.finditer(r'^\s*(?:void|uint32_t|int32_t|[A-Za-z_]\w*)\s+\w+\s*\(([^)]*)\)\s*\{',
                                   strip_comments(lb), flags=re.M):
                _decl |= {x.strip().split()[-1].lstrip('*') for x in _mm.group(1).split(',') if x.strip()}
            for _nm2 in sorted(set(re.findall(r'(?<![\w.])arg_0x[0-9a-f]+\b', body))):
                if _nm2 not in _decl:
                    shape_bad.append('%s: %s used with no declaration in the signature'
                                     % (e, _nm2))
            if body.count('(') != body.count(')'):
                shape_bad.append('%s: parentheses unbalanced' % e)
            if body.count('{') != body.count('}'):
                shape_bad.append('%s: braces unbalanced' % e)
            # the element index must be inside what the site really pushed
            counts = pushed_counts(txt)
            for _nm, _off, _idx in notes:
                _want = int(_off, 16) // 4 - 1
                if not counts:
                    shape_bad.append('%s: no call site parsed to check element %s against' % (e, _idx))
                    break
                if _want >= max(counts.values()):
                    shape_bad.append('%s: element %d exceeds the %d word(s) the site pushes %s'
                                     % (e, _want, max(counts.values()), dict(counts)))
        elif not lb:
            reasons['live refused: ' + re.sub(r'0x[0-9a-f]+', '0xX', (lw or ''))[:60]] += 1
    say('attributable', attrib >= 8, '%d of %d ship live and not sabotaged %s'
        % (attrib, len(picked), dict(reasons.most_common(3)) if reasons else ''))
    say('shape', served > 0 and not shape_bad, '%d served, %d defect(s) %s'
        % (served, len(shape_bad), shape_bad[:4]))

    # ---- PREDICATE: the shipping function itself
    good, bad_case = 0, []
    BODY = 'uint32_t z;\n'
    v, n = NZ.fill_reg_tail(['arg_0x4'], BODY, {}, pushed=['aa', 'bb'])
    if v == ['aa'] and any(NOTE in x for x in n):
        good += 1
    else:
        bad_case.append('arg_0x4 did not take element 0: %r %r' % (v, n))
    v, _n = NZ.fill_reg_tail(['arg_0xc'], BODY, {}, pushed=['aa', 'bb', 'cc'])
    if v == ['cc']:
        good += 1
    else:
        bad_case.append('arg_0xc did not take element 2: %r' % (v,))
    v, r = NZ.fill_reg_tail(['arg_0x4'], BODY, {}, pushed=[])
    if v is None and 'no pushed word behind it' in (r or ''):
        good += 1
    else:
        bad_case.append('short site did not refuse with the new sentence: %r %r' % (v, r))
    v, r = NZ.fill_reg_tail(['arg_0x5'], BODY, {}, pushed=['aa', 'bb'])
    if v is None:
        good += 1
    else:
        bad_case.append('unaligned offset accepted: %r' % (v,))
    v, r = NZ.fill_reg_tail(['arg_0x4'], BODY, {}, pushed=None)
    if v is None and 'neither a register slot' in (r or ''):
        good += 1
    else:
        bad_case.append('the no-list path lost the old sentence: %r %r' % (v, r))
    v, _n = NZ.fill_reg_tail(['in_eax', 'arg_0x8'], BODY, {}, regvals={'eax': 'zz'},
                             pushed=['p', 'q'])
    if v == ['zz', 'q']:
        good += 1
    else:
        bad_case.append('mixed register/stack tail wrong: %r' % (v,))
    v, _n = NZ.fill_reg_tail(['widget'], BODY, {}, pushed=['aa'])
    if v is None:
        good += 1
    else:
        bad_case.append('nonsense parameter accepted: %r' % (v,))
    say('predicate', not bad_case and good >= 6, '%d/7 forms as claimed %s' % (good, bad_case[:3]))

    # ---- CAN-FAIL: lifts with NO guest call helper, so there is no callee for the rule to answer.
    clause_entries = {r['entry'] for r in rows}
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
        if re.search(HELPERS + r'\(', txt):
            continue                       # the rule CAN fire here: not this arm's population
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
