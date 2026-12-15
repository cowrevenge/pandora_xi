"""Pass 181: a register the guest already held becomes an INPUT, and the later binding stays where it is.

Pass 180 measured the three `undeclared register` rows: the register is read at line 5..29 with NO write before
that use and NO `in_<reg>` anywhere in the unit, and the only declaration is far below with an initializer that
belongs to THAT point. So the missing thing is an input, not a scope fix - and hoisting the statement would have
asserted a value the guest did not have there.

This does the two edits that are actually faithful, and it does them only where the gate was about to refuse:

  1. the unit takes the register as a machine-register input (`in_<reg>`), the same registration the caller side
     already performs (see the `in_regs[pname] = r` loop), so `build_signature()` at :8200 - which runs AFTER this
     gate - puts it in the parameter list and the shim's `const uint32_t in_<reg> = g-><reg>;`;
  2. the body gets `uint32_t <reg> = in_<reg>;` at function scope, and the LATER declaration is demoted to a
     plain assignment (`<reg> = <rhs>;`) or deleted when it had no initializer. Without the demotion the top
     declaration and the existing one collide in the same scope - that redeclaration is the compile error this
     rule has to answer, and it is why a hoist alone could not work.

Everything else is fail-closed: the register may not also be an output (an `out_<reg>` raises a different
question), the candidate parameter name must be free of every collision the existing registration guards
against, the body must contain EXACTLY ONE whole-statement declaration of that register, that declaration must
declare only that name, and the inserted line must land directly after the function's opening brace. Anything
that fails keeps the refusal sentence exactly as it is today. The loop recomputes `_body_nc` after a change,
because pass 175 was killed by judging the next register against stale text.
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak181'

BEFORE = """        if _d and _d.start() < _u.start():
            continue
        return None, None, None, ('the body reads the register %s with nothing declaring it before '
                                  'the use (a pass removed or never emitted its declaration)' % _rg)"""

AFTER = """        if _d and _d.start() < _u.start():
            continue
        # PASS 181: the register was never bound, but the GUEST held it - it is the value this unit had at
        # entry, and this station already has a way to say that: a machine-register input. Register it here
        # (build_signature() runs after this gate, at :8200, so the parameter and the shim load both follow),
        # declare the local from it at function scope, and DEMOTE the later declaration to a plain assignment
        # so the two do not collide. The later binding keeps its position, so the value the guest put there
        # still arrives there; only the word the use reads is now the entry word, which is what it was.
        _pn181 = 'in_' + _rg
        _taken181 = (set(in_regs) | set(param_names) | set(out_regs) | _already_declared
                     | ({self_var} if self_var else set()))
        _ok181 = (_rg != self_var and _pn181 not in _taken181
                  and not re.search(r'(?<![\\w.])%s\\b' % _pn181, _body_nc))
        if _ok181:
            _dl181 = [_i181 for _i181, _l181 in enumerate(out.splitlines())
                      if re.match(r'^\\s*(?:const\\s+)?%s\\s+%s\\s*(?:=\\s*[^;]*)?;\\s*$'
                                  % (_TY162, re.escape(_rg)),
                                  re.sub(r'/\\*.*?\\*/', ' ', _l181))]
            if len(_dl181) != 1:
                _ok181 = False                       # two declarations: demoting one leaves the other
        else:
            _dl181 = []
        if _ok181:
            _lines181 = out.splitlines()
            _orig181 = _lines181[_dl181[0]]
            _mtxt181 = re.match(r'^(\\s*)(?:const\\s+)?%s\\s+%s\\s*(?:=\\s*([^;]*))?;\\s*$'
                                % (_TY162, re.escape(_rg)),
                                re.sub(r'/\\*.*?\\*/', ' ', _orig181))
            if not _mtxt181 or ',' in _mtxt181.group(0).split(_rg)[0]:
                _ok181 = False                       # a multi-name declaration is not ours to split
        if _ok181:
            _ind181, _rhs181 = _mtxt181.group(1), _mtxt181.group(2)
            _lines181 = out.splitlines()
            if _rhs181 is None:
                del _lines181[_dl181[0]]             # the top declaration covers it
            else:
                _lines181[_dl181[0]] = '%s%s = %s;' % (_ind181, _rg, _rhs181)
            # at THIS point in transpile(), out holds the STATEMENTS: the function header and its brace
            # are assembled later, so the first line ending in '{' is some nested block and a declaration put
            # there is invisible to a use outside it (measured on 0x10015bf0: clang said use of undeclared
            # identifier 'ecx' because the seed landed inside if (idx <= 3u) { ). Put it at the top of the
            # body, at that line's own indentation, and refuse rather than cut in front of a label or a case.
            _top181 = 0
            while _top181 < len(_lines181) and not _lines181[_top181].strip():
                _top181 += 1
            if _top181 >= len(_lines181):
                _ok181 = False                       # nothing to put anything before
            else:
                _head181 = _lines181[_top181].strip()
                if _head181.endswith('{') and '(' in _head181:
                    _top181 += 1                     # a definition line: the body begins after its brace
                elif not _head181.endswith(';'):
                    _ok181 = False                   # a label, a case, or something we would cut into
        if _ok181:
            _ind2 = _lines181[_top181][:len(_lines181[_top181]) - len(_lines181[_top181].lstrip())] if _top181 < len(_lines181) else '    '
            _lines181.insert(_top181, '%suint32_t %s = %s;' % (_ind2, _rg, _pn181))
            in_regs[_pn181] = _rg
            out = '\\n'.join(_lines181) + ('\\n' if out.endswith('\\n') else '')
            _already_declared.add(_rg)
            hazards.append(
                'takes %s as the machine-register input %s and seeds the local from it: this unit reads %s '
                'before anything writes it and never declares it, and the guest held that word at entry - the '
                'parameter the signature loop gives this unit is loaded from the Guest there (shim), so the '
                'use reads the entry value and the later binding still assigns what the guest assigned at its '
                'own point (the judge decides the row)' % (_rg, _pn181, _rg))
            _body_nc = re.sub(r'/\\*.*?\\*/', ' ', out, flags=re.S)
            _body_nc = re.sub(r'//[^\\n]*', ' ', _body_nc)
            if os.environ.get('PNX_INREG181_DEBUG'):
                print('  [181] %s: seeded %s = %s and demoted its later declaration'
                      % (entry, _rg, _pn181))
        elif os.environ.get('PNX_INREG181_DEBUG'):
            print('  [181] %s: %s DECLINED (%s)'
                  % (entry, _rg,
                     'output of this unit' if _rg in out_regs else
                     'collides with a name this unit owns' if _pn181 in (set(in_regs) | set(param_names) | _already_declared) else
                     'not exactly one declaration to demote' if len(_dl181) != 1 else
                     'unsafe splice point'))
            continue
        return None, None, None, ('the body reads the register %s with nothing declaring it before '
                                  'the use (a pass removed or never emitted its declaration)' % _rg)"""

HUNKS = [(BEFORE, AFTER, 1)]

MARKERS = [
    "PASS 181: the register was never bound, but the GUEST held it",
    "_pn181 = 'in_' + _rg",
    "'%suint32_t %s = %s;' % (_ind2, _rg, _pn181)",
    "takes %s as the machine-register input %s",
    "at THIS point in transpile(), out holds the STATEMENTS",
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def _apply(text, before, after, count):
    b, a = _nl(text, before), _nl(text, after)
    n = text.count(b)
    if n != count:
        raise SystemExit('anchor found %d time(s), expected %d:\\n%s' % (n, count, before[:200]))
    return text.replace(b, a, 1)


def _write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    revert = '--revert' in sys.argv
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            raise SystemExit('revert: no backup')
        for m in MARKERS:
            if _nl(text, m) not in text:
                raise SystemExit('revert: not present: %s' % m[:60])
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted from %s' % os.path.basename(BAK))
        return 0
    for m in MARKERS:
        if _nl(text, m) in text:
            raise SystemExit('already applied: %s' % m[:60])
    for (b, a, c) in HUNKS:
        _apply(text, b, a, c)                       # prove the anchor BEFORE touching the file
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for (b, a, c) in HUNKS:
        text = _apply(text, b, a, c)
    for m in MARKERS:
        if _nl(text, m) not in text:
            raise SystemExit('marker not written: %s' % m[:60])
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunk(s); py_compile ok; backup %s' % (len(HUNKS), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
