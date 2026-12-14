"""Pass 149: for each over-supplied direct call, print the callee's DECLARED prototype
(the header the compiler counts against), the supplied arguments, and what the
shipping guards say about each surplus parameter."""
import glob
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import install_127 as I                                          # noqa: E402

TARGETS = ['XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex',
           'gcFriendWorldNoSet', 'CD3DXImage_Load', 'CD3DXImage_dtor']

# 1. find the declaration of each callee anywhere we ship or generate
allsrc = []
for pat in ('src/native/**/*.h', 'src/native/**/*.c', 'build/judge_src/*.c',
            'build/t149/*/*.h', 'build/t149/*/*.c'):
    allsrc += glob.glob(os.path.join(ROOT, pat), recursive=True)
print('scanned %d files for declarations' % len(allsrc))
for t in TARGETS:
    print('-' * 70)
    print('CALLEE', t)
    found = 0
    for p in allsrc:
        try:
            txt = open(p, encoding='utf-8', errors='replace').read()
        except Exception:
            continue
        for m in re.finditer(r'(?m)^\s*(?:extern\s+)?[A-Za-z_][\w \t\*]*?\b' + re.escape(t)
                             + r'\s*\(([^;{]*)\)\s*[;{]', txt):
            found += 1
            args = m.group(1)
            print('  DECL in %s' % os.path.relpath(p, ROOT))
            for k, a in enumerate(re.split(r',(?![^()]*\))', args)):
                print('     [%d] %s' % (k, a.strip()[:90]))
            if found > 3:
                break
        if found > 3:
            break
    if not found:
        print('  NO DECLARATION FOUND in anything we ship -> the compiler is counting a'
              ' declaration from elsewhere; look at the render itself')
        print('  registry entry:', (I.REG or {}).get(t) and 'yes' or 'no (keyed by entry)')

# 2. what does the station's OWN callee-parameter reader say for the vendor lifts?
NAMES = {'XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex': None,
         'gcFriendWorldNoSet': None, 'CD3DXImage_Load': None, 'CD3DXImage_dtor': None}
# map a callee name back to an entry by grepping the vendor tree for its definition
LIFT = NZ.LIFTED
print('=' * 70)
for t in TARGETS:
    hit = None
    for p in glob.glob(os.path.join(LIFT, 'cow_*.c')):
        txt = open(p, encoding='utf-8', errors='replace').read()
        if re.search(r'\b' + re.escape(t) + r'\b', txt) and \
           re.search(r'(?:uint32_t|void)\s+' + re.escape(t) + r'\s*\(', txt):
            hit = (p, txt)
            break
    if not hit:
        print('%-56s no vendor DEFINITION found' % t)
        continue
    p, txt = hit
    e = re.search(r'cow_([0-9a-f]{8})\.c$', p).group(1)
    print('%-56s defined by vendor entry %s' % (t, e))
    try:
        print('   NZ.callee_params   :', NZ.callee_params(txt))
    except Exception as ex:                                      # noqa: BLE001
        print('   NZ.callee_params   : raised %r' % (ex,))
    for fn in ('callee_param_written_first', 'callee_never_writes_reg',
               'callee_param_proved_unused'):
        f = getattr(NZ, fn, None)
        if not f:
            print('   NZ.%-22s : (absent)' % fn)
            continue
        try:
            ps = NZ.callee_params(txt) or []
            print('   NZ.%-22s : %s' % (fn, {q: f(txt, e, q) for q in ps[:6]}))
        except Exception as ex:                                  # noqa: BLE001
            print('   NZ.%-22s : raised %r' % (fn, ex))
