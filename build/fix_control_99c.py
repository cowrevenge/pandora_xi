"""Third attempt at the shape and predicate arms of build/control_frame_99.py.

Both arms were reading the WRONG TEXT for their evidence. They looked for `(const CowU32[]){...}` (a bridge
form these rows do not use - they are cow_thiscall / cow_cdecl sites) and re-derived parameter names from the
lift, so they found no pairs and reported zero work - an arm that cannot fail while looking like it passed.

The ground truth already exists: build/frame99_price.json records, per row, the callee and the
{parameter: offset} the SHIPPING authority (nativeize.callee_param_frame_offset) named, from the very
refusal sentence that blocked the row. The arms now sabotage THAT data:

  shape      silence the authority for one (callee, parameter) and the row must stop shipping; move its
             offset by one word and the emitted text must change, with only call-shaped lines moved.
  predicate  silence every pair for a callee and the row must stop shipping (the rule is load-bearing, not
             decorative); and for a site that does carry a push list, the emitted call must literally carry
             the word the authority named - plain or pointer-crossed, which is the crossing the compile arm
             proved this rule needs.
"""
import io
import os
import shutil

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'control_frame_99.py')
NEW = '''def _words(*texts):
    out = []
    for t in texts:
        if not t:
            continue
        for m in PUSHED_RE.finditer(t):
            out += [w.strip() for w in NZ.split_args(m.group(1)) if w.strip()]
    return out


PRICE = json.load(open(os.path.join(ROOT, 'build', 'frame99_price.json'), encoding='utf-8'))
COVERED = [(e, t, o) for e, t, o in PRICE.get('covered', [])]


def _pairs_for(e):
    for ee, tgt, offs in COVERED:
        if ee == e:
            return tgt, offs
    return None, {}


def arm_shape():
    """Sabotage the AUTHORITY with the triples it itself named: silence it, or move its offset."""
    import difflib
    ctx = P52.ctx()
    real = NZ.callee_param_frame_offset
    defects = []
    depends = followed = inspected = 0
    rows = [e for e in class_rows() if _pairs_for(e)[1]]
    for e in rows[:int(os.environ.get('SLIMIT', '14'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lh, _lw = render(NZ, e, txt, ctx)
        if not live:
            continue
        tgt, offs = _pairs_for(e)
        nm0 = sorted(offs)[0]
        off0 = offs[nm0]
        inspected += 1
        # (a) silence the authority for that ONE pair: the row must stop shipping
        NZ.callee_param_frame_offset = (lambda en, n: None if (en, n) == (tgt, nm0) else real(en, n))
        try:
            off_live, _oh, _ow = render(NZ, e, txt, ctx)
        finally:
            NZ.callee_param_frame_offset = real
        if off_live is not None and not BD.classify(off_live):
            defects.append('%s: still native with the authority silenced for %s of callee 0x%s'
                           % (e, nm0, tgt))
        else:
            depends += 1
        # (b) move the offset by one word: what the unit says must follow what the authority says
        NZ.callee_param_frame_offset = (
            lambda en, n: (off0 + 4) if (en, n) == (tgt, nm0) else real(en, n))
        try:
            sh_live, _sh, _sw = render(NZ, e, txt, ctx)
        finally:
            NZ.callee_param_frame_offset = real
        if sh_live == live:
            defects.append('%s: shifting the offset changed nothing - the value did not come from the '
                           'authority' % e)
            continue
        if sh_live is None or BD.classify(sh_live):
            followed += 1                          # it moved, and moved away from native: still obedience
            continue
        moved = [l for l in difflib.unified_diff(live.splitlines(), sh_live.splitlines(),
                                                 lineterm='', n=0)
                 if l[:1] in ('+', '-') and l[:3] not in ('---', '+++')]
        bad = [l for l in moved
               if not any(h in l for h in ('cow_thiscall', 'cow_cdecl', 'cow_call_regs', 'cow_stdcall',
                                           'cow_fastcall', 'cow_bridge', 'cow_tailcall', 'xi_ld32',
                                           'xi_st32', 'out_', 'pnx_'))]
        if bad:
            defects.append('%s: shifting the offset moved a NON-call line: %s'
                           % (e, bad[0][1:].strip()[:110]))
        else:
            followed += 1
    NZ.callee_param_frame_offset = real
    ok = inspected >= 3 and depends >= 2 and followed >= 2 and not defects
    RESULTS['shape'] = (ok, '%d row(s) sabotaged at the authority: %d stop shipping when it is silenced for '
                            'one parameter, %d follow it when the offset moves (only call-shaped lines '
                            'changed); %d defect(s)%s'
                        % (inspected, depends, followed, len(defects),
                           (' :: ' + ' | '.join(defects[:3])) if defects else ''))
    return ok


def arm_predicate():
    """The authority is load-bearing, and where a push list exists the shipped word is the one it named."""
    ctx = P52.ctx()
    real = NZ.callee_param_frame_offset
    load_bearing = tested = strict = strict_ok = 0
    misses = []
    for e in class_rows()[:int(os.environ.get('PLIMIT', '14'))]:
        tgt, offs = _pairs_for(e)
        if not offs:
            continue
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lh, _lw = render(NZ, e, txt, ctx)
        if not live or BD.classify(live):
            continue
        tested += 1
        # (a) remove EVERY answer the authority gives for that callee: the row must stop shipping, which is
        # what makes this rule load-bearing rather than decorative
        NZ.callee_param_frame_offset = (lambda en, n: (None if en == tgt and n in offs
                                                       else real(en, n)))
        try:
            gone, _gh, _gw = render(NZ, e, txt, ctx)
        finally:
            NZ.callee_param_frame_offset = real
        if gone is None or BD.classify(gone):
            load_bearing += 1
        else:
            misses.append('%s: still native with every answer for callee 0x%s removed' % (e, tgt))
        # (b) where the site carries a push list, the word must be the one at element off/4-1
        words = _words(txt, live)
        if words:
            for nm, off in sorted(offs.items()):
                k = off // 4 - 1
                if not (0 <= k < len(words)):
                    continue
                strict += 1
                w = words[k].replace(' ', '')
                flat = live.replace(' ', '')
                if w in flat or ('(uint32_t)(uintptr_t)(%s)' % w) in flat \\
                        or ('(uintptr_t)%s' % w) in flat or ('xi_ld32(pnx_sp0+(%d))' % off) in flat:
                    strict_ok += 1
                else:
                    misses.append('%s: callee 0x%s param %s should be %r (element %d of %d) and the call '
                                  'does not carry it' % (e, tgt, nm, words[k][:50], k, len(words)))
    NZ.callee_param_frame_offset = real
    ok = tested >= 3 and load_bearing == tested and strict_ok == strict and not misses
    RESULTS['predicate'] = (ok, '%d row(s) tested: %d stop shipping when every answer the authority gives '
                                'for the callee is removed; %d/%d push-list positions carry the exact word '
                                'it named%s'
                            % (tested, load_bearing, strict_ok, strict,
                               (' :: ' + ' | '.join(misses[:3])) if misses else ''))
    return ok


'''

src = open(P, encoding='utf-8', newline='').read()
i = src.index('def _reg(tgt):')
j = src.index('def arm_can_fail():')
out = src[:i] + NEW + src[j:]
compile(out, P, 'exec')
shutil.copy2(P, P + '.bak3')
io.open(P, 'w', encoding='utf-8', newline='').write(out)
print('rewrote shape+predicate arms (third attempt) of %s' % os.path.basename(P))
