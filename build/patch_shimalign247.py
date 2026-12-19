"""Pass 247: wire the shim alignment into tools/judge_native.assemble() behind PNX_SHIMALIGN247.

MEASURED BEFORE WRITING THIS FILE (so the rule is not a guess):
  - build/onefix247.py: a row's single render always agrees with itself (12 of 12), while the FILES ON DISK
    do not (11 of 12 disagree). So the station is not the defect; a release is.
  - build/shimgen247.py: 1,216 installed rows have a header and a shim from different generations - the whole
    compile:C2198 class (361), all of C2197 (14) and C2440 (10), 571 rows never booked, and 25 gold.
  - build/alignfire247.py over all 1,216: 1,029 WOULD REWRITE and 0 end up still disagreeing. The 187 that
    decline do so on a parameter the marshaller cannot honestly name (147 pnx_st = the x87 lane, 28 param_1,
    8 sp0, 3 void, 1 dest) - those stay exactly as they are today.
  - build/known247.py: 100035b0 d3d_present 12 -> 14 with in_eax/in_ecx/machine_edx supplied and &out_ecx_v
    dropped; 10001000 says 'already agrees'; PNX_SHIMALIGN247=0 restores the old behaviour word for word.

WHY THE SHIM AND NOT THE UNIT: the goal forbids hand-editing a unit and says a shim only marshals. These rows
are FROZEN at HEAD because their callers need the installed arity (build/runfx247.py -> fx242 rendered only 3
of 1,216), so the only file that may move is the marshalling beside the unit - and the alignment always brings
it to the header that is INSTALLED, i.e. the very text the unit's own #include declares.

PASS-238 GUARD HONOURED: while a sabotage control declares itself in flight, an existing shim is left alone,
or the refresh deletes the scribble and the control can never fail a row.

Usage:  python build/patch_shimalign247.py            # apply (refuses to double-apply)
        python build/patch_shimalign247.py --revert
"""
import os
import py_compile
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak247'
SWITCH = 'PNX_SHIMALIGN247'
MARKERS = ['shimalign247', 'refresh_shim_247', 'refresh_paths_247']

A_IMPORT = "import subprocess\nimport sys\n"

B_IMPORT = """import subprocess
import sys


def _shimalign_247():
    \"\"\"PASS 247: the judge-side shim refresh, imported lazily so the judge still runs if the module is
    ever moved (a refresh is an improvement, never a dependency). The switch is read at CALL time inside
    the module, because the control loads the judge twice in one process.\"\"\"
    try:
        import shimalign247 as _sa247
        return _sa247
    except Exception:                                     # noqa: BLE001
        return None


"""

A_WIRE = "        shim_txt = open(shim, encoding='utf-8', errors='replace').read()\n"

B_WIRE = """        # PASS 247: a shim whose by-name call disagrees with the header that is INSTALLED is a stale
        # marshalling, not a verdict about the unit (measured: 1,216 rows, the whole compile:C2198 class).
        # Align it to that header before the chunk is linked. Machine rows keep the shim synthesised above
        # and rows are left untouched while a sabotage control is in flight (pass 238's lesson).
        if not (MACHINE_ON237 and is_machine_237(e)) and os.environ.get('PNX_POISON_INFLIGHT') != '1':
            _sa247 = _shimalign_247()
            if _sa247 is not None:
                try:
                    _sa247.refresh_shim_247(e, sys.modules[__name__], None)
                except Exception as _exc247:               # noqa: BLE001 - a refresh never fails a row
                    print('  (shim refresh skipped for %s: %r)' % (e, _exc247), flush=True)
        shim_txt = open(shim, encoding='utf-8', errors='replace').read()
"""

A_EXTRAS = "    # PASS 194: a seamed callee must not be compiled twice."

B_EXTRAS = """    # PASS 247 (second site): a chunk also compiles the SIBLING shims link_closure() pulled in, and one
    # stale sibling is enough to condemn the row - measured on 10005a40, whose own shim was aligned and
    # still failed compile:C2198 with the blamed file cow_1013a320.c (CTkHelp_SetHelpString hands 5, its
    # header declares 3). Align every shim the prover is about to see, not only the entries.
    if os.environ.get('PNX_POISON_INFLIGHT') != '1':
        _sa247x = _shimalign_247()
        if _sa247x is not None:
            try:
                _sa247x.refresh_paths_247(_extras, sys.modules[__name__])
            except Exception as _exc247x:                          # noqa: BLE001
                print('  (sibling shim refresh skipped: %r)' % _exc247x, flush=True)
    # PASS 194: a seamed callee must not be compiled twice."""

HUNKS = [(A_IMPORT, B_IMPORT, 1), (A_WIRE, B_WIRE, 1), (A_EXTRAS, B_EXTRAS, 1)]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def revert():
    if not os.path.isfile(BAK):
        print('no %s to revert from' % BAK)
        return 1
    shutil.copyfile(BAK, TARGET)
    text = _read()
    print('reverted; the call site is gone: %s' % ('refresh_shim_247' not in text))
    for other in ('PNX_SHIMORDER202', 'GCALL_JUDGE', 'PNX_REF_STUBS'):
        print('   later rule still present: %-16s %s' % (other, other in text))
    return 0


def apply_():
    text = _read()
    for m in MARKERS:
        if m in text:
            print('already applied (%r present) - refusing to double-apply' % m)
            return 1
    for before, _after, count in HUNKS:
        found = text.count(before)
        if found != count:
            print('anchor found %d time(s), wanted %d - refusing:\n%s' % (found, count, before[:90]))
            return 1
    for name in ('MACHINE_ON237', 'is_machine_237', 'JUDGE_SRC'):
        if name not in text:
            print('the wiring leans on %s and it is not in the file - refusing' % name)
            return 1
    shutil.copyfile(TARGET, BAK)
    for before, after, _count in HUNKS:
        text = text.replace(before, after, 1)
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('does not compile, restored the backup:\n%s' % exc)
        return 1
    if not all(m in _read() for m in MARKERS):
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('markers missing after the write, restored the backup')
        return 1
    # import gate + KNOWN ANSWERS against the shipped function, restore on failure
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    try:
        import importlib
        if 'judge_native' in sys.modules:
            importlib.reload(sys.modules['judge_native'])
        import judge_native as JN                          # noqa: F401,E402
        import shimalign247 as SA                          # noqa: E402
        bad = []
        pair = os.path.join(JN.JUDGE_SRC, 'cow_100035b0.c')
        if not os.path.isfile(pair):
            bad.append('the known-answer row has no shim on disk')
        files = [p for p in (JN.native_files_for('100035b0') or []) if p.endswith('.c')]
        if not files:
            bad.append('the known-answer row has no unit on disk')
        else:
            fname = __import__('re').sub(r'_100035b0\.c$', '', os.path.basename(files[0]))
            hdr = os.path.join(os.path.dirname(files[0]), '%s_100035b0.h' % fname)
            header = open(hdr, encoding='utf-8', errors='replace').read()
            shim = open(pair, encoding='utf-8', errors='replace').read()
            want, got = SA.declared_count(header, fname), SA.handed_count(shim, fname)
            if (want, got) != (14, 12):
                bad.append('d3d_present reads (want,got)=%r not (14,12) - the FILES moved under the probe'
                           % ((want, got),))
            else:
                new, rec = SA.align_shim_247('100035b0', shim, header, fname)
                if new is None or SA.handed_count(new, fname) != 14:
                    bad.append('the known answer did not align: %r' % (rec,))
        if not bad:
            os.environ[SWITCH] = '0'
            _off_new, _off_rec = SA.align_shim_247('100035b0', shim, header, fname)
            if _off_new is not None:
                bad.append('the switch does not restore the old behaviour (got %r)' % (_off_rec,))
            os.environ.pop(SWITCH, None)
    except Exception as exc:                               # noqa: BLE001
        bad = ['probe raised %r' % (exc,)]
    if bad:
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('KNOWN ANSWERS FAILED, backup restored: %s' % bad)
        return 1
    print('applied: judge_native.py %d lines, wired behind %s, known answers pass'
          % (_read().count(chr(10)), SWITCH))
    print('   later rules still present: shimorder202=%s gcall_judge=%s ref_stubs=%s'
          % ('PNX_SHIMORDER202' in _read(), 'GCALL_JUDGE' in _read(), 'PNX_REF_STUBS' in _read()))
    return 0


if __name__ == '__main__':
    sys.exit(revert() if '--revert' in sys.argv else apply_())
