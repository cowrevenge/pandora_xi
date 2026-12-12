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

AFTER = '    # --- calls through a word whose ADDRESS is a compile-time constant (an IAT slot, or a function\n    # pointer stored in .data). build/patch_iat_forward.py states the claim: the callee is unknown but\n    # the site gives the address of the word, the convention and the stack-argument count, and in the\n    # 32-bit judge build the words value is a real pointer. Everything this does not know is logged.\n    # The three forms, stated as an address ladder. EVIDENCE for what each spelling means is\n    # src/native/include/xi_native.h:64: `XI_GLOBAL(type, a)` expands to\n    # `*(volatile type *)(XI_BASE + (uintptr_t)(uint32_t)(a))`, so it is ALREADY a load; `COW_IMG(0xX)` is\n    # the bare address, no load. By the time this rule runs the earlier passes have rewritten a lifts own\n    # `rd32(COW_IMG(0xX))` into `(XI_GLOBAL(uint32_t, 0xX))` and a nested read into\n    # `xi_ld32(XI_GLOBAL(...))`, so both spellings of every rung occur and each must be labelled with how\n    # many times the guest loads - not one step deeper than it is.\n    _FWD_ADDR = r\'COW_IMG\\(\\s*0x([0-9a-fA-F]+)u?\\s*\\)\'\n    _FWD_GLB = r\'\\(?\\s*XI_GLOBAL\\(\\s*uint32_t\\s*,\\s*0x([0-9a-fA-F]+)u?\\s*\\)\\s*\\)?\'\n    _FWD_LOAD = r\'(?:rd32|xi_ld32)\'\n\n    def forward_target_kind(tgt):\n        """Classify a call site that states its target instead of naming a local.\n\n        Returns (address, a sentence describing the claim) or None. Every form is exactly one\n        compile-time constant address; the difference is how many times the guest loads through it, and\n        that is what the returned sentence says, because the judge needs to know which claim to test.\n        """\n        t = (tgt or \'\').strip()\n        while t.startswith(\'(\') and t.endswith(\')\') and t.count(\'(\') == t.count(\')\'):\n            t = t[1:-1].strip()\n        # The ladder, built one load at a time. It was first written as one = LOAD(CONST) | CONST, which\n        # made a NO-load site match the \'one load\' pattern and a ONE-load site match the \'two loads\'\n        # pattern - every forwarded call was labelled one step deeper than it is, and the sentence is what\n        # tells the judge which claim to test. The classifier arm in build/control_forward_direct.py\n        # (SHAPE_CASES) is what caught it, because a real-row arm only ever sees the common form.\n        one = r\'(?:%s\\(\\s*%s\\s*\\)|%s)\' % (_FWD_LOAD, _FWD_ADDR, _FWD_GLB)\n        two = r\'%s\\(\\s*%s\\s*\\)\' % (_FWD_LOAD, one)\n        m = re.fullmatch(two, t)\n        if m:\n            addr = next(g for g in m.groups() if g)\n            return int(addr, 16), (\'two loads: the callee is the word stored at the value stored at \'\n                                   \'0x%s (a dispatch table read)\' % addr)\n        m = re.fullmatch(one, t)\n        if m:\n            addr = next(g for g in m.groups() if g)\n            return int(addr, 16), (\'one load: the callee is the word stored at 0x%s\' % addr)\n        m = re.fullmatch(_FWD_ADDR, t)\n        if m:\n            addr = m.group(1)\n            return int(addr, 16), (\'no load: the callee IS the address 0x%s, a fragment this generator \'\n                                   \'has not made native, so the call reaches the original code at that \'\n                                   \'address in the judge build\' % addr)\n        return None\n\n    def forward_is_ptr(a, txt):\n        """Is this forwarded argument a host pointer? The pass-25 crossing, shared by both paths."""\n        if _is_ptr_expr(a):\n            return True\n        names = {m.group(1) for m in re.finditer(\n            r\'(?m)^\\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\\s+)*\'\n            r\'[A-Za-z_]\\w*\\s*(?:(?:const|volatile)\\s+)*\\*\\s*([A-Za-z_]\\w*)\\s*=\', txt)}\n        m = re.match(r\'\\s*([A-Za-z_]\\w*)\', a)\n        return bool(m and m.group(1) in names)\n\n    def iat_forward(txt):\n        n_done = 0\n        pos = 0\n        while True:\n            m = re.search(r\'\\bcow_(stdcall|cdecl)\\s*\\(\', txt[pos:])\n            if not m:\n                break\n            s = pos + m.start()\n            i = pos + m.end() - 1\n            j = _balanced_args(txt, i)\n            if j < 0:\n                pos = i\n                continue\n            parts = [x.strip() for x in split_args(txt[i + 1:j - 1])]\n            helper = m.group(1)\n            if len(parts) < 2 or parts[0] != \'g\':\n                pos = j\n                continue\n            tgt = parts[1]\n            # The rule was written against a site that names a local (`target`) and skipped every other\n            # shape, which is why 202 rows calling through `rd32(COW_IMG(0xX))` and 139 calling a\n            # constant address directly never reached it. Accept those forms too - the same claim, one\n            # compile-time constant address - by normalising them to the local-style path below.\n            _direct = None\n            if not re.fullmatch(r\'[A-Za-z_]\\w*\', tgt):\n                _direct = forward_target_kind(tgt)\n                if _direct is None:\n                    hazards.append(\'left the call through %s alone (the target is neither a local this \'\n                                   \'file can trace nor one of the three constant-addressed forms this \'\n                                   \'rule states)\' % tgt[:48])\n                    pos = j\n                    continue\n            # loosely matched, then checked narrowly: the value may be wrapped in parentheses by the\n            # passes that ran before this one (`= (XI_GLOBAL(uint32_t, 0x10329188u));`), and a pattern\n            # that insisted on an exact prefix matched none of them\n            if _direct:\n                addr, _kind = _direct\n                # Not every constant-addressed word holds a host pointer. An IMPORT slot is answered by the\n                # harness in the judge build (the vendor lift calls it with cow_stdcall and the harness\n                # intercepts), so the word itself holds what the loader left there, and a native call\n                # through it jumps to zero. The evidence is the booked verdict line, not an opinion: every\n                # row this rule released faults with `fault 0/-1073741819 @00000000` and `blocks=0/N`, i.e.\n                # side B called NULL before it reached a single site. The vendor lift names the import in a\n                # comment on the call line, which is how this gate sees it without touching the vendor.\n                _cmt = re.search(r\'/\\*\\s*([\\w.\\-]+![\\w@?]+)\\s*\\*/\', txt[j:j + 160])\n                if _cmt:\n                    hazards.append(\'%s: left the call through %s alone (the word is the IAT slot of %s, \'\n                                   \'which the judge harness answers rather than binds, so a native call \'\n                                   \'through it calls the value the loader left there)\'\n                                   % (_direct[1], tgt[:40], _cmt.group(1)))\n                    pos = j\n                    continue\n                cnt_and_args = None\n                rest = parts[2:]\n                for k, p in enumerate(rest):\n                    if re.fullmatch(r\'\\d+u?\', p):\n                        cnt_and_args = (int(p.rstrip(\'u\')), rest[k + 1:])\n                        break\n                if cnt_and_args is None or cnt_and_args[0] != len(cnt_and_args[1]):\n                    hazards.append(\'%s: left the call through %s alone (the stated argument count does \'\n                                   \'not match the expressions written)\' % (_direct[1], tgt[:40]))\n                    pos = j\n                    continue\n                cnt, args = cnt_and_args\n                if any(re.search(r\'\\brd\\d+\\(|\\bwr\\d+\\(|\\bg->|\\bsp0\\b|COW_IMG|cow_\', a)\n                       for a in args):\n                    hazards.append(\'%s: left the call through %s alone (an argument still carries guest \'\n                                   \'plumbing)\' % (_direct[1], tgt[:40]))\n                    pos = j\n                    continue\n                proto = \', \'.join([\'uint32_t\'] * cnt) if cnt else \'void\'\n                _xargs, _ncross = [], 0\n                for _a in args:\n                    if forward_is_ptr(_a, txt) and \'(uintptr_t)\' not in _a:\n                        _xargs.append(\'(uint32_t)(uintptr_t)(%s)\' % _a)\n                        _ncross += 1\n                    else:\n                        _xargs.append(_a)\n                repl = \'((uint32_t (*)(%s))(uintptr_t)%s)(%s)\' % (proto, tgt, \', \'.join(_xargs))\n                txt = txt[:s] + repl + txt[j:]\n                hazards.append(\'%s: calls through %s as a function of %d argument(s) (the target is \'\n                               \'stated at the site, not through a local). %s The address is a \'\n                               \'compile-time constant and in the 32-bit judge build the value is a real \'\n                               \'pointer; what the guest also put in eax/ecx/edx before the call does not \'\n                               \'travel, which is why the judge and not this rule decides the row\'\n                               % (_direct[1], tgt[:40], cnt, _direct[1]))\n                n_done += 1\n                pos = s + len(repl)\n                continue\n            decl = re.search(r\'(?m)^\\s*(?:const\\s+)?(?:uint32_t|uintptr_t|unsigned(?:\\s+int)?)\'\n                             r\'\\s+%s\\s*=\\s*(.+?)\\s*;\' % re.escape(tgt), txt)\n            if not decl:\n                pos = j\n                continue\n            rhs = decl.group(1).strip()\n            while rhs.startswith(\'(\') and rhs.endswith(\')\'):\n                inner = rhs[1:-1].strip()\n                if inner.count(\'(\') != inner.count(\')\'):\n                    break\n                rhs = inner\n            am = re.fullmatch(r\'(?:rd32\\(\\s*COW_IMG\\(\\s*|XI_GLOBAL\\(\\s*uint32_t\\s*,\\s*)\'\n                              r\'0x([0-9a-fA-F]+)u?\\s*\\)+\', rhs)\n            if not am:\n                pos = j\n                continue\n            addr = int(am.group(1), 16)\n            # the word must be written only by its own declaration, or the pointer we call is not the\n            # one this site read\n            if len(re.findall(r\'(?<![\\w.])%s\\s*=[^=]\' % re.escape(tgt), txt)) != 1:\n                pos = j\n                continue\n            rest = parts[2:]\n            cnt = None\n            for k, p in enumerate(rest):\n                if re.fullmatch(r\'\\d+u?\', p):\n                    cnt = int(p.rstrip(\'u\'))\n                    args = rest[k + 1:]\n                    break\n            else:\n                args = rest\n            if cnt is None or cnt != len(args):\n                hazards.append(\'0x%x: left the call through %s alone (the stated argument count %s \'\n                               \'does not match the %d expression(s) written)\'\n                               % (addr, tgt, cnt, len(args)))\n                pos = j\n                continue\n            if any(re.search(r\'\\brd\\d+\\(|\\bwr\\d+\\(|\\bg->|\\bsp0\\b|COW_IMG|cow_\', a) for a in args):\n                hazards.append(\'0x%x: left the call through %s alone (an argument still carries guest \'\n                               \'plumbing)\' % (addr, tgt))\n                pos = j\n                continue\n            proto = \', \'.join([\'uint32_t\'] * cnt) if cnt else \'void\'\n            # THIS rule states the callees parameter types (every one uint32_t, which is what the\n            # 32-bit caller had), so this rule owns the crossing: an argument the body proved is a\n            # pointer has to arrive as the VALUE the guest kept in a register. Through uintptr_t, not\n            # a bare (uint32_t), which is the pointer-width truncation this build forbids - the same\n            # form conv_args uses for a named call. Without it x64 says \'incompatible pointer to\n            # integer conversion passing const unsigned char * to parameter of type uint32_t\'.\n            #\n            # `_is_ptr_expr` alone was not enough and x64 caught it: it knows the names this generator\n            # TYPED, but the frame pass declares its own pointer locals here (`const unsigned char\n            # *out_addr = pnx_sp0 + (-4);`), and this unit forwards exactly one of those. So scan the\n            # body for star-declared names too - the same gap conv_args documents at its own site.\n            _star_names = {m.group(1) for m in re.finditer(\n                r\'(?m)^\\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\\s+)*\'\n                r\'[A-Za-z_]\\w*\\s*(?:(?:const|volatile)\\s+)*\\*\\s*([A-Za-z_]\\w*)\\s*=\', txt)}\n\n            def _forward_is_ptr(a):\n                if _is_ptr_expr(a):\n                    return True\n                m = re.match(r\'\\s*([A-Za-z_]\\w*)\', a)\n                return bool(m and m.group(1) in _star_names)\n\n            _xargs, _ncross = [], 0\n            for _a in args:\n                if _forward_is_ptr(_a) and \'(uintptr_t)\' not in _a:\n                    _xargs.append(\'(uint32_t)(uintptr_t)(%s)\' % _a)\n                    _ncross += 1\n                else:\n                    _xargs.append(_a)\n            if _ncross:\n                hazards.append(\'%d forwarded argument(s) crossed from a typed pointer to the integer \'\n                               \'the forwarded call declares (the rule states that prototype, so it \'\n                               \'takes responsibility for the crossing)\' % _ncross)\n            repl = \'((uint32_t (*)(%s))(uintptr_t)%s)(%s)\' % (proto, tgt, \', \'.join(_xargs))\n            txt = txt[:s] + repl + txt[j:]\n            hazards.append(\'0x%x: calls through the word %s as a function of %d argument(s) (%s). The \'\n                           \'address of the word is a compile-time constant, the site states the \'\n                           \'convention and the count, and in the 32-bit judge build its value is a real \'\n                           \'pointer; what the guest also put in eax/ecx/edx before the call does not \'\n                           \'travel, which is why the judge and not this rule decides the row\'\n                           % (addr, tgt, cnt, helper))\n            n_done += 1\n            pos = s + len(repl)\n        return txt, n_done\n\n    out, _iat_n = iat_forward(out)\n    for _round in range(4):\n        sites = sorted(list(find_call_sites(out)), key=lambda a: a[3], reverse=True)\n'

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
