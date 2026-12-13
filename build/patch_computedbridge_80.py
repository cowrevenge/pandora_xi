"""Pass 80: an indirect bridge with a COMPUTED target becomes a raw call through a function pointer.

Why this class (measured this pass): the loop kept pointing at two buckets that turned out to be ONE missing
capability. build/price_plumbing_80.py grouped `guest plumbing left after rewrite` (180 rows) and the largest
shapes are `cow_thiscall(g, <computed>, ...)`; build/price_indirect_80.py grouped the 157 indirect-bridge rows as
72 double-indirect vtable loads, 38 single-indirect loads off a register input, and 43 that looked like literals.
All of them are a call to a target that is a VALUE rather than a literal - and the tree already knows how to
emit that shape for a non-native CONSTANT address (`bridge_raw_plan`, which prints
`((uint32_t (*)(uint32_t...))(uintptr_t)0x10316337u)(...)`). The indirect bridge simply never used it.

Two findings shaped the rule, both from measurement rather than from the census sentence:

  * the 43 "literal target cannot be named" rows are NOT a target problem at all. Every guard in
    find_bridge_sites passes on the live text (arity 9, literal target matches, array matches, npush agrees), and
    the targets are installed and registered. They are the OVER-supply direction: the bridge pushes 540 words for
    a callee declaring 7 (build/test_oversupply_80.py: 40 over-supplied, 0 equal, 0 under). Under pass 52's own
    rule - `OVERSUPPLY_MAX = 8`, "a bigger disagreement is a mis-read of the site, not a callee ignoring words" -
    ZERO of them qualify, so inventing an over-supply rule here would have been a guess. Hunk D fixes the
    MIS-ATTRIBUTED CAUSE instead, so the census stops sending the next pass after the wrong thing (it sent this
    one after it).
  * a computed target is safe to call only when the target expression itself carries no guest plumbing and the
    site is not a tail jump - the same asymmetry bridge_raw_plan already draws, so the two paths agree.

Module-level plan function, so the control asks the SHIPPING decision (the pass-31 lesson), and the rule can
only ever ADD: every rejection returns None, which is exactly today's behaviour.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak80'

HUNKS = [
    # A. the decision, module level so the control can ask the shipping function
    ("""def star_declared_names(text):""",
     r'''def bridge_indirect_plan(target, values, regs, is_tail):
    """(args to pass, things dropped) for an indirect bridge to a COMPUTED target, or None to refuse.

    The sibling of bridge_raw_plan for the case that one cannot express: bridge_raw_plan takes a literal address
    and casts it to a function pointer; here the target is an expression the unit computes (a vtable slot, a
    double-indirect load, a register). Same discipline, same asymmetries:

      * a tail jump through a computed target is refused (different value rules, different stack rules - and
        bridge_raw_plan already refuses tails, so the two paths agree rather than diverge);
      * the TARGET must be native-clean too, because a target still carrying the guest model would put `g` in a
        position the classifier is not looking at;
      * an empty value is a mis-read, so it refuses rather than calling with a hole.
    """
    if is_tail:
        return None
    t = (target or '').strip()
    if not t or re.fullmatch(r'(?:COW_IMG\(\s*)?(?:0[xX][0-9a-fA-F]+|[0-9]+)[uU]?(?:\s*\))?', t):
        # a literal - any of the spellings the finder already owns, including COW_IMG's - is the literal
        # path's business. Refusing it here keeps the two routes from disagreeing if this plan is ever
        # called directly (the control does exactly that, and caught the gap this guard now closes).
        return None
    vals = [v.strip() for v in (values or [])]
    slots = [r.strip() for r in (regs or [])]
    if any(v == '' for v in vals):
        return None
    if _PLUMB.search(t):
        return None
    for _a in vals + slots:
        if _PLUMB.search(_a):
            return None
    return vals, slots


def star_declared_names(text):''',
     1),
    # B. the finder: parse the array first, then decide literal vs computed target
    ("""            if len(args) != 9:
                continue
            _t = args[1].strip()
            _mh = re.search(r'COW_ADDR_LIFT_([0-9a-fA-F]+)', _t)
            if _mh:
                tgt = int(_mh.group(1), 16)
            else:
                if not re.fullmatch(r'(?:COW_IMG\\(\\s*)?0[xX][0-9a-fA-F]+[uU]?(?:\\s*\\))?', _t):
                    continue
                tgt = int(re.search(r'0[xX][0-9a-fA-F]+', _t).group(0), 16)
            npush, arr, cleanup = args[3].strip(), args[4].strip(), args[8].strip()""",
     """            if len(args) != 9:
                continue
            _t = args[1].strip()
            # PASS 80: the array is parsed BEFORE the target is judged, so a computed target is refused for the
            # target's own reason and not for an array we never got as far as reading. The literal path is
            # unchanged.
            _computed = False
            _mh = re.search(r'COW_ADDR_LIFT_([0-9a-fA-F]+)', _t)
            if _mh:
                tgt = int(_mh.group(1), 16)
            elif re.fullmatch(r'(?:COW_IMG\\(\\s*)?0[xX][0-9a-fA-F]+[uU]?(?:\\s*\\))?', _t):
                tgt = int(re.search(r'0[xX][0-9a-fA-F]+', _t).group(0), 16)
            else:
                _computed = True
                tgt = _t                 # keep it as the EXPRESSION; bridge_sub emits the function-pointer call
            npush, arr, cleanup = args[3].strip(), args[4].strip(), args[8].strip()""",
     1),
    # C. yield only when the plan accepts the computed target
    ("""            if n_cnt is not None and n_cnt != len(vals):
                continue
            yield tgt, vals, [a.strip() for a in args[5:8]], False, m.start(), j + 1
            continue""",
     """            if n_cnt is not None and n_cnt != len(vals):
                continue
            if _computed:
                _bi80 = bridge_indirect_plan(tgt, vals, [a.strip() for a in args[5:8]], False)
                if _bi80 is None:
                    continue
            yield tgt, vals, [a.strip() for a in args[5:8]], False, m.start(), j + 1
            continue""",
     1),
    # D. bridge_sub emits the raw call for a string target, and hunk C stops blaming the target for a surplus
    ("""    def bridge_sub(tgt, values, regs, is_tail, s, e):
        # The bridge is a CALL. Its signature also forwards the machine's ecx/edx/eax, and a callee
        # consumes one only if it declares it - so the count that must agree is the callee's own
        # declaration, not the number of slots the bridge happens to carry.
        ent = registry.get('%08x' % tgt)""",
     """    def bridge_sub(tgt, values, regs, is_tail, s, e):
        # The bridge is a CALL. Its signature also forwards the machine's ecx/edx/eax, and a callee
        # consumes one only if it declares it - so the count that must agree is the callee's own
        # declaration, not the number of slots the bridge happens to carry.
        if isinstance(tgt, str):
            # PASS 80: a computed target cannot become a call to a function the compiler can see, but it CAN
            # become a call through a function pointer, which is the form this file already uses for a
            # non-native constant address (bridge_raw_plan). The callee may well be native - we simply cannot
            # prove to the compiler that the runtime value is that function - so the register slots do not
            # travel and are named as dropped rather than invented.
            _bp80 = bridge_indirect_plan(tgt, values, regs, is_tail)
            if _bp80 is None:
                return None
            _bx80, _bslots80 = _bp80
            _bcross80 = 0
            _bargs80 = []
            for _a80 in _bx80:
                if forward_is_ptr(_a80, out) and '(uintptr_t)' not in _a80:
                    _bargs80.append('(uint32_t)(uintptr_t)(%s)' % _a80)
                    _bcross80 += 1
                else:
                    _bargs80.append(_a80)
            _bproto80 = ', '.join(['uint32_t'] * len(_bargs80)) or 'void'
            _bshow80 = ' '.join(tgt.split())[:80]
            hazards.append(
                '0x%s: indirect bridge to a COMPUTED target became a call through a function pointer (%s). '
                'The callee is addressed at run time, so the compiler cannot see it and the %d forwarded '
                'register slot(s)%s do not travel through a C call and were dropped rather than invented; '
                '%d argument(s) crossed from a typed pointer to the integer this prototype states'
                % (tgt[:40], _bshow80, len(_bslots80),
                   (' (%s)' % ', '.join(_bslots80)[:120]) if _bslots80 else '', _bcross80))
            return '((uint32_t (*)(%s))(uintptr_t)(%s))(%s)' % (
                _bproto80, tgt, ', '.join(_bargs80))
        ent = registry.get('%08x' % tgt)""",
     1),
    # E. name the REAL cause on a surviving indirect bridge
    ("""        _a70 = split_args(out[_i70 + 1:_j70])
        _tt70 = re.sub(r'\\s+', ' ', _a70[1].strip())[:60] if len(_a70) > 1 else '?'
        problems.append('an indirect bridge to a target this pass cannot name (%s): a native unit must '
                        'call a function the compiler can see, so only a literal target becomes a real '
                        'call' % _tt70)""",
     """        _a70 = split_args(out[_i70 + 1:_j70])
        _tt70 = re.sub(r'\\s+', ' ', _a70[1].strip())[:60] if len(_a70) > 1 else '?'
        # PASS 80: stop blaming the TARGET when the target was nameable. 43 rows reached the census as
        # 'cannot name (COW_IMG(0x..))' while every guard in the finder passes and the callee is installed:
        # the real disagreement is that the bridge pushes hundreds of words for a callee declaring a handful,
        # which is a mis-read of the SITE (pass 52's own bound). Say which it is, or the next pass chases the
        # wrong thing - as this one nearly did.
        _lit70 = bool(re.fullmatch(r'(?:COW_IMG\\(\\s*)?0[xX][0-9a-fA-F]+[uU]?(?:\\s*\\))?', _tt70)) \\
            or 'COW_ADDR_LIFT_' in _tt70
        if _lit70:
            problems.append('an indirect bridge with a LITERAL target (%s) survived: the site disagrees with '
                            'the callee by more than the over-supply bound, so this is a mis-read of the '
                            'pushes, not an unnameable target' % _tt70)
        else:
            problems.append('an indirect bridge to a target this pass cannot name (%s): a native unit must '
                            'call a function the compiler can see, so only a literal target becomes a real '
                            'call' % _tt70)""",
     1),
]

MARKERS = ['def bridge_indirect_plan(', 'PASS 80', '_computed = True', 'isinstance(tgt, str)',
           'LITERAL target', 'became a call through a function pointer']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-80 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py to the pre-pass-80 file')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-80 backup exists; revert it first')
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (before, _after, expected) in enumerate(HUNKS):
        found = text.count(before)
        if found != expected:
            raise SystemExit('hunk %d: BEFORE found %d, expected %d - %r'
                             % (i + 1, found, expected, before[:70]))
    for i, (_b, after, _n) in enumerate(HUNKS):
        if text.count(after) > HUNKS[i][2]:
            raise SystemExit('hunk %d looks ALREADY applied (%r) - refusing to double-apply'
                             % (i + 1, after[:60]))
    out = text
    for before, after, expected in HUNKS:
        out = out.replace(before, after, expected)
    for m in MARKERS:
        if m not in out:
            raise SystemExit('MARKER %r is not in the patched file' % m)
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in list(sys.modules):
            if m == 'nativeize':
                del sys.modules[m]
        import nativeize as NZ                                      # noqa: F401
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import failed, file restored: %s' % exc)
    print('applied %d hunk(s); markers present; py_compile and import clean' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
