"""Link probe: run exactly the build256 x64 link and print the unresolved symbols grouped."""
import collections
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as TB                                          # noqa: E402

TAIL = os.path.join(ROOT, 'runtime', 'pnx_tail_dll.c')
if os.path.exists(TAIL) and TAIL not in TB.SUPPORT:
    TB.SUPPORT.append(TAIL)
PNXM = os.path.join(ROOT, 'runtime', 'pnxm_product.c')
if os.path.exists(PNXM) and PNXM not in TB.SUPPORT:
    TB.SUPPORT.append(PNXM)

us = TB.units()
native = [(p, rel) for p, rel, text in us if not TB.classify(text)]
objs = [os.path.join(TB.BUILD, 'x64', rel.replace('/', '_') + '.obj') for p, rel in native]
missing = len(native) - len([o for o in objs if os.path.exists(o)])
objs = [o for o in objs if os.path.exists(o)]
objs += [o for o in TB.support_objs('x64') if os.path.exists(o)]
print('objs: %d (native %d, missing objs %d)' % (len(objs), len(native), missing))
rsp = os.path.join(TB.BUILD, 'link_probe.rsp')
with open(rsp, 'w', encoding='utf-8') as fh:
    fh.write('\n'.join('"%s"' % o.replace('\\', '/') for o in objs) + '\n')
cmd = [TB.CLANG] + TB.ARCH['x64'] + ['-shared', '@' + rsp,
       '-o', os.path.join(TB.BUILD, 'probe.dll'), '-Xlinker', '/ERRORLIMIT:100000']
p = subprocess.run(cmd, capture_output=True, text=True, timeout=1200)
out = (p.stdout or '') + (p.stderr or '')
errs = [l.strip() for l in out.splitlines() if 'error' in l.lower()]
syms = collections.Counter()
refs = collections.defaultdict(set)
for l in errs:
    m = re.search(r"undefined symbol: '?\"?([A-Za-z0-9_.$]+)\"?'?", l)
    if m:
        syms[m.group(1)] += 1
    r = re.search(r'in\s+(\S+\.obj)', l)
    if m and r:
        refs[m.group(1)].add(os.path.basename(r.group(1)))
print('link error lines:', len(errs))
for s, n in syms.most_common(40):
    who = ', '.join(sorted(refs.get(s, []))[:3])
    print(' %-58s x%-3d  <- %s' % (s, n, who))
