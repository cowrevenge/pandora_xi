"""PASS 224: which installed unit names are symbols the C runtime library also DEFINES? One command, real evidence.

Pass 221 lost two gold rows to

    libucrt.lib(wctomb.obj) : error LNK2005: _wctomb already defined in wctomb_10323bf7.obj

because we installed a unit whose C function is literally called `wctomb`. That is the pass-203 class (a unit must
not take a name the image already defines) reached through the C runtime instead of the vendor adapter, and it is a
NAMING RULE the station can enforce where it chooses a name.

EVIDENCE, not a guess about a CRT API surface: `dumpbin /linkermember:1 libucrt.lib` lists the symbols the library
provides as DEFINED. A name our unit takes that also appears there is a name that will produce LNK2005 as soon as
anything pulls that CRT object into the same image - which is what happened. Intersect that list with the names the
registry has given installed units, and print who is affected.

Read-only w.r.t. the product: writes build/crtname224.json only.
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
OUT = os.path.join(ROOT, 'build', 'crtname224.json')

reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
names = {}
for e, v in reg.items():
    nm = (v or {}).get('name')
    if nm:
        names.setdefault(nm, []).append(e)
print('installed unit names: %d (over %d rows)' % (len(names), len(reg)), flush=True)

# locate the 32-bit UCRT import/static library the prover links, the way the build does
env = dict(os.environ)
VENDOR = os.environ.get('COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')
try:
    for _p in (os.path.join(VENDOR, 'tools'),):
        if _p not in sys.path:
            sys.path.insert(0, _p)
    import build as UP                                          # noqa: E402  the vendor's own build helper
    env = UP.msvc_env('amd64_x86')                              # the 64-bit host that emits x86 (pass 220's note)
    print('msvc_env from the vendor build: LIB=%s' % (os.path.basename((env.get('LIB') or '').split(';')[0]) if env.get('LIB') else 'n/a'), flush=True)
except Exception as exc:                                        # noqa: BLE001
    print('vendor msvc_env unavailable (%r); falling back to the environment' % (exc,), flush=True)

cands = []
for base in filter(None, [env.get('VCToolsInstallDir'), env.get('WINDOWSSDKDIR'),
                          os.environ.get('VCToolsInstallDir')]):
    for rel in (os.path.join('lib', 'x86', 'libucrt.lib'),):
        p = os.path.join(base, rel)
        if os.path.exists(p):
            cands.append(p)
if not cands:
    for root in (r'C:\Program Files (x86)\Windows Kits\10\Lib', r'C:\Program Files\Windows Kits\10\Lib'):
        if os.path.isdir(root):
            for v in sorted(os.listdir(root), reverse=True):
                p = os.path.join(root, v, 'ucrt', 'x86', 'libucrt.lib')
                if os.path.exists(p):
                    cands.append(p)
print('libucrt.lib candidates: %s' % cands, flush=True)
if not cands:
    print('CANNOT MEASURE: no libucrt.lib found - the rule must not be written on a guess')
    sys.exit(2)

LIB = cands[0]
env['PATH'] = ';'.join([os.path.dirname(LIB.replace('libucrt.lib', '')),
                        env.get('PATH', '')])
# dumpbin lives next to the compiler, not the libs
for d in filter(None, [env.get('VCToolsInstallDir')]):
    for arch in ('x64', 'x86'):
        p = os.path.join(d, 'bin', 'Host' + arch, arch, 'dumpbin.exe')
        if os.path.exists(p):
            env['PATH'] = os.path.dirname(p) + ';' + env.get('PATH', '')
            break

r = subprocess.run(['dumpbin', '/linkermember:1', LIB], capture_output=True, text=True, env=env)
if r.returncode and not r.stdout:
    print('dumpbin failed: %s' % (r.stderr or '')[:400])
    sys.exit(2)
defined = set()
for ln in r.stdout.splitlines():
    ln = ln.strip()
    if not ln or ln.startswith('Dump of file') or ln.startswith('Linker member'):
        continue
    m = re.match(r'(?:__)?([A-Za-z_]\w*)\s*$', ln)
    if m:
        defined.add(m.group(1))
    else:
        for m2 in re.finditer(r'\b_([A-Za-z_]\w*)\b', ln):
            defined.add(m2.group(1))
print('symbols libucrt.lib defines (parsed): %d' % len(defined), flush=True)

hits = sorted(set(names) & defined)
print('\nOUR UNIT NAMES THAT THE CRT ALSO DEFINES: %d' % len(hits), flush=True)
for nm in hits[:60]:
    print('   %-26s rows: %s' % (nm, ','.join(names[nm][:4]) + ('...' if len(names[nm]) > 4 else '')), flush=True)
json.dump({'lib': LIB, 'defined_count': len(defined), 'unit_names': len(names),
           'collisions': {nm: names[nm] for nm in hits}},
          open(OUT, 'w', encoding='utf-8'), indent=1)
print('wrote %s' % OUT, flush=True)
