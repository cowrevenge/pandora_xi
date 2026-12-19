"""Pass 247: wire the declared-parameter alignment into tools/nativeize.py's shim builder.

Installs build/declcall247_lib.py as tools/declcall247.py and changes ONE region of the shim assembly:
after pass 202 has built its generator pairs and read the declaration, ask the new rule for an argument list
built FROM the declaration. If the rule returns one, use it, declare the out_<reg> locals it needed, and
drop the copy-backs for out parameters the unit's own signature does not declare - so the shim and the unit
can never disagree about who hands back ecx.

Everything is inside the rule's own switch, and the rule itself fails closed (returns None) whenever it
cannot resolve every declared name, so a row it does not understand keeps the pass-202 bytes.

Usage: python build\\patch_declcall247.py           apply
       python build\\patch_declcall247.py --revert
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak247'
LIB_SRC = os.path.join(ROOT, 'build', 'declcall247_lib.py')
LIB_DST = os.path.join(ROOT, 'tools', 'declcall247.py')

BEFORE = """    _argv = ', '.join(_argv_list202)"""

AFTER = """    # PASS 247: pass 202 made the declaration the authority for ORDER, but only when its generator pairs and
    # the declaration have the SAME LENGTH; otherwise it keeps the generators' order, which is not the
    # declaration at all. That is why 389 rows carry a shim whose by-name call is short of the parameters the
    # header publishes (100035b0: header 14 including in_eax and machine_edx, the call hands 12 and adds an
    # out_ecx the header never declared) - the chunk they land in is then filed compile_blocked /
    # compile:C2197 / link_error by our harness, not by the unit. Align the call to the DECLARATION, and only
    # the declaration: the rule supplies the guest register/flag reads the generators emit for every other
    # row, declares the out_<reg> local it needs, drops a marshalled value the signature does not ask for
    # (with its copy-back, so the shim cannot hand back a register the unit never promised), and returns None
    # - leaving these bytes untouched - whenever any declared name would need a guess. PNX_DECLCALL247=0
    # restores pass 202 word for word.
    try:
        import declcall247 as _DC247
        _al247, _added247, _dropped_outs247 = _DC247.align_shim_call_247(
            entry, args, _pairs202, outs)
        if _al247 is not None:
            _argv_list202 = _al247
            for _nm247, _init247 in _added247:
                if _nm247.startswith('out_') and _nm247.endswith('_v'):
                    _reg247 = _nm247[4:-2]
                    marsh.append('    uint32_t %s = %s;   /* declared by the unit, marshalled here */'
                                 % (_nm247, _init247))
                    # tail was assembled above from `outs`, so a parameter the unit declares and the
                    # generators missed needs its copy-back appended here or the value is never handed back.
                    # chr(10), not an escape: this block is inserted through a non-raw string, where a
                    # backslash-n would become a real newline in the target (the pass-148 scar tissue).
                    if _reg247 not in outs:
                        outs = list(outs) + [_reg247]
                        tail += ('    g->%s = out_%s_v;' % (_reg247, _reg247)) + chr(10)
            if _dropped_outs247:
                # the copy-back has to go with the parameter, or we write a register the unit never promised
                tail = ''.join(ln + chr(10) for ln in tail.splitlines()
                               if not any(re.search('g->' + r + chr(92) + 's*=', ln)
                                          for r in _dropped_outs247))
                marsh = [m for m in marsh
                         if not any(re.match(chr(92) + 's*uint32_t' + chr(92) + 's+out_' + r
                                             + chr(92) + 'b', m)
                                    for r in _dropped_outs247)]
            if os.environ.get('PNX_DECLCALL247_DEBUG', '').strip().lower() in ('1', 'on', 'yes', 'true'):
                print('[declcall247] %s %s' % (entry, _DC247.DECLCALL_LAST.get(entry)))
    except Exception as _exc247:                              # noqa: BLE001 - alignment never fails a row
        print('[declcall247] skipped %s: %r' % (entry, _exc247))
    _argv = ', '.join(_argv_list202)"""

MARKERS = ('import declcall247 as _DC247', 'PASS 247: pass 202 made the declaration')


def _read():
    with open(TARGET, encoding='utf-8') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv[1:]
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        _write(open(BAK, encoding='utf-8').read())
        if os.path.exists(LIB_DST):
            os.remove(LIB_DST)
        print('reverted; wiring present: %s' % ('declcall247' in _read()))
        return 0
    if 'import declcall247 as _DC247' in text:
        print('already applied')
        return 0
    n = text.count(BEFORE)
    if n != 1:
        print('ANCHOR found %d times, wanted 1 - refusing (|%s)' % (n, BEFORE))
        return 1
    new = text.replace(BEFORE, AFTER)
    for m in MARKERS:
        if m not in new:
            print('MARKER missing from the text to be written: %s' % m)
            return 1
    shutil.copyfile(LIB_SRC, LIB_DST)
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    _write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
        py_compile.compile(LIB_DST, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(text)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    try:
        import declcall247 as DC                              # noqa: E402
    except Exception as exc:                                  # noqa: BLE002
        _write(text)
        print('import FAILED, restored: %r' % exc)
        return 1
    # KNOWN ANSWERS, inside the apply gate: the row that found the bug, and two NO cases
    args = ['uint32_t pnx_entry', 'struct X *self', 'uint32_t in_eax', 'uint32_t in_ecx',
            'uint32_t in_edi', 'uint32_t in_edx', 'uint32_t in_esi', 'uint32_t machine_edi',
            'uint32_t machine_edx', 'uint32_t machine_esi', 'uint32_t *out_eax',
            'uint32_t *out_edi', 'uint32_t *out_edx', 'uint32_t *out_esi']
    pairs = [('pnx_entry', 'pnx_entry'), ('self', 'self'), ('in_edi', 'in_edi'),
             ('in_edx', 'in_edx'), ('in_esi', 'in_esi'), ('machine_edi', 'machine_edi'),
             ('machine_esi', 'machine_esi'), ('out_eax', '&out_eax_v'), ('out_ecx', '&out_ecx_v'),
             ('out_edi', '&out_edi_v'), ('out_edx', '&out_edx_v'), ('out_esi', '&out_esi_v')]
    got, added, dropped = DC.align_shim_call_247('100035b0', args, pairs, ['eax', 'ecx', 'edi', 'edx', 'esi'])
    # what the rule must do here: supply the three register reads the generators missed (in_eax, in_ecx,
    # machine_edx - those are VALUES, no local needed), and DROP the out_ecx the unit never declared, which
    # is a removal not an addition, so it appears in `dropped` and not in `added`
    ka1 = (got is not None and len(got) == 14
           and got[2] == 'g->eax' and got[3] == 'g->ecx' and got[8] == 'g->edx'
           and '&out_ecx_v' not in got and dropped == ['ecx']
           and [a[0] for a in added] == ['in_eax', 'in_ecx', 'machine_edx']
           and got[0] == 'pnx_entry' and got[1] == 'self')
    ka2 = DC.align_shim_call_247('a', ['uint32_t a', 'uint32_t b'], [('a', 'a'), ('b', 'b')], []) == (None, [], [])
    os.environ['PNX_DECLCALL247'] = '0'
    ka3 = DC.align_shim_call_247('100035b0', args, pairs, ['eax', 'ecx', 'edi', 'edx', 'esi']) == (None, [], [])
    os.environ.pop('PNX_DECLCALL247', None)
    if not (ka1 and ka2 and ka3):
        _write(text)
        print('KNOWN ANSWERS FAILED (bug-row=%s clean=%s switch-off=%s), restored' % (ka1, ka2, ka3))
        return 1
    print('applied: %d -> %d lines; the 100035b0 case aligns to 14 arguments, a clean row and switch-OFF '
          'both return None' % (len(text.splitlines()), len(new.splitlines())))
    return 0


if __name__ == '__main__':
    sys.exit(main())
