"""Pass 92: recognise the fourth spelling of a callee's register slot - `saved_<reg>` - and require the
VENDOR to say so.

THE CLASS (live panel, 119 not-installed rows naming it; 99 of them with EVERY unnameable position of
that shape): `callee parameter saved_edx is neither a register slot we model nor a call argument`
(tools/nativeize.py:1632). fill_reg_tail already recognises a register slot under five spellings -
`in_<reg>`, `machine_<reg>`, bare `<reg>` (pass 18), `callee_<reg>` and `entry_<reg>` (pass 57 B) - because
those are names THIS generator wrote in the callee's header, so the name is the evidence. The sixth name
that appears is different in kind: `saved_edx` is Ghidra's vocabulary, not ours, and it appears in the
callee's lifted unit, which states exactly what it holds:

    vendor/cow_ffxi_disassembly/src/lifted/cow_101598a0.c
        15:  const uint32_t saved_edx = g->edx;        27:  g->edx = saved_edx;
    vendor/cow_ffxi_disassembly/src/lifted/cow_10118220.c
        19:  const uint32_t saved_ebx = g->ebx;        ...  46:  g->ebx = saved_ebx;

So a callee whose generated header takes `uint32_t saved_edx` is asking for the CALLER's value of edx - the
same slot, the same three sources the existing spelling rule already uses (the value the call helper named,
a local the caller declares or assigns, then the strict hook or the logged 0u). Nothing is invented; the
only change is that a name the vendor defines is now understood, and it is understood only where the vendor
line is present.

The bar is therefore deliberately higher than pass 57 B's: `callee_`/`entry_` are accepted on the name
(they are our spellings), `saved_` is accepted only on the callee's own lifted text saying
`<name> = g-><reg>;`. Fail closed: no lifted unit, no such line, or a register outside the seven GPRs, and
the position keeps the refusal it has today - including the `saved_esp`-style names that are frame
bookkeeping, not a register (the seven-GPR restriction is what excludes them).
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak92'

MARKERS = (
    'def callee_saved_reg_proved(',
    '_sp92 = None',
    'recognised the callee spelling %s as the register slot %s',
)

HUNKS = [
    # ---- A. the vendor-proof helper, module level so a control can ask the shipping one
    ("""def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None, tail_outs=None, tail_frame=False, frame=None):""",
     '''_SAVED92 = {}


def callee_saved_reg_proved(entry, name, reg):
    """PASS 92: does the callee's OWN lifted unit assign `name` from `g->reg`?

    `saved_edx` is the vendor's word for a register save, not this toolchain's, so the name alone is not
    the evidence it is for `in_edx` or `callee_edx`. What is evidence is the lifted unit stating it:

        const uint32_t saved_edx = g->edx;   ...   g->edx = saved_edx;

    which is the callee saying "this value is the caller's edx, and I am handing it back". Read the
    vendor text (read only, never written), require the exact statement for THIS name and THIS register,
    and cache it - the same callee is asked about from many call sites. Fail closed: no lifted unit, no
    such line, unreadable file -> False, and the caller keeps refusing.
    """
    if not entry or not name or not reg:
        return False
    key = (entry, name, reg)
    hit = _SAVED92.get(key)
    if hit is not None:
        return hit
    out = False
    for k in (entry, (entry or '').lstrip('0') or '0'):
        p = os.path.join(LIFTED, 'cow_%s.c' % k)
        if not os.path.exists(p):
            continue
        try:
            t = open(p, encoding='utf-8', errors='replace').read()
        except OSError:
            break
        t = re.sub(r'/\\*.*?\\*/', ' ', t, flags=re.S)
        t = re.sub(r'//[^\\n]*', ' ', t)
        out = bool(re.search(r'\\b%s\\b\\s*=\\s*g\\s*->\\s*%s\\s*;'
                             % (re.escape(name), re.escape(reg)), t))
        break
    _SAVED92[key] = out
    return out


def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None, tail_outs=None, tail_frame=False, frame=None):''',
     1),

    # ---- B. the spelling, gated on the vendor proof
    ("""        _sp = (re.fullmatch(r'(callee|entry)_(eax|ecx|edx|ebx|esi|edi|ebp)', pn)
               if not (pn.startswith('in_') or pn.startswith('machine_')) else None)
        if (pn.startswith('in_') or pn.startswith('machine_') or _sp
                or pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')):
            if pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
                reg = pn
            elif _sp:
                reg = _sp.group(2)
                # logged, so a control can see this call was served by the spelling rule: the names
                # live in the callee's header, not in the caller's lift
                notes.append('recognised the callee header spelling %s as the register slot %s'
                             % (pn, reg))
            else:""",
     '''        _sp = (re.fullmatch(r'(callee|entry)_(eax|ecx|edx|ebx|esi|edi|ebp)', pn)
               if not (pn.startswith('in_') or pn.startswith('machine_')) else None)
        # PASS 92: a fourth spelling of the same slot, and the only one that is NOT ours to trust.
        # `saved_R` is the vendor's name for a register save, so it is admitted only where the callee's
        # own lifted unit says `saved_R = g->R;` - see callee_saved_reg_proved. The seven GPRs only,
        # which is also what keeps `saved_esp` (frame bookkeeping, nativeize.py:1911) out.
        _sp92 = None
        if _sp is None and not (pn.startswith('in_') or pn.startswith('machine_')):
            _m92 = re.fullmatch(r'saved_(eax|ecx|edx|ebx|esi|edi|ebp)', pn)
            if _m92 and callee_saved_reg_proved(callee_entry, pn, _m92.group(1)):
                _sp92 = _m92
        if (pn.startswith('in_') or pn.startswith('machine_') or _sp or _sp92
                or pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')):
            if pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
                reg = pn
            elif _sp:
                reg = _sp.group(2)
                # logged, so a control can see this call was served by the spelling rule: the names
                # live in the callee's header, not in the caller's lift
                notes.append('recognised the callee header spelling %s as the register slot %s'
                             % (pn, reg))
            elif _sp92:
                reg = _sp92.group(1)
                notes.append('recognised the callee spelling %s as the register slot %s: its own lifted '
                             'unit assigns it from g->%s, so the caller owes exactly what an in_%s '
                             'position owes' % (pn, reg, reg, reg))
            else:''',
     1),
]


def main():
    text = open(TARGET, encoding='utf-8', newline='').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s' % BAK)
        open(TARGET, 'w', encoding='utf-8', newline='').write(
            open(BAK, encoding='utf-8', newline='').read())
        print('restored %s from %s' % (TARGET, BAK))
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
        got = text.count(before)
        if got != count:
            raise SystemExit('hunk %d anchors %d time(s), expected %d' % (i + 1, got, count))
        text = text.replace(before, after, count)
        if i == len(HUNKS) - 1:
            for mk in MARKERS:
                if mk not in text:
                    raise SystemExit('after all hunks the marker %r is absent' % mk)
    open(BAK, 'w', encoding='utf-8', newline='').write(
        open(TARGET, encoding='utf-8', newline='').read())
    compile(text, TARGET, 'exec')
    open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    print('patched %s (%d hunks), backup at %s' % (TARGET, len(HUNKS), BAK))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
