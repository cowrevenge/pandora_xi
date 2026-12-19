"""Pass 245: install the GCALL kit (Pandora_XI_GCall_v1-986.zip), reversibly.

The brief's step 1: copy the kit's files over the tree, and if any of the five existing files is no
longer byte-identical to the kit base (main f47cedace) use pass_gcall.patch instead.

Measured before copying (build/verify step, this session): `git diff --stat f47cedace -- <the five
files>` printed NOTHING, so all five are still at the kit's base and the copy is the sanctioned route.
Every switch this project has shipped since is present in the kit's nativeize.py (PNX_MCALLEE243,
PNX_REGWORD, PNX_ARGWORD, PNX_THUNK184, PNX_NARROWGLOBAL207, PNX_FLOATGLOBAL211, PNX_FLOATSTORE212,
PNX_BRIDGEREGS231, PNX_HEADER_INDEX225, PNX_SP0_182, PNX_TAILESP188, PNX_NAMECOLLIDE203,
PNX_NAMESTABLE206, PNX_CRTNAME224) and the array rule is there as array_declared_names/_arr169;
PNX_SELF_FROM_ECX is absent because pass 144 REVERTED it. tools/judge_native.py carries pass 244's
ATOMIC244 marker, so the drain's durability fix survives the copy.

Each file is backed up to <path>.bak245 first and --revert puts them all back.
"""
import filecmp
import hashlib
import os
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
KIT = os.path.join(ROOT, 'build', 'kit_gcall245')

FILES = ['runtime/pnx_gcall_judge.c', 'runtime/pnx_gcall.c',
         'src/native/include/xi_native.h', 'tools/build.py', 'tools/judge_native.py',
         'tools/nativeize.py', 'tools/pnx_gcall_apply.py', 'tools/status.py']
# the five that must match the kit base for a plain copy to be the right route
BASE_CHECK = ['src/native/include/xi_native.h', 'tools/build.py', 'tools/judge_native.py',
              'tools/nativeize.py', 'tools/status.py']


def sha(p):
    return hashlib.sha256(open(p, 'rb').read()).hexdigest()[:12]


def main():
    revert = '--revert' in sys.argv[1:]
    if revert:
        for rel in FILES:
            bak = os.path.join(ROOT, rel.replace('/', os.sep) + '.bak245')
            dst = os.path.join(ROOT, rel.replace('/', os.sep))
            if os.path.exists(bak):
                shutil.copyfile(bak, dst)
                print('reverted %s from .bak245' % rel)
            elif os.path.exists(dst):
                print('WARNING %s has no backup - left as is' % rel)
        return 0

    # 1. the pre-condition the brief states
    missing = []
    for rel in BASE_CHECK:
        repo = os.path.join(ROOT, rel.replace('/', os.sep))
        if not os.path.isfile(repo):
            missing.append(rel)
    if missing:
        print('these are not in the tree, aborting: %s' % missing)
        return 1
    # 2. back everything up
    for rel in FILES:
        src = os.path.join(KIT, rel.replace('/', os.sep))
        dst = os.path.join(ROOT, rel.replace('/', os.sep))
        if not os.path.isfile(src):
            print('kit file missing: %s' % rel)
            return 1
        if os.path.isfile(dst) and not os.path.exists(dst + '.bak245'):
            shutil.copyfile(dst, dst + '.bak245')
    # 3. copy
    for rel in FILES:
        src = os.path.join(KIT, rel.replace('/', os.sep))
        dst = os.path.join(ROOT, rel.replace('/', os.sep))
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        shutil.copyfile(src, dst)
        print('installed %-34s %s (%s before)' % (rel, sha(dst), sha(dst + '.bak245')
                                                  if os.path.exists(dst + '.bak245') else 'new'))
    # 4. prove the copy took, per file - a silent no-op copy is how a 'shipped' rule turned out inert
    bad = [rel for rel in FILES
           if not filecmp.cmp(os.path.join(KIT, rel.replace('/', os.sep)),
                              os.path.join(ROOT, rel.replace('/', os.sep)), shallow=False)]
    if bad:
        print('COPY DID NOT TAKE for: %s' % bad)
        return 1
    for rel in ('tools/nativeize.py', 'tools/judge_native.py', 'tools/build.py', 'tools/status.py'):
        import py_compile
        try:
            py_compile.compile(os.path.join(ROOT, rel.replace('/', os.sep)), doraise=True)
        except py_compile.PyCompileError as exc:
            print('py_compile FAILED for %s:\n%s' % (rel, exc))
            return 1
    print('kit installed, all %d files byte-identical to the kit, and the four python files compile'
          % len(FILES))
    return 0


if __name__ == '__main__':
    sys.exit(main())
