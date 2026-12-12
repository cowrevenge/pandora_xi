r"""Control for pass 32's header-arity rule (build/patch_arity_header_32.py).

The claim under test is narrow. The final arithmetic check in callN_sub compares the REGISTRY's declared input
count against the values the call site wrote, and those two are not always measuring the same list. Two shapes
are fixed, each guarded by the callees OWN header and, for the thiscall case, the callees OWN adapter:

  1. a cow_thiscall to a callee that declares no object: the callee's adapter says whether each parameter it
     declares is a word the caller PUSHED (rd32(sp0 + 4u)) or a register (g->ecx). If none of them names ecx
     and the count lines up, the object the helper carries is NOT an argument of that callee, so it is DROPPED
     from the positional list. If its first parameter does come from ecx, the object IS that parameter and is
     COUNTED instead.
  2. a block-entry callee whose call site ALREADY names the pnx_entry selector: it is counted, and conv_args
     is told not to prepend a second one (which would shift every value one parameter left of its own).

Each arm attacks a way that could be wrong.

  POPULATION      the census rows whose ONLY blocker is that comparison, split by header evidence, frozen on
                  first sight (the census is a file the generator rewrites, and regrowth consumes its rows).
  ATTRIBUTABLE    release cases: the arity clause is named by the generator WITHOUT the rule and gone WITH
                  it. An arm that finds no case is a failure, not a pass.
  SHAPE           the money arm: for every released unit, the emitted call passes EXACTLY as many arguments
                  as the callee header declares. Counted from the generated text against the header, not
                  asserted from the rule.
  CAN-FAIL        (a) a thiscall whose callee declares no plain first parameter must NOT gain a slot; (b) a
                  block-entry callee whose call site OMITS the selector must still get the 0u prepend.
                  Without these the rule could be "count one more always" and still look productive.
  PREDICATE       header_arity_fix itself on synthetic registries/headers, including the branches the
                  release population happens not to exercise.
  NO-DRIFT        40 installed GOLD units regenerate byte-identical with and without the rule, excluding the
                  units this rule shipped.
  COMPILE         the released text compiles at both widths.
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
import patch_arity_header_32 as PF                              # noqa: E402
import patch_arity_ecx_32 as PE                                   # noqa: E402

CTRL_SECONDS = 480
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
POPFILE = os.path.join(ROOT, 'build', 'arity_header_population_32.json')
RELEASED = os.path.join(ROOT, 'build', 'released_32.json')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
FIN = re.compile(r'callee 0x([0-9a-f]+) declares (\d+) input\(s\), the call site supplies (\d+) \((\w+)\)')
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def sabotaged():
    """The generator with THIS rule's hunks reversed, exec'd in memory. Only this rule's hunks go: removing
    others (the pass-31 free-class rule, the block-entry rule) would leave the module incoherent and would
    attribute their effect to this one."""
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    # the pass landed as two patch scripts; a negative arm has to remove BOTH or it is measuring a rule
    # with its safety guard still on. The ecx hunks sit INSIDE the text the first script inserted, so they go
    # first - reversing the outer hunk first would leave the inner one unfindable and the module incoherent.
    hunks = list(PE.HUNKS) + list(PF.HUNKS)
    removed = 0
    for before, after, _n in hunks:
        if after in src:
            src = src.replace(after, before)
            removed += 1
    if removed != len(hunks):
        print('   sabotaged() could only reverse %d of %d hunks - the negatives would be meaningless'
              % (removed, len(hunks)))
        return None
    for gone in ('header_arity_fix(helper', 'selector_present=_selector_present', 'callee_reads_ecx('):
        if gone in src:
            print('   the rule is still present after reversal (%s)' % gone)
            return None
    ns = {'__name__': 'nativeize_no_arityheader', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    try:
        exec(compile(src, 'nativeize.py(sabotaged)', 'exec'), ns)
    except Exception as exc:                                    # noqa: BLE001
        print('   sabotaged module failed to load: %s' % str(exc)[:160])
        return None
    return ns


def reg_load():
    return json.load(open(REG, encoding='utf-8'))


def classify(r, reg):
    """The same three-way split build/arity_selector_32.py made, on the CURRENT registry and headers.
    Returns (kind, target, declared, supplied, helper) or None when the row is not this class."""
    why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
    parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
    if len(parts) != 1:
        return None
    m = FIN.findall(parts[0])
    if not m:
        return None
    tgt, declared, supplied, helper = m[0]
    declared, supplied = int(declared), int(supplied)
    ent = reg.get('0' * (8 - len(tgt[-8:])) + tgt[-8:]) or reg.get(tgt[-8:])
    if not ent:
        return ('callee not in the registry', tgt, declared, supplied, helper)
    prm = NZ.callee_params(ent.get('header'), ent.get('name'))
    if not prm:
        return ('no header to read', tgt, declared, supplied, helper)
    selector = bool(ent.get('block_entries')) and prm and prm[0] == 'pnx_entry'
    thiscall = helper.startswith('cow_thiscall')
    positional = (not prm[0].startswith('in_') and not prm[0].startswith('out_')
                  and prm[0] != 'pnx_entry')
    if selector and supplied == declared + 1:
        return ('SITE_NAMES_SELECTOR', tgt, declared, supplied, helper)
    if thiscall and not ent.get('self') and supplied == declared + 1 and positional:
        return ('THISCALL_OBJECT_IS_FIRST_PARAM', tgt, declared, supplied, helper)
    if selector and supplied == declared:
        return ('SELECTOR_MISSING', tgt, declared, supplied, helper)
    if thiscall and not ent.get('self') and supplied == declared + 1 and not positional:
        return ('THISCALL_HEAD_IS_A_REGISTER', tgt, declared, supplied, helper)
    return ('NOT_THE_SELECTOR', tgt, declared, supplied, helper)


def pop(reg):
    """(release_me, must_refuse) frozen on first sight. See pass 31's control for why the LIST is preserved
    while the ARMS re-run against the current generator."""
    snap = []
    if os.path.exists(POPFILE):
        try:
            snap = json.load(open(POPFILE, encoding='utf-8'))
        except (OSError, ValueError):
            snap = []
    rel = [x['entry'] for x in snap if x.get('kind') == 'release']
    ref = [x['entry'] for x in snap if x.get('kind') == 'refuse']
    have = set(rel) | set(ref)
    tally = collections.Counter()
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        c = classify(r, reg)
        if not c:
            continue
        kind, tgt, declared, supplied, helper = c
        tally[kind] += 1
        e = r['entry']
        if kind in ('SITE_NAMES_SELECTOR', 'THISCALL_OBJECT_IS_FIRST_PARAM'):
            if e not in have and len([x for x in snap if x.get('kind') == 'release']) < 60:
                snap.append({'entry': e, 'kind': 'release', 'why': kind, 'callee': tgt})
                rel.append(e)
                have.add(e)
        elif kind in ('THISCALL_HEAD_IS_A_REGISTER', 'SELECTOR_MISSING', 'NOT_THE_SELECTOR'):
            if e not in have and len([x for x in snap if x.get('kind') == 'refuse']) < 30:
                snap.append({'entry': e, 'kind': 'refuse', 'why': kind, 'callee': tgt})
                ref.append(e)
                have.add(e)
    os.makedirs(os.path.dirname(POPFILE), exist_ok=True)
    json.dump(snap, open(POPFILE, 'w'), indent=1)
    return rel, ref, tally


def run(mod, e, txt, layout, cls, reg):
    try:
        r = mod['transpile'](e, txt, layout, {}, cls or '', reg) if isinstance(mod, dict) \
            else mod.transpile(e, txt, layout, {}, cls or '', reg)
    except Exception as exc:                                    # noqa: BLE001
        return None, 'raised: %s' % str(exc)[:120]
    return r, ((r[3] if r else '') or '')


def arity_clause(why, tgt):
    """True when the refusal names the final arithmetic check against this callee."""
    return bool(re.search(r'callee 0x0*%s declares \d+ input\(s\)' % tgt.lstrip('0'), why or ''))


def emitted_call_args(text, fname):
    """The argument strings of every emitted call to `fname` in the generated unit, split at top level."""
    out = []
    for m in re.finditer(r'\b%s\s*\(' % re.escape(fname), text):
        i = m.end() - 1
        depth = 0
        for j in range(i, len(text)):
            if text[j] == '(':
                depth += 1
            elif text[j] == ')':
                depth -= 1
                if depth == 0:
                    out.append(NZ.split_args(text[i + 1:j]))
                    break
    return out


def main():
    reg = reg_load()
    layout = NZ.load_layout()
    rel, ref, tally = pop(reg)
    say('population', len(rel) >= 8 and len(ref) >= 4,
        '%d to release, %d that must still refuse | census today: %s'
        % (len(rel), len(ref), dict(tally)))
    sab = sabotaged()
    if sab is None:
        say('attributable', False, 'could not build the without-the-rule module')
        print('\nCONTROL arity_header_32: FAIL %s' % FAILS)
        return 1

    # ATTRIBUTABLE: the clause must be there without the rule and gone with it. Rows the CURRENT generator
    # no longer sends to this comparison (the frozen list predates a registry change) are counted separately
    # and never counted as evidence for or against; an arm with no cases is a failure, not a pass.
    gone = shipped = before = 0
    misses = []
    stale = []
    for e in rel:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            misses.append('%s (no lift on disk)' % e)
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        snap = [x for x in json.load(open(POPFILE, encoding='utf-8')) if x['entry'] == e]
        tgt = (snap[0].get('callee') if snap else '') or ''
        _r_wo, why_wo = run(sab, e, txt, layout, '', reg)
        _r_w, why_w = run(NZ, e, txt, layout, '', reg)
        if why_w == '' and _r_w and _r_w[0]:
            shipped += 1
        if not arity_clause(why_wo, tgt):
            stale.append('%s (%s)' % (e, (why_wo or 'ships even without the rule')[:36]))
            continue
        before += 1
        if not arity_clause(why_w, tgt):
            gone += 1
        else:
            misses.append('%s still refused: %r' % (e, (why_w or '')[:52]))
    say('attributable', before >= 8 and gone >= max(5, int(before * 0.6)),
        '%d/%d rows that DO hit the comparison release their clause with the rule (%d units ship outright); '
        '%d frozen rows no longer reach it at all%s%s'
        % (gone, before, shipped, len(stale),
           (' | still refused: %s' % misses[:3]) if misses else '',
           (' | stale: %s' % stale[:4]) if stale else ''))


    # SHAPE: the emitted call must pass exactly as many arguments as the callee header declares.
    checked = wrong = 0
    bad = []
    for e in rel:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        r, why = run(NZ, e, txt, layout, '', reg)
        if not (why == '' and r and r[0]):
            continue
        snap = [x for x in json.load(open(POPFILE, encoding='utf-8')) if x['entry'] == e]
        tgt = (snap[0].get('callee') if snap else '') or ''
        ent = reg.get('%08x' % int(tgt, 16))
        if not ent or not r[0]:
            continue
        want = NZ.callee_params(ent.get('header'), ent.get('name'))
        calls = emitted_call_args(r[0], ent.get('name') or '')
        if not calls or not want:
            continue
        checked += 1
        for c in calls:
            if len(c) != len(want):
                wrong += 1
                bad.append('%s -> 0x%s emits %d arg(s), header declares %d (%s)'
                           % (e, tgt, len(c), len(want), ','.join(want)))
                break
    say('shape', checked >= 5 and not wrong,
        '%d emitted calls measured against the callees header, %d disagree%s'
        % (checked, wrong, (' | %s' % bad[:3]) if bad else ''))



    # CAN-FAIL 1: a thiscall whose callee gives no evidence about the object must not ship on a guess.
    head_rows = [x for x in json.load(open(POPFILE, encoding='utf-8'))
                 if x.get('kind') == 'refuse' and x.get('why') in
                 ('THISCALL_HEAD_IS_A_REGISTER', 'NOT_THE_SELECTOR')]
    gained = []
    released_here = 0
    not_mine = 0
    for x in head_rows:
        lift = os.path.join(LIFTED, 'cow_%s.c' % x['entry'])
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        _r0, why0 = run(sab, x['entry'], txt, layout, '', reg)
        _r, why = run(NZ, x['entry'], txt, layout, '', reg)
        if why == '' and why0 == '':
            not_mine += 1        # another rule ships this row; this one is not responsible for it
            continue
        if why == '':
            # the rule was allowed to ship this row only if it ASKED the callee: every positional parameter
            # the callee declares must be sourced from the callers stack in the callees own adapter
            ent = reg.get((x.get('callee') or '').rjust(8, '0').lower()) or {}
            prm = NZ.callee_params(ent.get('header'), ent.get('name')) or []
            positional = [p for p in prm if p != 'pnx_entry'
                          and not p.startswith('in_') and not p.startswith('out_')
                          and not p.startswith('machine_')]
            srcs = NZ.callee_param_sources((x.get('callee') or '').rjust(8, '0').lower())
            if positional and all(NZ._sourced_from_stack(srcs.get(p)) for p in positional):
                released_here += 1
            elif not positional:
                # the callee has no positional slot at all, so there is nothing the object could have been
                # mistaken for - but the register tail must still match the header, which is measured here
                cs = emitted_call_args(_r[0], ent.get('name') or '')
                if cs and all(len(c) == len(prm) for c in cs):
                    released_here += 1
                else:
                    gained.append('%s callee declares only register slots and the emitted call passes %r '
                                  'against a header of %d'
                                  % (x['entry'], [len(c) for c in cs], len(prm)))
            else:
                gained.append('%s SHIPPED without stack evidence for %s'
                              % (x['entry'], ','.join(positional)))
    say('can-fail(thiscall)', bool(head_rows) and not gained,
        '%d row(s) with no positional object in the callees header: %d shipped on adapter evidence, %d '
        'shipped without it, %d ship with the rule off too (not this rules doing)%s'
        % (len(head_rows), released_here, len(gained), not_mine,
           (' | %s' % gained[:3]) if gained else ''))

    # CAN-FAIL 2: the block-entry 0u prepend must survive on the path that still needs it. Measured over the
    # units the current generator ships, not asserted.
    mnotes = []
    seen_prepend = 0
    seen_counted = 0
    TARGET_RE = re.compile(r'0x([0-9a-fA-F]{8})u')
    for e in list(dict.fromkeys(rel + [x['entry'] for x in head_rows])):
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        r, _why = run(NZ, e, txt, layout, '', reg)
        if not (r and r[0]):
            continue
        haz = ' '.join((h[2] if isinstance(h, tuple) else str(h)) for h in (NZ.UNIT_HAZARDS or []))
        del NZ.UNIT_HAZARDS[:]
        for tgt in sorted(set(t.lower().rjust(8, '0') for t in TARGET_RE.findall(txt))):
            ent = reg.get(tgt)
            if not ent or not ent.get('block_entries') or not ent.get('name'):
                continue
            prm = NZ.callee_params(ent.get('header'), ent.get('name'))
            if not prm or prm[0] != 'pnx_entry':
                continue
            for c in emitted_call_args(r[0], ent['name']):
                if c and c[0].strip() == '0u':
                    seen_prepend += 1
                elif 'counted rather than prepended' in haz:
                    seen_counted += 1
                else:
                    mnotes.append('%s calls block-entry %s with first argument %r and no 0u prepend'
                                  % (e, ent['name'], (c[0].strip() if c else '')))
                break
    say('can-fail(selector)', not mnotes and (seen_prepend or seen_counted),
        '%d call(s) to a block-entry callee kept the 0u prepend, %d were the counted-selector path, %d lost '
        'it%s' % (seen_prepend, seen_counted, len(mnotes), (' | %s' % mnotes[:3]) if mnotes else ''))

    # PREDICATE: header_arity_fix on synthetic registries/headers/adapter sources, including branches the
    # release population happens not to exercise. callee_param_sources is stubbed so the arm controls the
    # evidence; every other line of the decision is the shipped one.
    real_params = NZ.callee_params
    real_src = NZ.callee_param_sources
    real_ecx = NZ.callee_reads_ecx
    cases = [
        # (helper, ent, supplied, declared, header params, adapter sources, ecx?, want_delta,
        #  want_selector, want_drop, label)
        ('cow_thiscall', {'self': False}, ['obj', 'a'], 1, ['param1', 'param2'],
         {'param1': 'rd32(sp0 + 4u)', 'param2': 'rd8(sp0 + 8u)'}, False, 0, False, False,
         'two stack parameters and the object: supplied-1 does not match, so nothing is assumed'),
        ('cow_thiscall', {'self': False}, ['obj', 'a'], 1, ['param_1'],
         {'param_1': 'rd32((uint32_t)(sp0 + 4u + 0x0u))'}, False, 0, False, True,
         'the callee reads its only parameter from the callers stack: the object is not its argument'),
        ('cow_thiscall', {'self': False}, ['obj', 'a'], 1, ['param_1'],
         {'param_1': 'rd32((uint32_t)(sp0 + 4u + 0x0u))'}, True, 0, False, False,
         'the same callee BUT it reads g->ecx with no slot: the guard declines the drop'),
        ('cow_thiscall', {'self': False}, ['obj', 'a'], 1, ['param_1', 'in_ecx'],
         {'param_1': 'rd32(sp0 + 4u)'}, True, 0, False, True,
         'it reads g->ecx but declares in_ecx, so the object still has a home and the drop stands'),
        ('cow_thiscall', {'self': False}, ['obj', 'a'], 1, ['param_1', 'in_eax', 'in_ecx', 'out_eax'],
         {'param_1': 'rd32(sp0 + 4u)'}, False, 0, False, True,
         'a stack parameter plus a fillable register tail: still drop the object'),
        ('cow_thiscall', {'self': False}, ['obj'], 0, ['param_1'],
         {'param_1': 'g->ecx'}, False, 1, False, False,
         'the callee takes its first parameter from ecx: that value IS the object, count it'),
        ('cow_thiscall', {'self': False}, ['obj'], 0, ['in_eax', 'out_eax'],
         {'in_eax': 'g->eax'}, False, 0, False, True,
         'no positional parameter at all: the object is not an argument, drop it'),
        ('cow_thiscall', {'self': True}, ['obj', 'a'], 2, ['param_1', 'param_2'],
         {'param_1': 'rd32(sp0 + 4u)', 'param_2': 'rd32(sp0 + 8u)'}, False, 0, False, False,
         'a method already counted its object'),
        ('cow_cdecl', {'block_entries': True}, ['sel', 'a'], 1, ['pnx_entry', 'arg1'],
         {'arg1': 'rd32(sp0 + 4u)'}, False, 1, True, False,
         'the site named the selector: count it and do not prepend'),
        ('cow_cdecl', {'block_entries': True}, ['a'], 1, ['pnx_entry', 'arg1'],
         {'arg1': 'rd32(sp0 + 4u)'}, False, 0, False, False,
         'the site omitted it: leave today alone (prepend 0u)'),
        ('cow_cdecl', {'block_entries': False}, ['a'], 1, ['arg1'], {'arg1': 'rd32(sp0 + 4u)'},
         False, 0, False, False, 'nothing to reconcile'),
        ('cow_thiscall', {'self': False}, ['obj'], 0, [], {}, False, 0, False, False,
         'no header: no evidence, no adjustment'),
        ('cow_thiscall', {'self': False}, ['obj', 'a'], 1, ['param_1'],
         {}, False, 0, False, False,
         'header but no adapter: the callee cannot be asked, so nothing is dropped'),
    ]
    bad_pred = []
    for (helper, ent, supplied, declared, prm, srcs, ecx, dd, sel, drop, label) in cases:
        NZ.callee_params = lambda _h, _f, _p=prm: list(_p)
        NZ.callee_param_sources = lambda _k, _s=srcs: dict(_s)
        NZ.callee_reads_ecx = lambda _k, _e=ecx: bool(_e)
        try:
            got_d, _haz, got_s, got_drop = NZ.header_arity_fix(helper, ent, supplied, declared, 0x1000)
        finally:
            NZ.callee_params = real_params
            NZ.callee_param_sources = real_src
            NZ.callee_reads_ecx = real_ecx
        if got_d != declared + dd or bool(got_s) != sel or bool(got_drop) != drop:
            bad_pred.append('%s (got +%d sel=%s drop=%s, wanted +%d/%s/%s)'
                            % (label, got_d - declared, got_s, got_drop, dd, sel, drop))
    say('predicate', not bad_pred, '%d/%d synthetic shapes decide as claimed%s'
        % (len(cases) - len(bad_pred), len(cases), (' | %s' % bad_pred) if bad_pred else ''))

    # NO-DRIFT
    ver = {}
    if os.path.exists(STORE):
        ver = json.load(open(STORE, encoding='utf-8'))
    shipped_by_rule = set()
    if os.path.exists(RELEASED):
        shipped_by_rule = set(json.load(open(RELEASED, encoding='utf-8')))
    gold = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
            if m and m.group(1) not in shipped_by_rule \
                    and (ver.get(m.group(1)) or {}).get('tier') == 'gold':
                gold.append(m.group(1))
    gold = gold[:40]
    drift = []
    for e in gold:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        _a, wa = run(sab, e, txt, layout, '', reg)
        _b, wb = run(NZ, e, txt, layout, '', reg)
        if (wa, (_a[0] if _a and _a[0] else None)) != (wb, (_b[0] if _b and _b[0] else None)):
            drift.append('%s %r/%r' % (e, (wa or '')[:30], (wb or '')[:30]))
    say('no-drift', bool(gold) and not drift,
        '%d installed gold units regenerate identically%s'
        % (len(gold), (' | %s' % drift[:3]) if drift else ''))


    okc = 0
    tried = 0
    cfail = []
    probe = os.path.join(ROOT, 'build', 'ctrl32_probe')
    os.makedirs(probe, exist_ok=True)
    for e in rel[:12]:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        r, why = run(NZ, e, txt, layout, '', reg)
        if not (why == '' and r and r[0]):
            continue
        hm = re.search(r'#include\s+"([^"]+\.h)"', r[0])
        stem = 'probe_ctrl32_%s' % e
        body_txt = r[0].replace('"%s"' % hm.group(1), '"%s.h"' % stem, 1) if hm else r[0]
        cpath = os.path.join(probe, stem + '.c')
        hpath = os.path.join(probe, stem + '.h')
        try:
            with open(cpath, 'w', encoding='utf-8', newline='') as fh:
                fh.write(body_txt)
            if r[1]:
                with open(hpath, 'w', encoding='utf-8', newline='') as fh:
                    fh.write(r[1])
            for arch in ('x64', 'x86'):
                tried += 1
                st, errs, _w = BD.compile_unit(cpath, arch, extra=['-I', probe])
                if st == 'ok':
                    okc += 1
                else:
                    cfail.append('%s %s %s' % (e, arch, ' | '.join((errs or []))[:120]))
        finally:
            for p in (cpath, hpath):
                if os.path.exists(p):
                    os.remove(p)
    say('compile', tried >= 6 and okc == tried, '%d/%d unit/arch compilations ok%s'
        % (okc, tried, (' | %s' % cfail[:3]) if cfail else ''))

    print('\nCONTROL arity_header_32: %s%s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS,
                                              '' if not FAILS else ' (see above)'))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
