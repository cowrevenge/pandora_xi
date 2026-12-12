r"""Pass 26: let the forwarded call state its target DIRECTLY, not only through a local.

The pass-22 rule turns `cow_stdcall(g, target, Nu, a1..aN)` into a call through a function-pointer type
when `target` is a LOCAL declared from one constant-addressed word. That is the shape it was written
against (1031d077), and it is the only shape it accepts: `if not re.fullmatch(r'[A-Za-z_]\w*', tgt)`
skips everything else. But the majority of the rows carrying the plumbing clause state the address at the
site instead of naming a local - 202 rows call through `rd32(COW_IMG(0xX))` and 139 through the constant
address itself - so the rule cannot see them at all.

This widens the SAME claim, not a new one. The three accepted target forms, and what each asserts:

  rd32(COW_IMG(0xX)) / XI_GLOBAL(uint32_t, 0xX)   the callee is the VALUE stored at the compile-time
                                                  constant address X (one load of a word).
  rd32(rd32(COW_IMG(0xX)))                        the callee is the word stored at the value stored at X:
                                                  a dispatch table, and still one constant address.
  COW_IMG(0xX)                                    the callee IS the address X (a call to a fragment the
                                                  generator has not made native, which in the judge build
                                                  is the original code at that address - the same
                                                  dependency the pass-22 rule already accepts for an IAT
                                                  slot, and the reason it is logged separately here).

Everything else the rule required stays required: the site must state an argument count and it must equal
the expressions written; no argument may still carry guest plumbing; the prototype is the rules own
(32-bit) claim, so the pointer crossing it added in pass 25 still applies. The helper set stays
stdcall/cdecl, the pair whose argument passing this rule can state honestly - thiscall puts the object in a
register the native call cannot carry, which is why pass 22 left it out and this patch does not quietly
add it.

USAGE  python build/patch_forward_direct.py            apply
       python build/patch_forward_direct.py --revert    restore the .bak
"""
import io
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak-pass26-forwarddirect'

B1 = """            tgt = parts[1]
            if not re.fullmatch(r'[A-Za-z_]\\w*', tgt):
                pos = j
                continue"""
A1 = """            tgt = parts[1]
            # The rule was written against a site that names a local (`target`) and skipped every other
            # shape, which is why 202 rows calling through `rd32(COW_IMG(0xX))` and 139 calling a
            # constant address directly never reached it. Accept those forms too - the same claim, one
            # compile-time constant address - by normalising them to the local-style path below.
            _direct = None
            if not re.fullmatch(r'[A-Za-z_]\\w*', tgt):
                _direct = forward_target_kind(tgt)
                if _direct is None:
                    hazards.append('left the call through %s alone (the target is neither a local this '
                                   'file can trace nor one of the three constant-addressed forms this '
                                   'rule states)' % tgt[:48])
                    pos = j
                    continue"""

B2 = """            decl = re.search(r'(?m)^\\s*(?:const\\s+)?(?:uint32_t|uintptr_t|unsigned(?:\\s+int)?)'
                             r'\\s+%s\\s*=\\s*(.+?)\\s*;' % re.escape(tgt), txt)
            if not decl:
                pos = j
                continue
            rhs = decl.group(1).strip()"""
A2 = """            if _direct:
                addr, _kind = _direct
                cnt_and_args = None
                rest = parts[2:]
                for k, p in enumerate(rest):
                    if re.fullmatch(r'\\d+u?', p):
                        cnt_and_args = (int(p.rstrip('u')), rest[k + 1:])
                        break
                if cnt_and_args is None or cnt_and_args[0] != len(cnt_and_args[1]):
                    hazards.append('%s: left the call through %s alone (the stated argument count does '
                                   'not match the expressions written)' % (_direct[1], tgt[:40]))
                    pos = j
                    continue
                cnt, args = cnt_and_args
                if any(re.search(r'\\brd\\d+\\(|\\bwr\\d+\\(|\\bg->|\\bsp0\\b|COW_IMG|cow_', a)
                       for a in args):
                    hazards.append('%s: left the call through %s alone (an argument still carries guest '
                                   'plumbing)' % (_direct[1], tgt[:40]))
                    pos = j
                    continue
                proto = ', '.join(['uint32_t'] * cnt) if cnt else 'void'
                _xargs, _ncross = [], 0
                for _a in args:
                    if forward_is_ptr(_a, txt) and '(uintptr_t)' not in _a:
                        _xargs.append('(uint32_t)(uintptr_t)(%s)' % _a)
                        _ncross += 1
                    else:
                        _xargs.append(_a)
                repl = '((uint32_t (*)(%s))(uintptr_t)%s)(%s)' % (proto, tgt, ', '.join(_xargs))
                txt = txt[:s] + repl + txt[j:]
                hazards.append('%s: calls through %s as a function of %d argument(s) (the target is '
                               'stated at the site, not through a local). %s The address is a '
                               'compile-time constant and in the 32-bit judge build the value is a real '
                               'pointer; what the guest also put in eax/ecx/edx before the call does not '
                               'travel, which is why the judge and not this rule decides the row'
                               % (_direct[1], tgt[:40], cnt, _direct[1]))
                n_done += 1
                pos = s + len(repl)
                continue
            decl = re.search(r'(?m)^\\s*(?:const\\s+)?(?:uint32_t|uintptr_t|unsigned(?:\\s+int)?)'
                             r'\\s+%s\\s*=\\s*(.+?)\\s*;' % re.escape(tgt), txt)
            if not decl:
                pos = j
                continue
            rhs = decl.group(1).strip()"""

# the classifier, inserted above the rule so both paths can use it
B3 = "    def iat_forward(txt):"
A3 = r'''    # The three forms, stated as an address ladder. EVIDENCE for what each spelling means is
    # src/native/include/xi_native.h:64: `XI_GLOBAL(type, a)` expands to
    # `*(volatile type *)(XI_BASE + (uintptr_t)(uint32_t)(a))`, so it is ALREADY a load; `COW_IMG(0xX)` is
    # the bare address, no load. By the time this rule runs the earlier passes have rewritten a lifts own
    # `rd32(COW_IMG(0xX))` into `(XI_GLOBAL(uint32_t, 0xX))` and a nested read into
    # `xi_ld32(XI_GLOBAL(...))`, so both spellings of every rung occur and each must be labelled with how
    # many times the guest loads - not one step deeper than it is.
    _FWD_ADDR = r'COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)'
    _FWD_GLB = r'\(?\s*XI_GLOBAL\(\s*uint32_t\s*,\s*0x([0-9a-fA-F]+)u?\s*\)\s*\)?'
    _FWD_LOAD = r'(?:rd32|xi_ld32)'

    def forward_target_kind(tgt):
        """Classify a call site that states its target instead of naming a local.

        Returns (address, a sentence describing the claim) or None. Every form is exactly one
        compile-time constant address; the difference is how many times the guest loads through it, and
        that is what the returned sentence says, because the judge needs to know which claim to test.
        """
        t = (tgt or '').strip()
        while t.startswith('(') and t.endswith(')') and t.count('(') == t.count(')'):
            t = t[1:-1].strip()
        # The ladder, built one load at a time. It was first written as one = LOAD(CONST) | CONST, which
        # made a NO-load site match the 'one load' pattern and a ONE-load site match the 'two loads'
        # pattern - every forwarded call was labelled one step deeper than it is, and the sentence is what
        # tells the judge which claim to test. The classifier arm in build/control_forward_direct.py
        # (SHAPE_CASES) is what caught it, because a real-row arm only ever sees the common form.
        one = r'(?:%s\(\s*%s\s*\)|%s)' % (_FWD_LOAD, _FWD_ADDR, _FWD_GLB)
        two = r'%s\(\s*%s\s*\)' % (_FWD_LOAD, one)
        m = re.fullmatch(two, t)
        if m:
            addr = next(g for g in m.groups() if g)
            return int(addr, 16), ('two loads: the callee is the word stored at the value stored at '
                                   '0x%s (a dispatch table read)' % addr)
        m = re.fullmatch(one, t)
        if m:
            addr = next(g for g in m.groups() if g)
            return int(addr, 16), ('one load: the callee is the word stored at 0x%s' % addr)
        m = re.fullmatch(_FWD_ADDR, t)
        if m:
            addr = m.group(1)
            return int(addr, 16), ('no load: the callee IS the address 0x%s, a fragment this generator '
                                   'has not made native, so the call reaches the original code at that '
                                   'address in the judge build' % addr)
        return None

    def forward_is_ptr(a, txt):
        """Is this forwarded argument a host pointer? The pass-25 crossing, shared by both paths."""
        if _is_ptr_expr(a):
            return True
        names = {m.group(1) for m in re.finditer(
            r'(?m)^\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)*'
            r'[A-Za-z_]\w*\s*(?:(?:const|volatile)\s+)*\*\s*([A-Za-z_]\w*)\s*=', txt)}
        m = re.match(r'\s*([A-Za-z_]\w*)', a)
        return bool(m and m.group(1) in names)

    def iat_forward(txt):'''

HUNKS = [(B1, A1), (B2, A2), (B3, A3)]


def main():
    revert = '--revert' in sys.argv[1:]
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s - nothing to revert' % os.path.basename(BAK))
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted nativeize.py from %s' % os.path.basename(BAK))
        return 0
    text = io.open(TARGET, encoding='utf-8').read()
    for i, (b, a) in enumerate(HUNKS, 1):
        n = text.count(b)
        if n != 1:
            print('HUNK %d NOT UNIQUE: %d matches; nothing written' % (i, n))
            print('   before starts: %r' % b[:70])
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
