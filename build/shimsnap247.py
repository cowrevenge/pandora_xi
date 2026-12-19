"""Pass 247: snapshot the shims of the class before the ON arm rewrites them.

build/judge_src holds station-generated marshalling that is not tracked in git, so if the control fails and
the rule is reverted, the aligned shims my arms left behind would still be there and would silently change
what the next judge run compiles. Save every in-class shim now; restore with --undo.
"""
import json
import os
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DIR = os.path.join(ROOT, 'build', 'shim_snap247')
os.makedirs(DIR, exist_ok=True)
pop = json.load(open(os.path.join(ROOT, 'build', 'shimgen247.json'), encoding='utf-8'))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                           # noqa: E402

if '--undo' in sys.argv:
    n = 0
    for f in os.listdir(DIR):
        dst = os.path.join(JN.JUDGE_SRC, f)
        if os.path.isfile(dst):
            shutil.copyfile(os.path.join(DIR, f), dst)
            n += 1
    print('restored %d shim(s) into %s' % (n, JN.JUDGE_SRC))
    sys.exit(0)

# --redo re-copies over existing snapshot files. Without it a first snapshot taken after some rows had
# already been aligned can never be repaired - measured: 100035b0 was saved at 14 args from the shared
# copy while the pristine worker copy still held 12.
FORCE = '--redo' in sys.argv

kept = 0
missing = []
# The drain's worker-private judge_src copies (build/drain230/w*/judge_src) were written BEFORE this rule was
# wired in, so where the shared copy has already been aligned by the ON arm, a worker copy is the pristine
# text. Prefer a worker copy when it differs from the shared one - the point is to be able to undo.
WORKER_DIRS = [os.path.join(ROOT, 'build', 'drain230', d, 'judge_src')
               for d in os.listdir(os.path.join(ROOT, 'build', 'drain230'))
               if os.path.isdir(os.path.join(ROOT, 'build', 'drain230', d, 'judge_src'))] \
    if os.path.isdir(os.path.join(ROOT, 'build', 'drain230')) else []
for p in pop:
    e = p['entry']
    sp = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
    if not os.path.isfile(sp):
        missing.append(e)
        continue
    src = sp
    shared = open(sp, encoding='utf-8', errors='replace').read()
    for wd in WORKER_DIRS:
        cand = os.path.join(wd, 'cow_%s.c' % e)
        if os.path.isfile(cand):
            txt = open(cand, encoding='utf-8', errors='replace').read()
            if txt != shared:
                src = cand
                break
    dst = os.path.join(DIR, 'cow_%s.c' % e)
    if FORCE or not os.path.isfile(dst):
        shutil.copyfile(src, dst)
        kept += 1
print('snapshotted %d class shims into %s (total files there now %d, no shim anywhere: %d %s)'
      % (kept, DIR, len(os.listdir(DIR)), len(missing), missing[:5]))

# KNOWN ANSWER for the snapshot itself: a pristine copy must be the STALE text, i.e. the rule must still be
# able to fire on it. If the snapshot has already absorbed an aligned copy, say so instead of trusting it.
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import shimalign247 as SA                                           # noqa: E402
probe = '100035b0'
sp = os.path.join(DIR, 'cow_%s.c' % probe)
if os.path.isfile(sp):
    fname, unit, hdr = None, None, None
    files = [q for q in (JN.native_files_for(probe) or []) if q.endswith('.c')]
    if files:
        fname = re.sub(r'_%s\.c$' % probe, '', os.path.basename(files[0]))
        hdr = os.path.join(os.path.dirname(files[0]), '%s_%s.h' % (fname, probe))
    if fname and hdr and os.path.isfile(hdr):
        want = SA.declared_count(open(hdr, encoding='utf-8', errors='replace').read(), fname)
        got = SA.handed_count(open(sp, encoding='utf-8', errors='replace').read(), fname)
        print('snapshot known answer: %s pristine shim hands %s, header declares %s -> %s'
              % (probe, got, want, 'PRISTINE (rule can fire)' if got != want else
                 'CONTAMINATED (already aligned; re-run with --redo)'))
