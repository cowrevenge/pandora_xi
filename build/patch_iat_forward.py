r"""Pass 22: call through a word whose ADDRESS is known at compile time.

The refused shape is

    const uint32_t target = rd32(COW_IMG(0x10329188u));   // an IAT slot; the ADDRESS is a constant
    cow_stdcall(g, target, 1u, arg);

The generator refuses it because it can only make a real call when the target resolves to a native unit,
and an import is not one. But the unknown thing is the CALLEE, not the word: the site states the address of
the word, the convention (stdcall/cdecl) and the stack-argument count, and in the 32-bit judge build a game
address IS a real pointer - the premise the whole harness rests on. So the native form is a call through a
function-pointer type built from what the site itself states, and every claim in it is the sites own:

    ((uint32_t (*)(uint32_t))(uintptr_t)target)(arg)

What this deliberately does NOT claim: that the callee ignores the registers the guest set (eax above), so
the loss is logged as a hazard and the judge decides the row. And it does not fire unless the word is
declared once and never reassigned, the stated count matches the argument expressions, and no argument still
carries guest plumbing.

The declaration is matched by stripping the wrapping parentheses and then requiring the result to be ONE
load of ONE constant address. That matters: by the time this runs, earlier passes have rewritten the vendors
spelling into ours AND wrapped it, and the line is

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329188u));

A pattern that insists the value begin with `rd32(` / `XI_GLOBAL(` matches none of them - which is exactly
what happened first time (0 of 47 rows), and the reason this is written loosely and checked narrowly.

Measured population (build/price_iat_forward_22.py): 43 rows with at least one such site, 28 of them calling
an IAT slot. One of those, 0x1031d077 at 34 lines, is the only thing between a chain and the 914 rows that
hang off it.

USAGE  python build/patch_iat_forward.py            apply
       python build/patch_iat_forward.py --revert    restore the .bak
"""
import io
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak-pass22-iatfwd'

BEFORE = r"""    for _round in range(4):
        sites = sorted(list(find_call_sites(out)), key=lambda a: a[3], reverse=True)
"""

AFTER = r"""    # --- calls through a word whose ADDRESS is a compile-time constant (an IAT slot, or a function
    # pointer stored in .data). build/patch_iat_forward.py states the claim: the callee is unknown but
    # the site gives the address of the word, the convention and the stack-argument count, and in the
    # 32-bit judge build the words value is a real pointer. Everything this does not know is logged.
    def iat_forward(txt):
        n_done = 0
        pos = 0
        while True:
            m = re.search(r'\bcow_(stdcall|cdecl)\s*\(', txt[pos:])
            if not m:
                break
            s = pos + m.start()
            i = pos + m.end() - 1
            j = _balanced_args(txt, i)
            if j < 0:
                pos = i
                continue
            parts = [x.strip() for x in split_args(txt[i + 1:j - 1])]
            helper = m.group(1)
            if len(parts) < 2 or parts[0] != 'g':
                pos = j
                continue
            tgt = parts[1]
            if not re.fullmatch(r'[A-Za-z_]\w*', tgt):
                pos = j
                continue
            # loosely matched, then checked narrowly: the value may be wrapped in parentheses by the
            # passes that ran before this one (`= (XI_GLOBAL(uint32_t, 0x10329188u));`), and a pattern
            # that insisted on an exact prefix matched none of them
            decl = re.search(r'(?m)^\s*(?:const\s+)?(?:uint32_t|uintptr_t|unsigned(?:\s+int)?)'
                             r'\s+%s\s*=\s*(.+?)\s*;' % re.escape(tgt), txt)
            if not decl:
                pos = j
                continue
            rhs = decl.group(1).strip()
            while rhs.startswith('(') and rhs.endswith(')'):
                inner = rhs[1:-1].strip()
                if inner.count('(') != inner.count(')'):
                    break
                rhs = inner
            am = re.fullmatch(r'(?:rd32\(\s*COW_IMG\(\s*|XI_GLOBAL\(\s*uint32_t\s*,\s*)'
                              r'0x([0-9a-fA-F]+)u?\s*\)+', rhs)
            if not am:
                pos = j
                continue
            addr = int(am.group(1), 16)
            # the word must be written only by its own declaration, or the pointer we call is not the
            # one this site read
            if len(re.findall(r'(?<![\w.])%s\s*=[^=]' % re.escape(tgt), txt)) != 1:
                pos = j
                continue
            rest = parts[2:]
            cnt = None
            for k, p in enumerate(rest):
                if re.fullmatch(r'\d+u?', p):
                    cnt = int(p.rstrip('u'))
                    args = rest[k + 1:]
                    break
            else:
                args = rest
            if cnt is None or cnt != len(args):
                hazards.append('0x%x: left the call through %s alone (the stated argument count %s '
                               'does not match the %d expression(s) written)'
                               % (addr, tgt, cnt, len(args)))
                pos = j
                continue
            if any(re.search(r'\brd\d+\(|\bwr\d+\(|\bg->|\bsp0\b|COW_IMG|cow_', a) for a in args):
                hazards.append('0x%x: left the call through %s alone (an argument still carries guest '
                               'plumbing)' % (addr, tgt))
                pos = j
                continue
            proto = ', '.join(['uint32_t'] * cnt) if cnt else 'void'
            # THIS rule states the callees parameter types (every one uint32_t, which is what the
            # 32-bit caller had), so this rule owns the crossing: an argument the body proved is a
            # pointer has to arrive as the VALUE the guest kept in a register. Through uintptr_t, not
            # a bare (uint32_t), which is the pointer-width truncation this build forbids - the same
            # form conv_args uses for a named call. Without it x64 says 'incompatible pointer to
            # integer conversion passing const unsigned char * to parameter of type uint32_t'.
            #
            # `_is_ptr_expr` alone was not enough and x64 caught it: it knows the names this generator
            # TYPED, but the frame pass declares its own pointer locals here (`const unsigned char
            # *out_addr = pnx_sp0 + (-4);`), and this unit forwards exactly one of those. So scan the
            # body for star-declared names too - the same gap conv_args documents at its own site.
            _star_names = {m.group(1) for m in re.finditer(
                r'(?m)^\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)*'
                r'[A-Za-z_]\w*\s*(?:(?:const|volatile)\s+)*\*\s*([A-Za-z_]\w*)\s*=', txt)}

            def _forward_is_ptr(a):
                if _is_ptr_expr(a):
                    return True
                m = re.match(r'\s*([A-Za-z_]\w*)', a)
                return bool(m and m.group(1) in _star_names)

            _xargs, _ncross = [], 0
            for _a in args:
                if _forward_is_ptr(_a) and '(uintptr_t)' not in _a:
                    _xargs.append('(uint32_t)(uintptr_t)(%s)' % _a)
                    _ncross += 1
                else:
                    _xargs.append(_a)
            if _ncross:
                hazards.append('%d forwarded argument(s) crossed from a typed pointer to the integer '
                               'the forwarded call declares (the rule states that prototype, so it '
                               'takes responsibility for the crossing)' % _ncross)
            repl = '((uint32_t (*)(%s))(uintptr_t)%s)(%s)' % (proto, tgt, ', '.join(_xargs))
            txt = txt[:s] + repl + txt[j:]
            hazards.append('0x%x: calls through the word %s as a function of %d argument(s) (%s). The '
                           'address of the word is a compile-time constant, the site states the '
                           'convention and the count, and in the 32-bit judge build its value is a real '
                           'pointer; what the guest also put in eax/ecx/edx before the call does not '
                           'travel, which is why the judge and not this rule decides the row'
                           % (addr, tgt, cnt, helper))
            n_done += 1
            pos = s + len(repl)
        return txt, n_done

    out, _iat_n = iat_forward(out)
    for _round in range(4):
        sites = sorted(list(find_call_sites(out)), key=lambda a: a[3], reverse=True)
"""

HUNKS = [(BEFORE, AFTER)]


def main():
    revert = '--revert' in sys.argv[1:]
    if not os.path.exists(TARGET):
        print('no %s' % TARGET)
        return 1
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s - nothing to revert' % BAK)
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted nativeize.py from %s' % os.path.basename(BAK))
        return 0
    text = io.open(TARGET, encoding='utf-8').read()
    for i, (b, a) in enumerate(HUNKS, 1):
        n = text.count(b)
        if n != 1:
            print('HUNK %d NOT UNIQUE: %d matches; nothing written' % (i, n))
            return 1
        if text.count(a) > 0:
            print('HUNK %d ALREADY APPLIED - revert first' % i)
            return 1
    shutil.copyfile(TARGET, BAK)
    for b, a in HUNKS:
        text = text.replace(b, a, 1)
    try:
        with io.open(TARGET, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                       # noqa: BLE001
        shutil.copyfile(BAK, TARGET)
        print('failed, restored: %s' % exc)
        return 1
    print('patched nativeize.py (%d hunks, py_compile clean)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
