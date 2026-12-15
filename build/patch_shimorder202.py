r"""PASS 202: the shim must CALL the unit in the order the unit DECLARES.

MEASURED with build/shimorder202.py, which asks the FILES the judge compiles (the shim #includes our unit) and
compares the unit's declared parameter names to the shim's call arguments position by position, after undoing
only the two spellings the shim adds (a leading `&`, a trailing `_v`). Over all 21,280 installed rows:
**same 18,348 | PERMUTATION 2,829 | arity 92 | other 10**. Of the 2,829 permutations, exactly 3 are gold on the
counted judge today; 199 are `fail / fault` (the head of the biggest remaining Phase 3 cell), and 2,600 have
never been judged there. Its known-answer control: the five gold rows I sampled come back `same` and the head
row of the cell (101201c0) comes back PERMUTATION.

THE DEFECT is one I introduced by building the same list twice. The DEFINITION (and the header every caller
includes) comes from `args`, which build_signature returns. The shim's CALL is assembled separately just below
it, from the raw generators in this fixed order: pnx_entry, param_names, self, stack args, FRAME words,
REGISTER inputs, outs, x87. The declaration puts them the other way round - register inputs before frame words.
Every one of those parameters is a `uint32_t`, so C cannot see the swap and the tree compiles clean; only the
judge notices, and what it reports is a fault at state zero with blocks=0/N. On the head row:

    declares  CTkObList_ctor_wrapper_shared_step(param_1, esi, in_eax, in_ecx, in_edx, arg_0x0, *out_esi)
    shim calls CTkObList_ctor_wrapper_shared_step(param_1, arg_0x0, esi, in_eax, in_ecx, in_edx, &out_esi_v)

so the body's `in_ecx` - the object of its tail call - is handed the value of `in_edx`.

THE RULE keeps ONE source of truth: the order is the declaration's, and the shim only supplies the expression
that names each parameter's marshalled value. The generators are unchanged (same list, same `_shim_arg`), so an
unaffected row's shim is byte-identical. FAIL CLOSED: the reorder happens only when the declared names and the
generated keys are the SAME MULTISET and each key is unique; otherwise the row keeps today's order, which is the
old behaviour word for word. PNX_SHIMORDER202=0 also restores it word for word.

NOT hand-editing a unit (goal, Phase 3 step 3): the fix is in the generator, and it touches the SHIM only - the
unit text and the header do not move, so no caller can break and no arity changes. The 2,829 rows must still be
re-rendered for the fix to reach their shims, and re-judged, because the store remembers what the old shim proved.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak202'

BEFORE = r"""    _argv = ', '.join((['pnx_entry'] if block_entries else [])
                      + [_shim_arg(p) for p in param_names if p != 'pnx_entry']
                      + ([self_var] if self_var and not _self_declared else [])
                      + [v for v, _o in stack_args_vars]
                      + [n for _off, (n, _c, _w) in sorted(frame_args.items())]
                      + [v for v, _r in sorted(in_regs.items())]
                      + ['&out_%s_v' % r for r in outs]
                      + (['pnx_st_v', '&pnx_top_v', 'pnx_fcw_v'] if x87_state else []))
"""

AFTER = r"""    # PASS 202: build the shim's call as (name, expression) PAIRS, in the generators' own order, and then
    # ORDER THEM BY THE DECLARATION. The list below is the same set of values the old expression produced -
    # same generators, same _shim_arg - so a row whose declaration already agrees keeps a byte-identical shim.
    _pairs202 = []
    if block_entries:
        _pairs202.append(('pnx_entry', 'pnx_entry'))
    for _p202 in param_names:
        if _p202 != 'pnx_entry':
            _pairs202.append((_p202, _shim_arg(_p202)))
    if self_var and not _self_declared:
        _pairs202.append((self_var, self_var))
    for _v202, _o202 in stack_args_vars:
        _pairs202.append((_v202, _v202))
    for _off202, (_n202, _c202, _w202) in sorted(frame_args.items()):
        _pairs202.append((_n202, _n202))
    for _v202, _r202 in sorted(in_regs.items()):
        _pairs202.append((_v202, _v202))
    for _r202 in outs:
        _pairs202.append(('out_%s' % _r202, '&out_%s_v' % _r202))
    if x87_state:
        _pairs202 += [('pnx_st', 'pnx_st_v'), ('pnx_top', '&pnx_top_v'), ('pnx_fcw', 'pnx_fcw_v')]
    # The declaration is the authority for ORDER (`args` is what the unit is defined with and what its header
    # publishes to callers), because C cannot catch a swap between two `uint32_t` parameters - which is
    # precisely why 2,829 rows compiled clean and failed only on the judge. A parameter's own name is the last
    # identifier of its declaration. Fail closed: only reorder when every declared name can be matched to a
    # distinct generated pair (a greedy first-match walk, so a name produced by two generators is still
    # resolvable); otherwise keep the generators' order, which is the pre-202 behaviour word for word.
    _decl202 = []
    for _a202 in args:
        _id202 = re.findall(r'[A-Za-z_]\w*', _a202)
        if _id202:
            _decl202.append(_id202[-1])
    _keys202 = [k for k, _x in _pairs202]
    _argv_list202 = [x for _k, x in _pairs202]
    if (os.environ.get('PNX_SHIMORDER202', '1').strip().lower()
            not in ('0', 'off', 'no', 'false')) and len(_keys202) == len(_decl202):
        _avail202 = list(_pairs202)
        _want202 = []
        _ok202 = True
        for _d202 in _decl202:
            for _i202, (_k202, _x202) in enumerate(_avail202):
                if _k202 == _d202:
                    _want202.append(_x202)
                    del _avail202[_i202]
                    break
            else:
                _ok202 = False
                break
        if _ok202 and not _avail202:
            _argv_list202 = _want202
    _argv = ', '.join(_argv_list202)
    if os.environ.get('PNX_SHIMORDER202_DEBUG', '').strip().lower() in ('1', 'on', 'yes', 'true'):
        print('[shimorder202] entry=%s reordered=%s\n   declares %s\n   keys     %s\n   calls    %s'
              % (entry, _argv_list202 is not None and _argv_list202 != [x for _k, x in _pairs202],
                 _decl202, _keys202, _argv_list202))
"""

MARKERS = ['_pairs202', 'PNX_SHIMORDER202', '_argv_list202']


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def _nl(text, block):
    """translate an anchor to the target's line endings (nativeize.py is CRLF; an LF anchor silently matches 0)."""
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
        return 0
    for m in MARKERS:
        if m in text:
            print('%s already present - refusing to double-apply (use --revert first)' % m)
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
            print('marker %s is not in the text to be written - aborting' % m)
            _write(text)
            return 1
    _write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as ex:
        print('py_compile FAILED, restored:\n%s' % ex)
        _write(text)
        return 1
    print('applied pass 202 to tools/nativeize.py (%d -> %d chars), py_compile clean, backup at %s'
          % (len(text), len(new), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
