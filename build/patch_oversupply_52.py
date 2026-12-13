"""Pass 52: admit OVER-supply - the callee is the authority on which of the site's values are parameters.

House rule: tools/nativeize.py is edited only through a patch script with asserted expected_counts, a
.bak, --revert handled first, and a py_compile gate.

THE CLASS. build/price_callees_52.py grouped the `callee not native yet` census rows by what actually
blocks them. Nobody is waiting for a callee to be installed - 0 of the 506 sole-gating callees transpile
clean today, so pass 33's cheap trick is spent. What the rows really say is one sentence, in two flavours,
and it is a refusal rather than a missing capability:

    callee 0x102858b0 declares 1 input(s), the call site supplies 4 (cow_thiscall_cdecl)   179 rows
    callee 0x1015e350 declares 1 input(s), the call site supplies 2 (cow_cdecl)             176 rows

`nativeize.py:3551` refuses whenever the callee's declared input count and the number of values the call
site carries disagree in EITHER direction. The under-supply direction is a real gap (the site has to
produce values from somewhere) and stays refused. The over-supply direction is not: the guest pushed more
words than the callee reads as parameters, and the callee's own declaration - not the call site - decides
which are its arguments. That is the principle pass 32 already wrote above this line ("the callee is the
authority on which of the call sites values are its arguments"); this extends it to the count.

WHICH VALUES ARE KEPT IS NOT A GUESS. The vendor header is explicit about the list order:

    layout/cow_call.h: "n args  how many 32-bit stack arguments follow ... Left to right, as the C source
    of the game would have written them - i.e. the LAST one pushed in the assembly is the FIRST argument here."

So `a1` is parameter one, and keeping the LEADING `declared` values is reading the callee's signature, not
trimming what is inconvenient. The dropped tail is named in the hazard, together with the callee it was
read from, and stack cleanup is the C compiler's per the precedent already stated for cow_call_regs
("who pops is now the C compiler").

FAIL-CLOSED: only the six positional helpers, only strictly-more values, only a surplus of at most eight
(a bigger disagreement is a mis-read of the site, not a callee that ignores words), and the equality path
is untouched - which is why no installed unit's text can move on this rule and the control checks that.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak52over'

FUNCS = '''
# pass 52: the helpers whose argument list is positional and left-to-right in C source order, which is
# what makes "keep the leading declared values" a reading of the callee rather than a trim. Read off
# vendor layout/cow_call.h ("the LAST one pushed in the assembly is the FIRST argument here").
OVERSUPPLY_HELPERS = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_cdecl', 'cow_stdcall',
                      'cow_fastcall', 'cow_call_regs')
OVERSUPPLY_MAX = 8                # a bigger disagreement is a mis-read of the site, not a callee ignoring words


def oversupply_split(helper, declared, supplied):
    """(keep, drop) when the call site carries MORE values than the callee declares, else None.

    None means leave the row to the refusal it already has: the under-supply direction needs values from
    somewhere and is not this rule's to invent, a helper outside the positional family has no left-to-right
    list to read, and a huge surplus says the site was mis-parsed.
    """
    if helper not in OVERSUPPLY_HELPERS:
        return None
    n = const_int(declared) if isinstance(declared, str) else declared
    if n is None or n < 0 or supplied is None:
        return None
    if len(supplied) <= n:
        return None                          # equal or under: the existing code decides those
    if len(supplied) - n > OVERSUPPLY_MAX:
        return None
    return list(supplied[:n]), list(supplied[n:])


'''

A1 = "def callee_params(header_name, fname):"
B1 = FUNCS + A1

A2 = """        if declared != len(supplied):
            problems.append('callee 0x%x declares %d input(s), the call site supplies %d (%s)'
                            % (tgt, declared, len(supplied), helper))
            return None
"""
B2 = """        if declared != len(supplied):
            # pass 52: the OVER-supply direction. The callee's declaration says which of the call site's
            # values are its parameters, and vendor layout/cow_call.h says the helper's list is left to
            # right in C source order - so the leading `declared` values ARE the arguments and the tail is
            # words the guest pushed that this callee does not read. The under-supply direction stays
            # refused: there the site owes values, and inventing them is not this rule's to do.
            #
            # The number kept is the LARGER of the registry counter and the callee's own header parameter
            # list. Not a hedge: conv_args below fills positions from the header, so trimming below what
            # the header declares is undone there and the emitted call keeps its real arity - which the
            # control caught (the hazard said "declares 1" while every emitted call passed 4). Dropping
            # only what BOTH authorities agree the callee does not read is the honest statement.
            _hdr = callee_params(ent.get('header'), ent.get('name'))
            _hdr_n = None
            if _hdr is not None:
                _hdr_n = len([p for p in _hdr
                              if not (p.startswith('in_') or p.startswith('machine_')
                                      or p.startswith('out_') or p == 'pnx_entry')])
            _keep_n = declared if _hdr_n is None else max(declared, _hdr_n)
            if _keep_n == len(supplied):
                # the header says every value the site carries IS a parameter: nothing is dropped, and the
                # disagreement was between two records of the callee, not between callee and call site. It
                # must not fall back into the refusal just because the registry counter is smaller.
                _odrop = []
                hazards.append(
                    '0x%x: the call site carries %d value(s) and the registry counts %d input(s) for %s, '
                    'but its own header declares %d parameter(s) - the header is the callee saying what '
                    'its arguments are, so all %d are passed and nothing was dropped'
                    % (tgt, len(supplied), declared, ent.get('name') or ('0x%08x' % tgt), _hdr_n,
                       len(supplied)))
            else:
                _osplit = oversupply_split(helper, _keep_n, supplied)
                if _osplit is None:
                    problems.append('callee 0x%x declares %d input(s), the call site supplies %d (%s)'
                                    % (tgt, declared, len(supplied), helper))
                    return None
                supplied, _odrop = _osplit
                hazards.append(
                    '0x%x: the call site carries %d value(s) but %s declares %d input(s)%s, so the native '
                    'call passes the leading %d - the helper list is left-to-right in C source order '
                    '(vendor layout/cow_call.h: the LAST one pushed in the assembly is the FIRST '
                    'argument), which makes this a reading of the callee and not a trim. The %d dropped '
                    'value(s) (%s) are words the guest pushed that this callee does not read as '
                    'parameters; who pops them is now the C compiler, as it already is for cow_call_regs'
                    % (tgt, len(supplied) + len(_odrop), ent.get('name') or ('0x%08x' % tgt), declared,
                       (' and its header declares %d parameter(s)' % _hdr_n)
                       if _hdr_n is not None else '', _keep_n, len(_odrop),
                       ', '.join(v[:24] for v in _odrop)[:150]))
"""

HUNKS = [(A1, B1, 1), (A2, B2, 1)]
# markers must be sentences ONLY this rule writes, quoted exactly as they appear in the file - a
# marker assembled from fragments can match text the rule never wrote (the lesson this project has
# now paid for twice: it verifies the BEFORE of a splice and nothing else)
MARKERS = ("def oversupply_split(helper, declared, supplied):", "OVERSUPPLY_MAX = 8",
           "OVERSUPPLY_HELPERS = ('cow_thiscall'",
           "who pops them is now the C compiler, as it already is for cow_call_regs",
           "_osplit = oversupply_split(helper, _keep_n, supplied)", "nothing was dropped")


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.move(BAK, TARGET)
        print('reverted from %s' % os.path.basename(BAK))
        return 0
    trial = text
    for i, (before, after, count) in enumerate(HUNKS, 1):
        found = trial.count(before)
        if found != count:
            print('REFUSING hunk %d: anchor found %d, expected %d' % (i, found, count))
            print(before[:300])
            return 1
        trial = trial.replace(before, after, count)
    for marker in MARKERS:
        if marker not in trial:
            print('REFUSING: marker %r missing from the text to be written' % marker)
            return 1
    if 'def oversupply_split(' in text:
        print('already applied')
        return 0
    shutil.copy2(TARGET, BAK)
    open(TARGET, 'w', encoding='utf-8', newline='\n').write(trial)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.move(BAK, TARGET)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('applied %d hunk(s), py_compile clean (backup %s)' % (len(HUNKS), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
