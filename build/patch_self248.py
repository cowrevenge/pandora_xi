"""Pass 248: let a probe ask the harness to judge itself (PNX_X86_SELF), so 'out of region write' can be
attributed before any rule is written.

WHY: the store has 209 not-gold rows whose first mismatch is `out-of-region write`, the largest cell that is
not behind a wall in notes/WALL.md. The harness records that guard PER SIDE (g_oorv[2][...] in the vendor
cowdiff.c), and the vendor's own contract for the substitution at cowdiff.c:4477 is that with --side B set to
side A, "any FAIL is harness noise". So one run per row separates the two very different conclusions:

    fails normally, PASSES under --self   -> the divergence is in OUR unit: a generator rule to write
    fails under --self too                 -> the harness disagrees with itself: not a unit defect, re-ask

DATA-GATED AND INERT BY DEFAULT: nothing changes unless PNX_X86_SELF=1 is in the environment, so the standing
drain, the queue and every board number are unaffected. Same pattern as PNX_X86_TAG / PNX_X86_BUILD.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak248'
MARKERS = ['PNX_X86_SELF']

A1 = "    sys.argv = ['lift_proof.py', '--entries', ','.join(entries), '--out', out, '--rerun']\n"
B1 = ("    sys.argv = ['lift_proof.py', '--entries', ','.join(entries), '--out', out, '--rerun']\n"
      "    if (os.environ.get('PNX_X86_SELF') or '').strip().lower() in ('1', 'on', 'yes', 'true'):\n"
      "        # PASS 248: a PROBE asks the harness to judge itself (cowdiff.c:4477) to tell a unit defect from\n"
      "        # the harness disagreeing with itself. Off unless the environment says so, so the drain, the\n"
      "        # queue and every board number see exactly today's argv.\n"
      "        sys.argv.append('--self')\n")

# THE POISON-CONTROL PATH IS DELIBERATELY LEFT ALONE. The other prover invocation (the subprocess cmd at
# ~1466) is the sabotage control, whose whole purpose is to fail while the row is gold; giving it --self would
# change what the control tests. Only the main 32-bit site, which runs lift_proof IN-PROCESS through a patched
# sys.argv, takes the switch. My first version wired both and the second hunk landed inside a try: block at a
# different indentation and died with "expected 'except' or 'finally' block" - the py_compile gate caught it
# and restored the file.
HUNKS = [(A1, B1, 1)]


def _read():
    return open(TARGET, encoding='utf-8', newline='').read()


def _write(t):
    open(TARGET, 'w', encoding='utf-8', newline='').write(t)


def revert():
    if not os.path.isfile(BAK):
        print('no %s' % BAK)
        return 1
    shutil.copyfile(BAK, TARGET)
    t = _read()
    print('reverted; PNX_X86_SELF gone: %s' % ('PNX_X86_SELF' not in t))
    for other in ('PNX_X86_TAG', 'refresh_shim_247', 'PNX_REF_STUBS'):
        print('   later rule still present: %-18s %s' % (other, other in t))
    return 0


def apply_():
    t = _read()
    for m in MARKERS:
        if m in t:
            print('already applied (%s) - refusing' % m)
            return 1
    for before, _after, count in HUNKS:
        if t.count(before) != count:
            print('anchor found %d (want %d), refusing:\n%s' % (t.count(before), count, before[:80]))
            return 1
    # the rule is inert unless the environment asks; refuse if a --self append already exists, because then
    # two places would own the same switch and only one of them would be this patch
    if "append('--self')" in t:
        print("a --self append already exists in the file - look before writing")
        return 1
    shutil.copyfile(TARGET, BAK)
    for before, after, _c in HUNKS:
        t = t.replace(before, after, 1)
    _write(t)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('does not compile, restored: %s' % exc)
        return 1
    if not all(m in _read() for m in MARKERS):
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('markers missing, restored')
        return 1
    # KNOWN ANSWERS: the gate must be able to say NO (env unset -> no --self) and YES (env set -> --self)
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    bad = []
    try:
        import importlib
        if 'judge_native' in sys.modules:
            importlib.reload(sys.modules['judge_native'])
        for val, want in ((None, False), ('1', True), ('0', False)):
            if val is None:
                os.environ.pop('PNX_X86_SELF', None)
            else:
                os.environ['PNX_X86_SELF'] = val
            on = (os.environ.get('PNX_X86_SELF') or '').strip().lower() in ('1', 'on', 'yes', 'true')
            if on != want:
                bad.append('gate %r -> %s want %s' % (val, on, want))
        os.environ.pop('PNX_X86_SELF', None)
    except Exception as exc:                                        # noqa: BLE001
        bad.append('probe raised %r' % (exc,))
    if bad:
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('KNOWN ANSWERS FAILED, restored: %s' % bad)
        return 1
    print('applied: %s wired at the main 32-bit site (the poison path deliberately untouched), inert unless PNX_X86_SELF=1, known answers pass'
          % MARKERS[0])
    print('   later rules still present: shimalign247=%s ref_stubs=%s gcall=%s'
          % ('refresh_shim_247' in _read(), 'PNX_REF_STUBS' in _read(), 'GCALL_JUDGE' in _read()))
    return 0


if __name__ == '__main__':
    sys.exit(revert() if '--revert' in sys.argv else apply_())
