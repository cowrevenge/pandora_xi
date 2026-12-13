"""Pass 123 rule: give the 80-bit x87 STORE its missing case, and let it cross to xi_st80.

Pass 118 split the 80-bit guard by direction and left a half-done job on the table. It admitted the LOAD, with
the argument written down: the loaders map names `rdf80 -> xi_ld80`, and `src/native/include/xi_native.h`
defines xi_ld80 as a line-for-line transcription of the vendor's own runtime/guest.h:354-383 conversion between
the 10-byte x87 encoding and a double. It refused the STORE because `wr_sub` has no case for it:

    cast = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[width]      # width 10 -> KeyError

That KeyError is what the guard was for - and it was the right call while the store path had nowhere to go. But
the header already ships the other half too, in the same transcription block:

    static inline void xi_st80(unsigned char *p, double v)     # src/native/include/xi_native.h

So this is the pass-112 family again (a station pre-judging a decision an authority further down makes better,
with 113, 114, 115, 116, 118, 121 as the earlier instances): the guard asks a question the store path is
better placed to answer, because the store path is the only place that knows the DESTINATION.

The rule therefore moves the decision down and keeps it narrow:

  * the guard stops refusing a `wrf80` (a module-level switch, F80_STORE_CROSSES, so the control can put the
    pre-pass refusal back exactly as it was - including its sentence);
  * `wr_sub` renders an 80-bit write ONLY when the destination is the sanctioned address form (`PTR:`), as
    `xi_st80(<address>, (double)(<value>))`;
  * an 80-bit store to anything else (a typed struct member, say) still refuses, and the reason names the
    destination - so the rule cannot ship a wrong assignment that merely compiles.

Measured on a copy first (build/price_f80store_123.py, which scans the whole not-installed tree for units that
name a wrf80 store and renders each with the rule on and off): 8 rows become native, 3 of them exactly the rows
pass 118 named as the reason the store refusal had to exist (1031b062, 1031b08f, 1031b0b7), 0 rows moved to a
new refusal, and the emitted store is `xi_st80(XI_PTR(unsigned char *, in_ebp) + (-158), (double)(xin0))`.

The hazard is recorded LATE, where the text that becomes the file proves it (the pass-118 lesson: a hazard
naming a call the unit no longer makes is exactly the signal that invites a later pass to trust it), and the
pass-118 load hazard's claim about the store is now conditional on the text, because after this pass it is not
always true.
"""
import os
import py_compile
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak123'

H1_BEFORE = "def f80_refuses(text):"
H1_AFTER = '''F80_STORE_CROSSES = True
# PASS 123: does the store path have a case for an 80-bit write? It does now, and this single switch is the
# whole difference between "the store is unmodelled" and "the store crosses to the helper we transcribed". It
# is module level and read in both places (the guard and wr_sub) so a control can put the pre-pass refusal
# back exactly as it was - same sentence, same rows refused - instead of having to delete code to test it.


def f80_store_cross(width, nd, val):
    """Render an 80-bit x87 store, or None when the destination cannot take it.

    Only the sanctioned address form (`PTR:` from the last-resort address rule) may carry an 80-bit write:
    xi_st80 takes an `unsigned char *` and a `double`, which is exactly what that form is. Anything else - a
    typed struct member, which is the only other destination the store path ever sees - would become an
    assignment to a field that cannot hold ten bytes, so it returns None and the caller refuses by name.

    Its own function so the control can silence exactly this decision and leave the rest of the file alone.
    """
    if not F80_STORE_CROSSES or width != 10 or not nd.startswith('PTR:'):
        return None
    return 'xi_st80(%s, (double)(%s))\\n' % (nd[4:], val)


def f80_refuses(text):'''

H2_BEFORE = """    t = text or ''
    if _F80_STORE.search(t):
        return True, ('a wrf80 store: the store path has no 80-bit cast (its table is 1, 2, 4, 8 and a '
                      'width of 10 raises KeyError)')
"""
H2_AFTER = """    t = text or ''
    # PASS 123: this used to refuse every store, because wr_sub had no case for a width of 10 and raised
    # KeyError (measured then: 1031b062, 1031b08f, 1031b0b7 - still the rows that need it now). The store path
    # has the case, so the guard asks the question where the destination is known instead of here, where it
    # is not. With F80_STORE_CROSSES False this is the pre-pass refusal, word for word.
    if _F80_STORE.search(t) and not F80_STORE_CROSSES:
        return True, ('a wrf80 store: the store path has no 80-bit cast (its table is 1, 2, 4, 8 and a '
                      'width of 10 raises KeyError)')
"""

H3_BEFORE = """        width = OPW[op]
        cast = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[width]
        dest_t = member_types.get(nd)
"""
H3_AFTER = """        width = OPW[op]
        if F80_STORE_CROSSES and width == 10:
            # PASS 123: an 80-bit write crosses to xi_st80, the store half of the same transcription that made
            # the load legal in pass 118 (src/native/include/xi_native.h, from the vendor's
            # runtime/guest.h:354-383). Only the address form takes it; anything else still refuses, naming
            # the destination, because a ten-byte write to a typed member is a compile-clean lie.
            _s123 = f80_store_cross(width, nd, val)
            if _s123 is None:
                problems.append('an 80-bit store to %s, which is not the address form xi_st80 needs'
                                % nd[:70])
                return None
            return _s123
        cast = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[width]
        dest_t = member_types.get(nd)
"""

H4_BEFORE = """            'the judged side runs. The store half (`wrf80`) is still refused by name at the guard - the '
            'store path has no 80-bit cast - so a unit that ships here reads 80 bits and does not write them')
"""
H4_AFTER = """            'the judged side runs.')
    if 'xi_st80(' in native_body:
        # PASS 123: recorded where the text proves it, not where the guard guessed it. The claim is the same
        # kind as the load's: the helper is this tree's transcription of the encoding the judged side uses,
        # and the store only got here because the destination was the sanctioned address form.
        hazards.append(
            'writes an 80-bit x87 slot through xi_st80: xi_native.h defines it as the transcription of the '
            'vendor\\'s own runtime/guest.h conversion between the 10-byte encoding and a double, and the '
            'store reaches here only through the sanctioned address form (an 80-bit write to anything else '
            'refuses by name), so the unit writes the same bytes the judged side writes')
"""



H5_BEFORE = "Keep refusing that, and say so."
H5_AFTER = ("PASS 123 gave it the case (see f80_store_cross), so the guard no longer refuses a store on "
            "its own: it refuses one only when F80_STORE_CROSSES is off, and the store path refuses by name "
            "when the destination is not the address form xi_st80 can take")

HUNKS = [(H1_BEFORE, H1_AFTER, 1),
         (H2_BEFORE, H2_AFTER, 1),
         (H3_BEFORE, H3_AFTER, 1),
         (H4_BEFORE, H4_AFTER, 1),
         (H5_BEFORE, H5_AFTER, 1)]

MARKERS = ['F80_STORE_CROSSES = True', 'def f80_store_cross(width, nd, val):',
           'if _F80_STORE.search(t) and not F80_STORE_CROSSES:',
           'if F80_STORE_CROSSES and width == 10:',
           'which is not the address form xi_st80 needs',
           'writes an 80-bit x87 slot through xi_st80',
           'PASS 123 gave it the case']


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(p, s, crlf=False):
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(s.replace('\n', '\r\n') if crlf else s)


def main():
    text, crlf = _read(TARGET)
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s' % BAK)
        bak, _ = _read(BAK)
        _write(TARGET, bak, crlf)
        print('reverted %s' % os.path.basename(TARGET))
        return 0
    if 'F80_STORE_CROSSES' in text:
        raise SystemExit('already applied')
    for before, _after, count in HUNKS:
        got = text.count(before)
        if got != count:
            raise SystemExit('anchor found %d times, want %d: %r' % (got, count, before[:70]))
    out = text
    for before, after, _count in HUNKS:
        out = out.replace(before, after, 1)
    for mk in MARKERS:
        if mk not in out:
            raise SystemExit('marker missing after patch: %r' % mk[:70])
    bad = sorted({hex(ord(c)) for c in out if ord(c) < 32 and c not in '\t\n\r'})
    if bad:
        raise SystemExit('control character(s): %s' % bad)
    tmp = os.path.join(ROOT, 'build', '_import_gate_nativeize.py')
    _write(tmp, out)
    py_compile.compile(tmp, doraise=True)
    gate = subprocess.run([sys.executable, '-c',
                           'import importlib.util,sys;sys.path.insert(0,%r);'
                           'spec=importlib.util.spec_from_file_location("ig123",%r);'
                           'm=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);'
                           'print("import ok; F80_STORE_CROSSES =",m.F80_STORE_CROSSES);'
                           'assert m.f80_store_cross(10,"PTR:X","v")=="xi_st80(X, (double)(v))\\n";'
                           'assert m.f80_store_cross(4,"PTR:X","v") is None;'
                           'assert m.f80_store_cross(10,"self->field_0x4","v") is None;'
                           'm.F80_STORE_CROSSES=False;'
                           'assert m.f80_store_cross(10,"PTR:X","v") is None;'
                           'print("predicate: width 10 + address form yes, width 4 no, member no, switch off no")'
                           % (os.path.join(ROOT, 'tools'), tmp)],
                          capture_output=True, text=True, timeout=300)
    if gate.returncode != 0:
        raise SystemExit('import gate failed:\n%s\n%s' % (gate.stdout, gate.stderr))
    print(gate.stdout.strip())
    shutil.copyfile(TARGET, BAK)
    _write(TARGET, out, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 123 to tools/nativeize.py (backup %s)' % os.path.basename(BAK))
    return 0


if __name__ == '__main__':
    sys.exit(main())
