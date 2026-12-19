"""Pass 253: feed a by-name callee's declared in_<FLAG> from the caller's own flag word.

Group taken: the FLAGS follow-up that pass 252 deliberately excluded. Pass 252 narrowed its rule to the seven
GPRs (REG_WORDS_252) because a first draft fired on in_df where the census had priced only GPRs; this is that
missing measurement, and build/flagword253.py + build/flagsafe253.py now price it:

  POPULATION  255 rows have a by-name call to an INSTALLED callee whose generated header declares in_<flag>
              and the emitted argument at that position is a bare 0u/0 while the caller's own body USES
              in_<flag>. By flag: in_df 194, in_zf 74, in_cf 46, in_sf 37, in_of 35, in_af 8.
  TIER        174 failed (fault 100, edx 23, eax 17, call args 10, callee-saved 8, call count 6, memory 5,
              fpu control word 2, out-of-region write 1, st0 1, no clean state 1), 46 nocompile, 24 error,
              and ZERO gold - so no proven verdict is at risk from this shape.
  FAITHFULNESS  in_<flag> is the flag as it stood at THIS UNIT'S ENTRY; the callee needs it AT THE CALL. A
              native unit has no std/cld, so the only channel that can move a flag inside it is the station's
              own output word out_<flag> (pass 250/251 publish a register only when the unit claims it). So the
              rule requires that the unit never mentions out_<flag>: with no output channel for that flag, the
              entry word is still the live word at every call in the unit. Measured, that excludes exactly ONE
              row (1017b1e0 carries out_af/out_cf/out_of/out_sf/out_zf), so the condition is real but not a
              veto on the population.

Wired as a DELEGATION from the shipping caller_reg_word_252, not a second ladder - one place decides whether a
caller can name a callee's input. PNX_LIVEREG253 defaults OFF here so the control can compare OFF-vs-ON in one
process; a second patch (build/patch_livereg253_on.py) releases it once the arms pass.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak253'

FLAGS_253_BLOCK = '''
FLAGS_253 = ('df', 'af', 'cf', 'zf', 'sf', 'of')
# PASS 253: the flag vocabulary this file can name is the one the Guest actually tracks (runtime/guest.h:
# cf,pf,af,zf,sf,of,df). fcw / fswx / fs_base arrive as in_<field> too but are a DIFFERENT model (build/
# flagword253.py counts them separately: 143 rows) and are deliberately NOT folded in here - one claim per
# release, so a failure names itself.
def livereg253_on():
    """The switch, read at CALL time so a control can flip it between renders in one process.

    PASS 253: a by-name callee's declared in_<flag> input comes from the caller's own in_<flag> - but ONLY when
    the unit has no channel that could have moved that flag since entry (no out_<flag> anywhere in it).
    PNX_LIVEREG253=0 restores pass-252 behaviour word for word (flags fall through to the typed zero).
    """
    return (os.environ.get('PNX_LIVEREG253') or '0').strip().lower() in ('1', 'on', 'yes', 'true')


def caller_flag_word_253(plain_body, flag):
    """An expression giving the callee the caller's value for a GUEST FLAG, or None.

    Three guards, each one a claim this function is making:
      * `flag` is in FLAGS_253 - the vocabulary the Guest tracks. Anything else (top, fcw, fs_base, a callee's
        own local) is not this rule's business and keeps today's behaviour.
      * the unit never mentions out_<flag>. in_<flag> is the ENTRY value; with an output channel present some
        call may have reported a new value, and then the entry word would be a stale claim. Without one, no
        statement in this unit can have moved it, so the entry word IS the live word. (A native unit has no
        std/cld: out_<flag> is the only way a flag changes inside it.)
      * the body USES in_<flag>, which proves the name is in scope (pass 252b's lesson - the ladder is handed
        the body, not the signature).
    """
    if flag not in FLAGS_253:
        return None
    rf = re.escape(flag)
    if re.search(r'(?<![\\w.])out_' + rf + r'\\b', plain_body):
        return None
    if re.search(r'(?<![\\w.])in_' + rf + r'\\b', plain_body):
        return 'in_' + flag
    return None

'''

# --- hunk 1: insert the block just above the shipping predicate -----------------------------------------
A1_OLD = "\ndef caller_reg_word_252(plain_body, reg):"
A1_NEW = FLAGS_253_BLOCK + "\ndef caller_reg_word_252(plain_body, reg):"

# --- hunk 2: delegate the non-GPR names to the flag path --------------------------------------------------
A2_OLD = """    rr = re.escape(reg)
    if reg not in REG_WORDS_252:
        # priced only for the seven GPRs (see REG_WORDS_252); flags fall through to today's behaviour
        return None
"""
A2_NEW = """    rr = re.escape(reg)
    if reg not in REG_WORDS_252:
        # PASS 253: the ladder also serves flag parameters. Delegate instead of returning None here, so ONE
        # place still decides whether a caller can name a callee's input (a second ladder would drift). With
        # the switch off this is byte-for-byte the pass-252 behaviour: flags fell through to the typed zero.
        if livereg253_on():
            return caller_flag_word_253(plain_body, reg)
        return None
"""

HUNKS = [(A1_OLD, A1_NEW, 1), (A2_OLD, A2_NEW, 1)]
MARKERS = ['FLAGS_253 = (', 'def livereg253_on', 'def caller_flag_word_253',
           'return caller_flag_word_253(plain_body, reg)']


def read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    args = sys.argv[1:]
    t = read()
    if '--revert' in args:
        if not os.path.isfile(BAK):
            print('no backup at %s - nothing to revert' % BAK)
            return 1
        write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted tools/nativeize.py from %s' % os.path.basename(BAK))
        return 0

    for before, _after, count in HUNKS:
        got = t.count(before)
        assert got == count, ('anchor found %d times, want %d:\n%s' % (got, count, before[:160]))
    for m in MARKERS:
        assert m not in t, 'marker already present: %s' % m

    new = t
    for before, after, _count in HUNKS:
        new = new.replace(before, after, 1)
    for m in MARKERS:
        assert m in new, 'marker NOT written: %s' % m
    assert new.count('def caller_reg_word_252') == 1, 'the predicate got duplicated'

    # BAK the pristine original BEFORE writing (no hunk has been applied to disk yet, so TARGET still holds it)
    with open(BAK, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)
    write(new)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        write(t)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('written + py_compile clean (%d hunks, %d markers, backup at %s)'
          % (len(HUNKS), len(MARKERS), os.path.basename(BAK)))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    sys.path.insert(0, os.path.join(ROOT, 'build'))
    for _m in ('nativeize',):
        sys.modules.pop(_m, None)
    os.environ.pop('PNX_LIVEREG253', None)
    import nativeize as NZ

    def ans(tail, body, env=None):
        if env is None:
            os.environ.pop('PNX_LIVEREG253', None)
        elif env:
            os.environ['PNX_LIVEREG253'] = '1'
        else:
            os.environ['PNX_LIVEREG253'] = '0'
        return NZ.caller_reg_word_252(body, tail)

    B_DF = 'if (rd32(self + 0x10u) && in_df) { eax = in_df + 1u; }'
    B_DF_OUT = B_DF + ' *out_df = in_df;'
    B_NODF = 'eax = self->field_0x4 + 1u;'
    B_GPR = 'edx = (*out_edx) + 1u;'
    # the row that MADE pass 252 exclude flags: with the switch on it must now name df from its own in_df.
    # Resolved by the `_<entry>.c` suffix, not by a guessed file name (pass-249/252 lesson).
    _row = None
    for _base, _d, _fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for _f in _fs:
            if re.fullmatch(r'.*_10002840\.c', _f):
                _row = os.path.join(_base, _f)
                break
        if _row:
            break
    assert _row, 'the instrument cannot find 10002840 on disk'
    _b10002840 = re.sub(r'/\*.*?\*/', '', open(_row, encoding='utf-8', errors='replace').read(), flags=re.S)
    checks = [
        ('flag df, body uses in_df, no out_df -> in_df', ans('df', B_DF, True) == 'in_df'),
        ('flag df WITH an out_df channel -> None (stale-entry guard)',
         ans('df', B_DF_OUT, True) is None),
        ('flag df, body never uses in_df -> None (scope guard)', ans('df', B_NODF, True) is None),
        ('a name that is not a Guest flag (top) -> None', ans('top', 'top = 1u; x = in_top;', True) is None),
        ('switch OFF restores pass-252 word for word (df -> None)', ans('df', B_DF, False) is None),
        ('switch ON does not change the GPR path (edx -> (*out_edx))',
         ans('edx', B_GPR, True) == '(*out_edx)' and ans('edx', B_GPR, False) == '(*out_edx)'),
        ('the row that made pass 252 exclude flags (10002840) now names df',
         ans('df', _b10002840, True) == 'in_df'),
        ('...and with the switch off it does NOT (so the arm can say NO)',
         ans('df', _b10002840, False) is None),
    ]
    bad = [n for n, ok in checks if not ok]
    for n, ok in checks:
        print('  [%s] %s' % ('ok' if ok else 'FAIL', n))
    if bad:
        write(t)
        print('KNOWN ANSWERS FAILED, restored tools/nativeize.py: %s' % bad)
        return 1
    print('ALL KNOWN ANSWERS PASS')
    return 0


if __name__ == '__main__':
    sys.exit(main())
