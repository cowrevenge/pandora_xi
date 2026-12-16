r"""PASS 205: let the under-supply delegation see the bare helper spellings (cdecl / stdcall).

MEASURED, on the group the pass-204 trace opened. Of the fault-cell rows that still carry a RAW call
(`((uint32_t (*)(...))(uintptr_t)0xX)(...)`), 129 have every target already installed as a native unit - so the
station chose the raw form anyway, and the row then faults under the judge because a guest VA is not a host code
pointer (`[recomp] FATAL at 00000000: indirect call/jump to an address with no translation`). Instrumenting the
station's own decision site (build/nativeize_dbg205.py, a COPY; the station is never touched) gives the reason
for 1002da70:

    [why205] DECLINED target 0x10028700 helper='cdecl'
      problem: callee 0x10028700 declares 2 input(s), the call site supplies 1 (cdecl)

Pass 91 already solved exactly this direction: the under-supply case is handed to fill_reg_tail, which names the
missing positions from the pushed words, the register slots, or a typed zero for a parameter the callee writes
before reading - and refuses with its own precise reason when it cannot. But its guard reads

    and (helper in OVERSUPPLY_HELPERS or helper == 'cow_tailcall')

and OVERSUPPLY_HELPERS is ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_cdecl', 'cow_stdcall', 'cow_fastcall',
'cow_call_regs'). These sites arrive as the BARE spellings 'cdecl' and 'stdcall' - the same call convention, a
different string - so they are excluded by vocabulary, not by shape. Census over the population: the helper names
that decline are cdecl (40) and stdcall (18), and 45 rows' ONLY recorded decline is an arity disagreement.

This is the same defect class as pass 141 (two vocabularies for one fact). The rule adds the two observed
spellings to the delegation's acceptance, and nothing else: fail-closed behaviour is unchanged, because
fill_reg_tail still refuses a position it cannot name, and PNX_UNDERCALL205=0 restores today's acceptance set
word for word.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak205'

BEFORE = r"""                               and (helper in OVERSUPPLY_HELPERS or helper == 'cow_tailcall'))"""

AFTER = r"""                               and (helper in OVERSUPPLY_HELPERS or helper == 'cow_tailcall'
                                      # PASS 205: the same call convention arrives under two spellings. The
                                      # registry/helpers use cow_cdecl / cow_stdcall, but a lift that states the
                                      # convention in its banner reaches this guard as the BARE word, so the
                                      # under-supply delegation - which is exactly the machinery that can name
                                      # the missing positions - never ran, the site fell back to a raw call, and
                                      # the row faulted under the judge because a guest VA is not a host code
                                      # pointer. Observed helper names that decline here: cdecl (40 rows) and
                                      # stdcall (18). fill_reg_tail still refuses a position it cannot name, so
                                      # this admits no weaker call; PNX_UNDERCALL205=0 restores the old set.
                                      or (helper in ('cdecl', 'stdcall')
                                          # Bound it: the two rows that broke the compile arm call callees whose
                                          # headers declare 19 and 17 inputs while the site hands 3 and 2 - the
                                          # filler cannot name that many positions and the emitted call stops
                                          # matching the header. Those keep declining (as they do today); only a
                                          # callee whose declared inputs fit the site's own disagreement is admitted.
                                          and _hdr is not None and len(_hdr) <= OVERSUPPLY_MAX
                                          and os.environ.get('PNX_UNDERCALL205', '1').strip().lower()
                                          not in ('0', 'off', 'no', 'false'))))"""

MARKERS = ['PNX_UNDERCALL205', 'PASS 205']


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def _nl(text, block):
    if '\r\n' in text and '\r\n' not in block:
        return block.replace('\n', '\r\n')
    if '\r\n' not in text and '\r\n' in block:
        return block.replace('\r\n', '\n')
    return block


def main():
    text = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted tools/nativeize.py from %s' % BAK)
        # a revert restores a SNAPSHOT: prove what came back
        now = _read()
        for m in ('PNX_SHIMORDER202', 'PNX_NAMECOLLIDE203'):
            print('   still present after revert: %s -> %s' % (m, m in now))
        return 0
    if 'PNX_UNDERCALL205' in text:
        print('already applied - use --revert first')
        return 1
    before = _nl(text, BEFORE)
    after = _nl(text, AFTER)
    n = text.count(before)
    print('anchor found %d time(s)' % n)
    if n != 1:
        print('NOTHING WRITTEN')
        return 1
    shutil.copyfile(TARGET, BAK)
    new = text.replace(before, after, 1)
    for m in MARKERS:
        if m not in new:
            print('marker %s not in the text to be written - aborting' % m)
            _write(text)
            return 1
    _write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as ex:
        print('py_compile FAILED, restored:\n%s' % ex)
        _write(text)
        return 1
    print('applied pass 205 (%d -> %d chars), py_compile clean, backup %s'
          % (len(text), len(new), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
