import io, os
p = r'D:\Projects\Working\cowrevenge\pandora_xi\build\control_regword242.py'
t = io.open(p, encoding='utf-8', newline='').read()

# 1) arm 7: compile inside the repo. os.path.relpath across drives (temp on C:, repo on D:) raised
#    ValueError('path is on mount C:, start on mount D:') for every unit and I nearly read that as a
#    rule failure.
old = "        tmp = tempfile.mkdtemp(prefix='reg242c_')"
new = ("        # inside the repo, not tempfile: build.py resolves paths relative to ROOT and a C:\\ temp dir\n"
       "        # against a D:\\ repo raises ValueError('path is on mount') for EVERY unit, which looks like\n"
       "        # the rule failing to compile.\n"
       "        tmp = os.path.join(ROOT, 'build', 'reg242_compile')\n"
       "        os.makedirs(tmp, exist_ok=True)")
assert t.count(old) == 1, 'arm7 tmp anchor not found'
t = t.replace(old, new, 1)

# 2) precise NO cases, asked of the shipping helper rather than hoped for in a sample
old2 = """    # and the rule must be able to say NO: a non-uint32_t slot keeps the buffer
    no_cases = 0
    for e in cand[:a.sample]:
        r = render(NON, e, layout, names, oracle, registry)
        if r and r[0] not in ('ERR', None) and re.search(r'xi_ld32\\(pnx_sp0 \\+ \\((4|8|16)\\)\\)', r[0] or ''):
            no_cases += 1
    print('  can still refuse: %d units keep a pnx_sp0 buffer read with ARGWORD on (the rule is not unconditional)'
          % no_cases)
    if not ok4:
        print('  ARM4 FAIL')"""
new2 = """    # the rule must be able to say NO, and the way to prove that is to ASK THE SHIPPING HELPER with the
    # one input shape it is supposed to refuse - not to hope a sample contains it.
    refused_types = 0
    try:
        for ty in ('float', 'double', 'uint64_t', 'unsigned char *'):
            fa = {0x4: ('arg_0x4', ty, True)}
            got = NON.frame_input_197(fa, 'tail call: cow_tailcall(g, COW_IMG(0x10000000u), 1, rd32(sp0 + 4u));',
                                      4, entry=None)
            if got is None:
                refused_types += 1
            else:
                print('      NO-case FAIL: ARGWORD took a %s slot as the parameter %r' % (ty, got))
    except Exception as exc:                                      # noqa: BLE001
        print('      (frame_input_197 probe raised %r)' % exc)
    print('  can say NO (ARGWORD): %d/4 non-uint32_t slot types still keep the buffer' % refused_types)
    # REGWORD must not reach past its population: ebx is not one of eax/ecx/edx, and eax read after a
    # call without a write is the call's own value, which the lift already names.
    reg_no = 0
    probe = ('uint32_t f(void){ const uint32_t self = 1u; uint32_t t; '
             'cow_cdecl(g, COW_IMG(0x10000000u), 0u); t = g->ebx; return t; }')
    try:
        r = NON.transpile('10000000', probe, layout, names, None, registry=registry)
        body = (r[0] or '') if r and r[0] != 'ERR' else ''
        if body and '(*out_ebx)' not in body and ('in_ebx' in body or 'g->ebx' not in body):
            reg_no += 1
        else:
            print('      NO-case FAIL: REGWORD touched ebx: %s' % body[:200])
    except Exception as exc:                                      # noqa: BLE001
        print('      (regword NO-case probe raised %r)' % exc)
    print('  can say NO (REGWORD): a register outside the three is untouched (%s)' % bool(reg_no))
    if not ok4 or refused_types < 4 or not reg_no:
        print('  ARM4 FAIL')"""
assert t.count(old2) == 1, 'arm4 no-case anchor not found'
t = t.replace(old2, new2, 1)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
import py_compile
py_compile.compile(p, doraise=True)
print('control patched; py_compile clean')
