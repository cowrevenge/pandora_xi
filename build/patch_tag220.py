r"""PASS 220 (Phase 3, the composition check): let a second 32-bit judge process run in ITS OWN scratch.

WHY. assemble() rmtree's and rebuilds build/judge_tree, and judge_x86 pins the prover to COW_LIFT_TAG 'pnx32'
and to build/lift_pnx32_x86. With those hard-coded, only one 32-bit judge can run at a time - which is why every
measurement so far had to STOP the standing drain, against the goal's 'the 32-bit drain has to run continuously'.

FIRST ATTEMPT, AND WHY IT WAS REDONE. My first patch only overrode the two os.environ lines. The smoke test
printed 'my scratch prover dir exists: False' while the harness wrote run_pnx32smoke220c000.exe into the DRAIN'S
directory: line 746 sets LP.BUILD_DIR from a literal right after the import (because lift_proof reads
COW_LIFT_BUILD at import time, and the comment there says the ATTRIBUTE has to be set too), and _image_objs_flat
builds its own objdir from another literal. An override that cannot fire is worse than no override, so all the
sites that name the 32-bit scratch now read one helper.

SAFETY. With no environment set the helper returns the words that were there ('pnx32', 'build/lift_pnx32_x86'),
so the drain's path is unchanged and NOTHING the judge compares moves: this only names the directory the prover
caches objects and exes in. IMG_DIR (build/lift_pnx32/img, the x64-side image cache) is deliberately untouched.
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak220t'

A0 = """VENDOR_WORKING = os.environ.get(
    'COW_VENDOR_WORKING', r'D:\\Projects\\ffxi_disassembly\\Cow_kuluu_xi_anything')
"""
B0 = A0 + """

def x86_scratch_220():
    \"\"\"PASS 220: the NAMES of the 32-bit prover scratch (chunk tag + relative build directory).

    They used to be literals inside judge_x86, so only one 32-bit judge could run at a time and every probe had
    to stop the standing drain. An environment override lets a second process - the composition check, a
    single-row measurement - work in its own directory. THE DEFAULT IS THE WORDS THAT WERE THERE, so with no
    environment set the drain's path is the path it has always had.
    \"\"\"
    tag = (os.environ.get('PNX_X86_TAG') or 'pnx32').strip() or 'pnx32'
    rel = (os.environ.get('PNX_X86_BUILD') or '').strip()
    if not rel:
        rel = os.path.join('build', 'lift_pnx32_x86') if tag == 'pnx32' \\
            else os.path.join('build', 'lift_%s_x86' % tag)
    return tag, rel
"""

A1 = "    os.environ['COW_LIFT_TAG'] = 'pnx32'\n"
B1 = "    _x220_tag, _x220_build = x86_scratch_220()\n" \
     "    os.environ['COW_LIFT_TAG'] = _x220_tag\n"

A2 = "    os.environ['COW_LIFT_BUILD'] = os.path.join('build', 'lift_pnx32_x86')\n"
B2 = "    os.environ['COW_LIFT_BUILD'] = _x220_build\n"

A3 = "    LP.BUILD_DIR = os.path.join(VENDOR_WORKING, 'build', 'lift_pnx32_x86')\n"
B3 = "    LP.BUILD_DIR = os.path.join(VENDOR_WORKING, _x220_build)\n"

A4 = "        objdir = os.path.join(VENDOR_WORKING, 'build', 'lift_pnx32_x86', 'img')\n"
B4 = "        objdir = os.path.join(VENDOR_WORKING, _x220_build, 'img')\n"

HUNKS = [(A0, B0, 1), (A1, B1, 1), (A2, B2, 1), (A3, B3, 1), (A4, B4, 1)]
MARKERS = ("def x86_scratch_220()", "LP.BUILD_DIR = os.path.join(VENDOR_WORKING, _x220_build)",
           "objdir = os.path.join(VENDOR_WORKING, _x220_build, 'img')")


def _read():
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)


def main():
    text, crlf = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        chk, _ = _read()
        print('reverted the scratch override; STUBBED_CALLERS still present: %s' % ('STUBBED_CALLERS' in chk))
        print('pass-219 stub default still present: %s' % ("PNX_REF_STUBS', '1'" in chk))
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%s)' % m)
            return 1
    for i, (b, _a, want) in enumerate(HUNKS):
        n = text.count(b)
        print('hunk %d anchor found %d time(s) (want %d)' % (i, n, want))
        if n != want:
            return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    for b, a, _w in HUNKS:
        text = text.replace(b, a, 1)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED, restoring\n', r.stderr[-1200:])
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    # KNOWN ANSWER BOTH WAYS, asked of the shipping helper (not of my own re-implementation).
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    for k in ('PNX_X86_TAG', 'PNX_X86_BUILD'):
        os.environ.pop(k, None)
    sys.modules.pop('judge_native', None)
    import judge_native as JN
    d = JN.x86_scratch_220()
    want = ('pnx32', os.path.join('build', 'lift_pnx32_x86'))
    print('default scratch: %r (want %r)' % (d, want))
    if d != want:
        print('the default drifted; restoring')
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    os.environ['PNX_X86_TAG'] = 'pnx32probe'
    o = JN.x86_scratch_220()
    print('override scratch: %r (want a tag-carrying name, and NO pnx32 collision)' % (o,))
    if o[0] != 'pnx32probe' or o[1] == want[1]:
        print('the override does not fire; restoring')
        for k in ('PNX_X86_TAG', 'PNX_X86_BUILD'):
            os.environ.pop(k, None)
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    for k in ('PNX_X86_TAG', 'PNX_X86_BUILD'):
        os.environ.pop(k, None)
    print('applied pass 220: the 32-bit prover scratch can be redirected (defaults unchanged)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
