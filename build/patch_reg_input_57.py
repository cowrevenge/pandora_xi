"""Pass 57: name a callee's register input from the caller's machine input, and learn two spellings.

`callee 0xX reads/writes machine registers` is the largest remaining single sentence in the census -
build/price_regsent_57.py counts 2,408 rows, and the generator's own tail says why:

    the callee declares in_ebp, in_esi, ... and callee register input in_esi has no value the caller
    can name, and this call was enabled by aligning the block-entry selector, so 0u would be invented
    state rather than preserved behaviour

fill_reg_tail (nativeize.py:1289) names a register input from three sources in a fixed order - the value
the call helper named at the site, a local the caller declares, then either 0u (logged) or, on the strict
path, a refusal. Two things are missing, and BOTH are placed so that no installed unit's text can drift:

  A  a register the callee reads and the caller never owns. The names it cannot name are the callee-saved
     ones and the flags: ebp 469, esi 318, edi 180, ebx 171, df 136, eax 133, ecx 80 rows. If the caller
     neither declares nor assigns that register, it cannot have changed it, so the value the callee sees
     at the call IS the value the caller arrived with - which is exactly what a machine input parameter
     already means in this generator (the read pass turns a `g->esi` into `in_esi` and the shim fills it
     from the Guest). So this is not a new kind of guess; it is the source that already exists for a
     register the caller READS, applied to a register the CALLEE reads. The hook is consulted ONLY on the
     strict path - the one that refuses today - so every path that ships today (including the 0u fallback
     pass 18 shipped on) keeps its exact text and no judged gold row can move.

  B  the callee's header spelling of the same slot: `callee_eax`, `entry_esi` (135 rows). Pass 18 learned
     the bare `eax` spelling; these two prefixes are the same slot written by the same tool and were
     never added to the test, so the row dies at 'neither a register slot we model nor a call argument'.

The hook records WHY it declined on its own function attribute (fill_reg_tail is module level and the
hook is a closure, so an attribute on the function is the one place both can reach), and the refusal
quotes it - a refusal that cannot say which of its own tests rejected the value is not a diagnosis, and
the census groups on that sentence. The hook also has to be transactional: it registers a parameter on
the caller's signature, and a call declined afterwards must not leave that parameter behind.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak57reg'

MARKERS = (
    ('fill_reg_tail signature', 'strict_inputs=False, reg_fallback=None):'),
    ('B spelling', "re.fullmatch(r'(callee|entry)_(eax|ecx|edx|ebx|esi|edi|ebp)', pn)"),
    ('B note', 'recognised the callee header spelling'),
    ('A hook consulted', 'if reg_fallback is not None:'),
    ('A answer used', "from the caller '"),
    ('the hook defined', 'def _machine_reg_input(reg):'),
    ('the reason travels', "_machine_reg_input.why ="),
    ('the refusal quotes it', "getattr(reg_fallback, 'why', '')"),
    ('conv_args takes it', 'selector_present=False,\n                  reg_fallback=None):'),
    ('callN passes it', 'reg_fallback=_machine_reg_input'),
    ('the registration is transactional', '_inreg_snapshot = dict(in_regs)'),
    ('fill_reg_tail called with it', 'strict_inputs=_aligned, reg_fallback=reg_fallback'),
)

HUNKS = [
    # 1 - fill_reg_tail gains the hook parameter
    ("""def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False):""",
     """def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None):""", 1),

    # 2 - PASS 57 B: the callee_/entry_ spelling
    ("""        if (pn.startswith('in_') or pn.startswith('machine_')
                or pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')):
            reg = (pn if pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
                   else pn.split('_', 1)[1])""",
     """        # PASS 57 B: the callee's own header also spells the same slot `callee_eax` or `entry_esi`.
        # Pass 18 learned the bare `eax` spelling; these two prefixes were never added to the test, so
        # the row dies at 'neither a register slot we model nor a call argument' for a name this
        # generator wrote itself.
        _sp = (re.fullmatch(r'(callee|entry)_(eax|ecx|edx|ebx|esi|edi|ebp)', pn)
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
            else:
                reg = pn.split('_', 1)[1]""", 1),

    # 3 - PASS 57 A: consult the hook, but ONLY where the code refuses today, and say why
    ("""                if strict_inputs:
                    # The 0u fallback below is what pass 18 shipped units on, and it is a guess.""",
     """                if strict_inputs:
                    # PASS 57 A: before refusing, ask the caller's machine input. This is the ONLY
                    # place the hook is consulted, and that placement is the safety of the whole rule:
                    # every path that ships today (including the 0u fallback below) keeps its exact
                    # text, so no installed unit - and above all no judged gold row - can move.
                    if reg_fallback is not None:
                        _fb = reg_fallback(reg)
                        if _fb:
                            vals.append(_fb)
                            notes.append('gives the callee its register input %s from the caller '
                                         'machine input %s: the caller neither declares nor assigns '
                                         'that register, so the value at the call is the value it '
                                         'arrived with (the shim fills it from the Guest)'
                                         % (reg, _fb))
                            continue
                    # The 0u fallback below is what pass 18 shipped units on, and it is a guess.""", 1),

    ("""                    return None, ('callee register input %s has no value the caller can name, and '
                                  'this call was enabled by aligning the block-entry selector, so 0u '
                                  'would be invented state rather than preserved behaviour' % pn)""",
     """                    return None, ('callee register input %s has no value the caller can name '
                                          '(%s), and this call was enabled by aligning the block-entry '
                                          'selector, so 0u would be invented state rather than '
                                          'preserved behaviour'
                                          % (pn, getattr(reg_fallback, 'why', '')
                                             or 'no reason recorded'))""", 1),

    # 4 - the hook, and conv_args learning to take one
    ("""    def conv_args(ent, supplied, tgt, helper, regvals=None, selector_present=False):
        \"\"\"Convert supplied arguments to the types the callee actually declares.\"\"\"""",
     """    def _machine_reg_input(reg):
        \"\"\"PASS 57 A: a machine input parameter for a register the CALLER never owns.

        Returns a parameter name, or None when the caller cannot be trusted to have left the register
        alone - recording WHICH test said so on the function's own `why` attribute, because the hook
        is a closure here while fill_reg_tail is module level and the refusal has to quote it. The two
        ownership tests are the same ones fill_reg_tail's own source uses, so a caller that declares
        or assigns the register keeps supplying its own value. An input the caller ALREADY takes for
        that register is the answer rather than a collision: the first version treated it as a
        collision and refused rows for want of the value it was already holding.
        \"\"\"
        if not reg or not re.fullmatch(r'[A-Za-z_]\\w*', reg):
            _machine_reg_input.why = 'the name is not a simple register'
            return None
        _plain = re.sub(r'/\\*.*?\\*/', ' ', out, flags=re.S)
        _plain = re.sub(r'//[^\\n]*', ' ', _plain)
        if reg in body_declared_names(_plain) \\
                or re.search(r'(?<![\\w.])%s\\s*=' % re.escape(reg), _plain):
            _machine_reg_input.why = 'the caller declares or assigns ' + reg
            return None                       # the caller owns it; its value is the authority
        taken = (set(in_regs) | {self_var} | set(param_names) | set(types)
                 | {v for v, _o in stack_args_vars}
                 | {n for n, _c, _w in frame_args.values()}
                 | set(out_regs))
        for _nm, _rg in sorted(in_regs.items()):
            if _rg == reg and re.fullmatch(r'(?:in|machine)_[A-Za-z_]\\w*', _nm):
                _machine_reg_input.why = 'the caller already takes ' + _nm + ' for it'
                return _nm
        for cand in ('in_' + reg, 'machine_' + reg):
            if cand in taken:
                continue
            _machine_reg_input.why = 'registered ' + cand + ' on the caller'
            in_regs[cand] = reg               # the parameter loop and the shim already do the
            return cand                       # work for a name registered this way
        _machine_reg_input.why = ('the names in_' + reg + ' and machine_' + reg
                                  + ' are both taken on this caller')
        return None

    def conv_args(ent, supplied, tgt, helper, regvals=None, selector_present=False,
                  reg_fallback=None):
        \"\"\"Convert supplied arguments to the types the callee actually declares.\"\"\"""", 1),

    # 5 - callN_sub: pass the hook, and roll its registrations back if the call declines
    ("""        _conv = conv_args(ent, supplied, tgt, helper, regvals, selector_present=_selector_present)
        if _conv is None:""",
     """        # the hook registers a parameter on the caller's signature; if the call is then declined for
        # another reason it must not stay, or the emitted signature and the shim's marshalling change
        # for a call that never happened
        _inreg_snapshot = dict(in_regs)
        _conv = conv_args(ent, supplied, tgt, helper, regvals, selector_present=_selector_present,
                          reg_fallback=_machine_reg_input)
        if _conv is None:
            for _k57 in [k for k in in_regs if k not in _inreg_snapshot]:
                del in_regs[_k57]
        if _conv is None:""", 1),

    # 6 - the block-entry-aligned call site inside conv_args gets the hook
    ("""                                        strict_inputs=_aligned)""",
     """                                        strict_inputs=_aligned, reg_fallback=reg_fallback)""", 1),
]


def _read(p):
    return open(p, encoding='utf-8', newline='').read()


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    revert = '--revert' in sys.argv
    src = _read(TARGET)
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted %s' % os.path.basename(TARGET))
        return 0
    bad = []
    for before, _after, want in HUNKS:
        got = src.count(before)
        if got != want:
            bad.append('expected %d, found %d for anchor %r' % (want, got, before[:80]))
    if bad:
        print('REFUSING to patch:')
        for b in bad:
            print('  ' + b)
        return 1
    shutil.copyfile(TARGET, BAK)
    for before, after, _w in HUNKS:
        src = src.replace(before, after, 1)
    _write(TARGET, src)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        print('py_compile failed, restored:\n%s' % exc)
        return 1
    for label, needle in MARKERS:
        if needle not in src:
            shutil.copyfile(BAK, TARGET)
            print('MARKER MISSING, restored: %s (%s)' % (label, needle))
            return 1
    print('patched nativeize.py (%d hunks); py_compile clean; %d markers present'
          % (len(HUNKS), len(MARKERS)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
