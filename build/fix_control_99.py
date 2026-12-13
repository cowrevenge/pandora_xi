"""Rewrite the shape and predicate arms of build/control_frame_99.py.

The first version keyed both arms on `cow_bridge_` in the VENDOR text and on guessing parameter names from a
regex. Neither row shape exists here (these are cow_thiscall / cow_cdecl sites, and the names come from the
callee's header, not the caller's text), so both arms reported zero work - which is an arm that cannot fail,
the exact thing this grind keeps getting caught by.

shape       now SABOTAGES the generator: monkeypatch the authority to return None (the row must then refuse,
            proving it depends on the rule) and to return off+4 (the emitted call must change to the OTHER
            word the site pushed, and only call lines may move). A rule that ignored the authority would be
            caught by the second half.
predicate   asks the authority for the callee's DECLARED parameters (nativeize.callee_params, the same source
            the refusal sentence came from) and requires the shipped call to contain the word it named, in
            either its plain or its pointer-crossed form.
"""
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'control_frame_99.py')
NEW = '''def arm_shape():
    """Sabotage the AUTHORITY: the emitted call must follow it, and only call lines may move."""
    import difflib
    ctx = P52.ctx()
    real = NZ.callee_param_frame_offset
    defects = []
    depends = followed = inspected = 0
    for e in class_rows()[:int(os.environ.get('SLIMIT', '14'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lh, _lw = render(NZ, e, txt, ctx)
        if not live:
            continue
        words = []
        for m in PUSHED_RE.finditer(txt):
            words += [w.strip() for w in NZ.split_args(m.group(1)) if w.strip()]
        pairs = []
        for tgt in sorted(set(re.findall(r'0x([0-9a-fA-F]{8})', txt))):
            try:
                hdr = None
                decl = NZ.callee_params(hdr, 'cow_%s' % tgt) if hasattr(NZ, 'callee_params') else None
            except Exception:                                    # noqa: BLE001
                decl = None
            for nm in (decl or []):
                if not re.fullmatch(r'[A-Za-z_]\\w*', nm or ''):
                    continue
                try:
                    off = real(tgt, nm)
                except Exception:                                # noqa: BLE001
                    off = None
                if off is not None and off >= 4 and off % 4 == 0:
                    k = off // 4 - 1
                    if 0 <= k < len(words) and k + 1 < len(words):
                        pairs.append((tgt, nm, off, k))
        if not pairs:
            continue
        inspected += 1
        tgt0, nm0, off0, k0 = pairs[0]
        # (a) take the authority away: the row must stop shipping - it depends on THIS rule
        NZ.callee_param_frame_offset = (lambda en, n: None if (en, n) == (tgt0, nm0) else real(en, n))
        try:
            off_live, _oh, _ow = render(NZ, e, txt, ctx)
        finally:
            NZ.callee_param_frame_offset = real
        if off_live is not None and not BD.classify(off_live):
            defects.append('%s: still native with the authority silenced for %s of callee 0x%s'
                           % (e, nm0, tgt0))
        else:
            depends += 1
        # (b) move the offset by one word: the emitted call must follow to the OTHER pushed word, and only
        #     call lines may change
        NZ.callee_param_frame_offset = (
            lambda en, n: (off0 + 4) if (en, n) == (tgt0, nm0) else real(en, n))
        try:
            sh_live, _sh, _sw = render(NZ, e, txt, ctx)
        finally:
            NZ.callee_param_frame_offset = real
        if sh_live is None or BD.classify(sh_live):
            # a shifted offset can legitimately make the unit unbuildable; that is still the rule obeying
            # the authority, so it counts as followed only if the text moved at all
            if sh_live == live:
                defects.append('%s: shifting the offset changed nothing - the value did not come from '
                               'the authority' % e)
            followed += 1
            continue
        moved = [l for l in difflib.unified_diff(live.splitlines(), sh_live.splitlines(),
                                                 lineterm='', n=0)
                 if l[:1] in ('+', '-') and l[:3] not in ('---', '+++')]
        if not moved:
            defects.append('%s: the offset moved but the emitted text did not' % e)
            continue
        bad = [l for l in moved
               if not any(h in l for h in ('cow_thiscall', 'cow_cdecl', 'cow_call_regs', 'cow_stdcall',
                                           'cow_fastcall', 'cow_bridge', 'cow_tailcall'))]
        if bad:
            defects.append('%s: shifting the offset moved a NON-call line: %s' % (e, bad[0][1:].strip()[:110]))
        else:
            followed += 1
    NZ.callee_param_frame_offset = real
    ok = inspected >= 3 and depends >= 2 and followed >= 2 and not defects
    RESULTS['shape'] = (ok, '%d row(s) sabotaged at the authority: %d stop shipping when it is silenced, '
                            '%d follow it when the offset moves (only call lines changed); %d defect(s)%s'
                        % (inspected, depends, followed, len(defects),
                           (' :: ' + ' | '.join(defects[:3])) if defects else ''))
    return ok


def arm_predicate():
    """Ask the AUTHORITY for the callee\\'s declared parameters and check the shipped call obeyed it."""
    ctx = P52.ctx()
    asked = agreed = disagree = 0
    for e in class_rows()[:int(os.environ.get('PLIMIT', '14'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lh, _lw = render(NZ, e, txt, ctx)
        if not live or BD.classify(live):
            continue
        words = []
        for m in PUSHED_RE.finditer(txt):
            words += [w.strip() for w in NZ.split_args(m.group(1)) if w.strip()]
        if not words:
            continue
        for tgt in sorted(set(re.findall(r'0x([0-9a-fA-F]{8})', txt))):
            try:
                decl = NZ.callee_params(None, 'cow_%s' % tgt) or []
            except Exception:                                    # noqa: BLE001
                decl = []
            for nm in decl:
                if not nm or not re.fullmatch(r'[A-Za-z_]\\w*', nm):
                    continue
                try:
                    off = NZ.callee_param_frame_offset(tgt, nm)
                except Exception:                                # noqa: BLE001
                    off = None
                if off is None or off < 4 or off % 4:
                    continue
                k = off // 4 - 1
                if not (0 <= k < len(words)):
                    continue
                asked += 1
                w = words[k]
                plain = w.replace(' ', '')
                crossed = ('(uint32_t)(uintptr_t)(%s)' % w).replace(' ', '')
                if plain in live.replace(' ', '') or crossed in live.replace(' ', '') \\
                        or ('(uintptr_t)%s' % w).replace(' ', '') in live.replace(' ', ''):
                    agreed += 1
                else:
                    disagree += 1
                    if disagree <= 4:
                        print('   PREDICATE: %s callee 0x%s param %s: the authority says [sp0+0x%x] = '
                              'element %d = %r and the shipped call does not carry it'
                              % (e, tgt, nm, off, k, w[:60]))
    ok = asked >= 3 and disagree == 0
    RESULTS['predicate'] = (ok, 'asked the shipping callee_param_frame_offset %d time(s) about declared '
                                'parameters: the emitted call carries the word it named %d time(s), %d '
                                'disagreement(s)' % (asked, agreed, disagree))
    return ok


'''

src = open(P, encoding='utf-8', newline='').read()
i = src.index('def arm_shape():')
j = src.index('def arm_can_fail():')
out = src[:i] + NEW + src[j:]
compile(out, P, 'exec')
if os.path.exists(P + '.bak'):
    os.remove(P + '.bak')
shutil = __import__('shutil')
shutil.copy2(P, P + '.bak')
io.open(P, 'w', encoding='utf-8', newline='').write(out)
print('rewrote the shape and predicate arms of %s' % os.path.basename(P))
