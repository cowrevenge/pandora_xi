r"""Pass 29, patch 29f: compile the 32-bit image objects WITHOUT /DRT_GUEST_WINDOW.

WHY THIS IS THE BUG, not a mystery. The 32-bit run got as far as

    [recomp] FFXiMain.dll mapped at 10000000 (host 1A320000), 0 relocations, 294 imports bound to thunks
    [recomp] out of memory creating a guest thread

and died in runtime/portable/gthread.c:116, which aborts when gwin_alloc(GT_STACK_SIZE) returns 0. The
process is 32-bit: it has a 2 GB user address space by default. gwin.c:45, WHEN RT_GUEST_WINDOW IS
DEFINED, reserves the whole guest window up front - `rt_guest_base = plat_reserve(WINDOW + PAGE)` with
WINDOW = 0x80000000 for a 32-bit build - and a 2 GB reservation inside a 2 GB space is what fails.

Why was it defined at all in a run whose whole point is that a game address is a real pointer? Because
that define is baked into the translated image by THEIR build, not ours. The image and the portable
runtime are compiled by lift_proof._cached_image_objs, which builds its OWN cl command line at line 625:

    cmd = (["cl", "/c", "/nologo", "/O2", ..., "/DRT_GUEST_WINDOW", flags] + ... )

and never calls the _cl we replaced. So the runtime objects believed guest addresses are window offsets
while our units, compiled by our _cl without the define, believe xi_native.h:39 (XI_BASE = 0, guest
addresses ARE host addresses). The two halves of one process disagreed about what a pointer means - and
the first thing the disagreeing half does is reserve memory the other half needs.

THE FIX, with the vendor still read only: replace the imported function in OUR process with one that
compiles the same source list to the same directory shape, minus that define. Their own gwin.c calls
the other configuration "Flat (the browser): guest addresses are host addresses", so this is a mode the
runtime supports; it is simply not the one their 64-bit-oriented prover asks for.

CONTROL: build/control_x86_harness_29.py, arm `flat` - the image objects this installs must contain no
RT_GUEST_WINDOW behaviour, which is observable as the chunk getting past gthread.c:116 (it previously
aborted there) and as a verdict line reaching the prover.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

ANCHOR = "    LP.IMG_DIR = os.path.join(VENDOR_WORKING, 'build', 'lift_pnx32', 'img')\n"

AFTER = ANCHOR + r"""    # ... and it is not enough to give the 32-bit run its OWN image cache: the objects in it have to be
    # compiled the 32-bit way. Their _cached_image_objs builds its own cl command line (lift_proof.py:625)
    # with /DRT_GUEST_WINDOW baked in and never calls the _cl replaced above, so the runtime half of the
    # process thinks a guest address is an offset into a reserved window while our units, compiled without
    # the define, follow xi_native.h:39 and treat it as a host address. In a 32-bit process the first
    # consequence is fatal and immediate: gwin.c:45 reserves WINDOW (0x80000000 on x86) inside a 2 GB
    # address space, gwin_alloc fails, and gthread.c:116 aborts with 'out of memory creating a guest
    # thread' before a single row is judged - which is what 'no_row_output' was. The vendor stays read
    # only, so the define comes out by swapping the imported function in THIS process for one that
    # compiles the same sources the flat way, into a directory named for the configuration.
    def _image_objs_flat(env):
        objdir = os.path.join(VENDOR_WORKING, 'build', 'lift_pnx32_x86', 'img')
        os.makedirs(objdir, exist_ok=True)
        # the cache identity, as theirs is: the flags AND the two headers whose code is inlined into
        # every object. Drop either and a stale generation keeps serving a build that quietly lacks the
        # memory watchdog - the failure their own comment says this block exists to prevent.
        gh_sha = hashlib.sha1()
        for hdr in ('guest.h', 'simd.h'):
            p = os.path.join(VENDOR_WORKING, 'runtime', hdr)
            if os.path.isfile(p):
                with open(p, 'rb') as fh:
                    gh_sha.update(fh.read())
        want = 'flat-32bit /DCOW_TICK_MEMORY\nguest.h=%s\n' % gh_sha.hexdigest()[:12]
        stamp = os.path.join(objdir, '.flags')
        have = ''
        if os.path.isfile(stamp):
            with open(stamp, encoding='utf-8') as fh:
                have = fh.read()
        if have != want:
            for f in os.listdir(objdir):
                if f.endswith('.obj'):
                    os.remove(os.path.join(objdir, f))
            with open(stamp, 'w', encoding='utf-8') as fh:
                fh.write(want)
        gen = [os.path.join('generated', 'all', f) for f in sorted(os.listdir(os.path.join(
            VENDOR_WORKING, 'generated', 'all'))) if f.endswith('.c')]
        srcs = gen + list(upstream.PORTABLE)
        stale = []
        for s in srcs:
            src = os.path.join(VENDOR_WORKING, s.replace('\\', os.sep))
            obj = os.path.join(objdir, os.path.basename(s)[:-2] + '.obj')
            if not os.path.isfile(obj) or os.path.getmtime(obj) < os.path.getmtime(src):
                stale.append(s)
        incs = ['generated\\all', 'runtime', 'runtime\\portable', 'generated'] + list(LP.LAYOUT_INCS)
        # our _cl, so the include set and the resolved x86 toolchain are shared with the rest of the run;
        # small batches because this command line has no response-file fallback of its own.
        for i in range(0, len(stale), 24):
            out, rc = _cl(env, stale[i:i + 24], objdir, incs)
            if rc != 0:
                # write the log BEFORE raising: their handler only prints the path it was given
                # (lift_proof.py:1517), so a CompileError whose log was never created reports a file
                # that does not exist and the real reason is lost.
                lg = os.path.join(objdir, 'img_%03d.log' % i)
                with open(lg, 'w', encoding='utf-8') as fh:
                    fh.write(out or '')
                raise LP.CompileError(out, lg)
        return [os.path.join(objdir, f) for f in sorted(os.listdir(objdir)) if f.endswith('.obj')]

    LP._cached_image_objs = _image_objs_flat
"""

IMPORT_BEFORE = 'import json\nimport os\n'
IMPORT_AFTER = 'import hashlib\nimport json\nimport os\n'

HUNKS = [(IMPORT_BEFORE, IMPORT_AFTER), (ANCHOR, AFTER)]


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        bak = TARGET + '.bak29f'
        if not os.path.exists(bak):
            print('no .bak29f to revert')
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(bak, encoding='utf-8').read())
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %s from .bak29f' % TARGET)
        return 0
    if 'def _image_objs_flat' in text:
        print('ALREADY APPLIED (%s)' % TARGET)
        return 0
    bad = [(b, text.count(b)) for b, _a in HUNKS if text.count(b) != 1]
    if bad:
        for b, n in bad:
            print('ANCHOR COUNT %d for %r - expected 1, nothing touched' % (n, b[:60]))
        return 1
    open(TARGET + '.bak29f', 'w', encoding='utf-8', newline='').write(text)
    new = text
    for b, a in HUNKS:
        new = new.replace(b, a, 1)
    if new == text:
        print('REPLACE WAS A NO-OP')
        return 1
    if not re.search(r'^import hashlib$', new, re.M):
        print('hunk 1 did not land')
        return 1
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as e:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED, restored\n%s' % e)
        return 1
    print('applied %s (%d -> %d bytes), py_compile clean' % (TARGET, len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
