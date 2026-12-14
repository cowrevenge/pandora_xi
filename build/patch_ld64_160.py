"""PASS 160 patch: model rd64 in the accessor path - the read twin of the already-modelled wr64.

The station rewrites guest memory accesses through tables keyed on the op names:

    :42   OPW        widths          has 'wr64': 8,                 NO 'rd64'
    :45   READ_OPS   the read set     {rd8,rd16,rd32,rdf32,rdf64,rdf80}   NO 'rd64'
    :4062 _LD        read -> xi_*      NO 'rd64'   (_ST has 'wr64': 'xi_st64')
    :4068 _W         frame widths      NO 'rd64'
    :5117 LDST       op -> ld/st name  NO 'rd64'
    :5123 OPC        op -> C type      NO 'rd64'

so `rd64(self + 0x10u)` is never a rewrite candidate, survives to the leftover gate, and the row is
refused with 'rd/wr field access' (the gate's tell `\\brd\\d+\\(` at :7415 does see it). The write
twin was modelled long ago - the SIMD comment at :4882 even says so: "wr64 is left ALONE: that one
the existing accessor path already turns into xi_st64". The read was simply never added.

Authority, and nothing is invented:
  vendor/cow_ffxi_disassembly/runtime/guest.h:94
      RT_INLINE uint64_t rd64(uint32_t a)
      { COW_MEM_TICK(); COW_MEM_READ(a); uint64_t v; memcpy(&v, GUEST_PTR(a), 8); return v; }
  which is exactly our own already-shipped helper, src/native/include/xi_native.h:166
      static inline uint64_t xi_ld64(const unsigned char *p)
      { uint64_t v; memcpy(&v, p, sizeof v); return v; }
An 8-byte memcpy load, the same unaligned-safe form as xi_ld32, with uint64_t as the C type.

Guards that ask "is there a guest access here?" (_MACHINE_CHANNEL143 :1200, _ESP_MEMOP :2594,
_READS_A_MEMBER :3111, _OBJ_ACCESS134 :3127, the frame scan :4092, the pure-probe :8515) list the
ops by hand too and also omit rd64, which is the FAIL-OPEN direction - a guest read slipping past a
guard that meant to catch it. They get rd64 as well. Each addition can only make a guard stricter,
so the risk is a row that stops shipping, which is what can-fail measures.

SIMD units are unaffected: the vector branch (:4885) renames `rd64(` to `pnx_ld64(` before the
accessor path can see it, and that branch is left untouched.

Usage: python build/patch_ld64_160.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak160'

HUNKS = [
    (
        r"""OPW = {'rd8': 1, 'rd16': 2, 'rd32': 4, 'rdf32': 4, 'rdf64': 8, 'rdf80': 10,
       'wr8': 1, 'wr16': 2, 'wr32': 4, 'wr64': 8, 'wrf32': 4, 'wrf64': 8, 'wrf80': 10}""",
        r"""# PASS 160: `rd64` joins the read set. The write twin has been modelled for a long time
# (wr64 -> xi_st64; the SIMD comment at :4882 says so), and the vendor's rd64
# (runtime/guest.h:94) is an 8-byte memcpy load, which is exactly xi_ld64
# (src/native/include/xi_native.h:166). Until now rd64 was not a rewrite candidate at all,
# so a unit that merely read a 64-bit field survived to the leftover gate and was refused.
OPW = {'rd8': 1, 'rd16': 2, 'rd32': 4, 'rd64': 8, 'rdf32': 4, 'rdf64': 8, 'rdf80': 10,
       'wr8': 1, 'wr16': 2, 'wr32': 4, 'wr64': 8, 'wrf32': 4, 'wrf64': 8, 'wrf80': 10}""",
        1,
    ),
    (
        r"""READ_OPS = {'rd8', 'rd16', 'rd32', 'rdf32', 'rdf64', 'rdf80'}""",
        r"""READ_OPS = {'rd8', 'rd16', 'rd32', 'rd64', 'rdf32', 'rdf64', 'rdf80'}""",
        1,
    ),
    (
        r"""_MACHINE_CHANNEL143 = re.compile(r'\bg\s*->|\bGuest\s*\*|\brd(?:8|16|32|rdf32|rdf64)\s*\('""",
        r"""_MACHINE_CHANNEL143 = re.compile(r'\bg\s*->|\bGuest\s*\*|\brd(?:8|16|32|64|rdf32|rdf64)\s*\('""",
        1,
    ),
    (
        r"""_ESP_MEMOP = re.compile(r'\b(?:rd8|rd16|rd32|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)\s*\(')""",
        r"""_ESP_MEMOP = re.compile(r'\b(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)\s*\(')""",
        1,
    ),
    (
        r"""    _LD = {'rd8': 'xi_ld8', 'rd16': 'xi_ld16', 'rd32': 'xi_ld32',
           'rdf32': 'xi_ldf32', 'rdf64': 'xi_ldf64', 'rdf80': 'xi_ld80'}""",
        r"""    _LD = {'rd8': 'xi_ld8', 'rd16': 'xi_ld16', 'rd32': 'xi_ld32', 'rd64': 'xi_ld64',
           'rdf32': 'xi_ldf32', 'rdf64': 'xi_ldf64', 'rdf80': 'xi_ld80'}""",
        1,
    ),
    (
        r"""    _W = {'rd8': 1, 'rd16': 2, 'rd32': 4, 'rdf32': 4, 'rdf64': 8, 'rdf80': 10,
          'wr8': 1, 'wr16': 2, 'wr32': 4, 'wr64': 8, 'wrf32': 4, 'wrf64': 8, 'wrf80': 10}""",
        r"""    _W = {'rd8': 1, 'rd16': 2, 'rd32': 4, 'rd64': 8, 'rdf32': 4, 'rdf64': 8, 'rdf80': 10,
          'wr8': 1, 'wr16': 2, 'wr32': 4, 'wr64': 8, 'wrf32': 4, 'wrf64': 8, 'wrf80': 10}""",
        1,
    ),
    (
        r"""    LDST = {'rd8': 'ld8', 'rd16': 'ld16', 'rd32': 'ld32', 'rdf32': 'ldf32', 'rdf64': 'ldf64',
            'rdf80': 'ld80',""",
        r"""    LDST = {'rd8': 'ld8', 'rd16': 'ld16', 'rd32': 'ld32', 'rd64': 'ld64',
            'rdf32': 'ldf32', 'rdf64': 'ldf64', 'rdf80': 'ld80',""",
        1,
    ),
    (
        r"""    OPC = {'rd8': 'uint8_t', 'rd16': 'uint16_t', 'rd32': 'uint32_t', 'rdf32': 'float',
           'rdf64': 'double', 'wr8': 'uint8_t', 'wr16': 'uint16_t', 'wr32': 'uint32_t',
           'wr64': 'uint64_t', 'wrf32': 'float', 'wrf64': 'double'}""",
        r"""    OPC = {'rd8': 'uint8_t', 'rd16': 'uint16_t', 'rd32': 'uint32_t', 'rd64': 'uint64_t',
           'rdf32': 'float', 'rdf64': 'double', 'wr8': 'uint8_t', 'wr16': 'uint16_t',
           'wr32': 'uint32_t', 'wr64': 'uint64_t', 'wrf32': 'float', 'wrf64': 'double'}""",
        1,
    ),
]

MARKERS = [
    'PASS 160: `rd64` joins the read set',
    r"""'rd32': 4, 'rd64': 8, 'rdf32': 4""",
    r"""'rd8', 'rd16', 'rd32', 'rd64', 'rdf32'""",
    r"""rd(?:8|16|32|64|rdf32|rdf64)\s*\(""",
    r"""'rd32': 'xi_ld32', 'rd64': 'xi_ld64',""",
    r"""'rd32': 'ld32', 'rd64': 'ld64',""",
    r"""'rd32': 'uint32_t', 'rd64': 'uint64_t',""",
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    globals()['_NL'] = chr(13) + chr(10) if chr(13) + chr(10) in raw else chr(10)
    return raw.replace(chr(13) + chr(10), chr(10))


def _write(t):
    nl = globals().get('_NL', chr(10))
    out = t.replace(chr(10), nl) if nl == chr(13) + chr(10) else t
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(out)


def main():
    text = _read()
    if '--revert' in sys.argv:
        for _b, a, _c in HUNKS:
            if a not in text:
                sys.exit('revert: not present: %r' % a[:60])
        import shutil
        shutil.copyfile(TARGET, BAK)
        t = text
        for b, a, c in HUNKS:
            if t.count(a) != c:
                sys.exit('revert: %r found %d, expected %d' % (a[:50], t.count(a), c))
            t = t.replace(a, b, c)
        _write(t)
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %d hunk(s); py_compile clean' % len(HUNKS))
        return
    if '--show' in sys.argv:
        for b, a, _c in HUNKS:
            print('--- BEFORE ---\n%s\n--- AFTER ---\n%s\n' % (b, a))
        return
    applied = sum(1 for _b, a, _c in HUNKS if a in text)
    if applied == len(HUNKS):
        print('already applied')
        return
    if applied:
        sys.exit('partially applied (%d/%d) - refusing to guess' % (applied, len(HUNKS)))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text
    for i, (b, a, c) in enumerate(HUNKS, 1):
        if t.count(b) != c:
            sys.exit('hunk %d: before-text found %d, expected %d' % (i, t.count(b), c))
        t = t.replace(b, a, c)
    for m in MARKERS:
        if m not in t:
            sys.exit('marker not written: %r' % m[:70])
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))


if __name__ == '__main__':
    main()
