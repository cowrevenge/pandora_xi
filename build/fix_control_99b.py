"""Rewrite the shape and predicate arms of build/control_frame_99.py (second attempt).

Two input bugs made both arms report zero work, which is an arm that cannot fail:

  * callee_params(header_name, fname) reads the header WE wrote for the callee, so the arguments have to come
    from the registry entry (ent['header'], ent['name']) - not a guessed 'cow_<hex>' name;
  * the push list is not in the vendor text: the bridge's `(const CowU32[]){...}` is something the generator
    EMITS, so the words have to be read from the emitted unit as well as the lift.

shape       then sabotages the AUTHORITY: silence it for one (callee, parameter) and the row must stop
            shipping; move its offset by one word and the emitted call must follow to the OTHER word, with
            only call lines changed.
predicate   asks the authority about the callee's DECLARED parameters and requires the shipped call to carry
            the word it named, plain or pointer-crossed.
"""
import io
import os
import shutil

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'control_frame_99.py')
NEW = '''def _reg(tgt):
    ent = REGISTRY.get(tgt) or REGISTRY.get('0x%s' % tgt)
    return ent if isinstance(ent, dict) else None


def _decl(tgt):
    ent = _reg(tgt)
    if not ent:
        return []
    try:
        return NZ.callee_params(ent.get('header'), ent.get('name')) or []
    except Exception:                                            # noqa: BLE001
        return []


def _words(*texts):
    out = []
    for t in texts:
        if not t:
            continue
        for m in PUSHED_RE.finditer(t):
            out += [w.strip() for w in NZ.split_args(m.group(1)) if w.strip()]
    return out


def arm_shape():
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
        words = _words(txt, live)
        pairs = []
        for tgt in sorted(set(re.findall(r'0x([0-9a-fA-F]{8})', txt)
                              + re.findall(r'cow_bridge_([0-9a-fA-F]{8})', live))):
            for nm in _decl(tgt):
                if not nm or not re.fullmatch(r'[A-Za-z_]\\w*', nm):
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
        # (a) take the authority away for that ONE pair: the row must stop shipping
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
        # (b) move the offset by one word: the emitted call must follow to the OTHER pushed word
        NZ.callee_param_frame_offset = (
            lambda en, n: (off0 + 4) if (en, n) == (tgt0, nm0) else real(en, n))
        try:
            sh_live, _sh, _sw = render(NZ, e, txt, ctx)
        finally:
            NZ.callee_param_frame_offset = real
        if sh_live is None or BD.classify(sh_live):
            if sh_live == live:
                defects.append('%s: shifting the offset changed nothing - the value did not come from the '
                               'authority' % e)
                continue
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
                                           'cow_fastcall', 'cow_bridge', 'cow_tailcall', 'xi_', 'out_'))]
        if bad:
            defects.append('%s: shifting the offset moved a NON-call line: %s'
                           % (e, bad[0][1:].strip()[:110]))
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
    """Ask the AUTHORITY about the callee\\'s declared parameters and check the shipped call obeyed it."""
    ctx = P52.ctx()
    asked = agreed = disagree = 0
    for e in class_rows()[:int(os.environ.get('PLIMIT', '14'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lh, _lw = render(NZ, e, txt, ctx)
        if not live or BD.classify(live):
            continue
        words = _words(txt, live)
        if not words:
            continue
        flat = live.replace(' ', '')
        for tgt in sorted(set(re.findall(r'0x([0-9a-fA-F]{8})', txt)
                              + re.findall(r'cow_bridge_([0-9a-fA-F]{8})', live))):
            for nm in _decl(tgt):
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
                w = words[k].replace(' ', '')
                if w in flat or ('(uint32_t)(uintptr_t)(%s)' % w) in flat \\
                        or ('(uintptr_t)%s' % w) in flat:
                    agreed += 1
                else:
                    disagree += 1
                    if disagree <= 4:
                        print('   PREDICATE: %s callee 0x%s param %s: the authority says [sp0+0x%x] = '
                              'element %d = %r and the shipped call does not carry it'
                              % (e, tgt, nm, off, k, words[k][:60]))
    ok = asked >= 3 and disagree == 0
    RESULTS['predicate'] = (ok, 'asked the shipping callee_param_frame_offset %d time(s) about declared '
                                'parameters: the emitted call carries the word it named %d time(s), %d '
                                'disagreement(s)' % (asked, agreed, disagree))
    return ok


'''

src = open(P, encoding='utf-8', newline='').read()
i = src.index('def _reg(tgt):') if 'def _reg(tgt):' in src else src.index('def arm_shape():')
j = src.index('def arm_can_fail():')
out = src[:i] + NEW + src[j:]
compile(out, P, 'exec')
shutil.copy2(P, P + '.bak2')
io.open(P, 'w', encoding='utf-8', newline='').write(out)
print('rewrote shape+predicate arms (second attempt) of %s' % os.path.basename(P))
