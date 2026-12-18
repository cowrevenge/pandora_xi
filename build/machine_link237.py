"""Pass 237: the link-time question, asked separately from the compile-time one.

build/machine_gaps237.py proved 0 undefined externs, but that counts a name DECLARED in pnx_mach.h as provided -
which is right for the compiler and wrong for the linker. The five names the brief lists
(pnxm_cow_bridge_indirect, pnxm_rt_fatal, pnxm_rt_call_indirect, pnxm_guest_call_at, pnxm_rt_cpuid) are exactly of
that kind: declared, never defined, so the JUDGE must supply them (runtime/pnx_mach_judge.c forwards them to the
vendor runtime on the shared Guest) and the x64 DLL must leave them unresolved, which is the honest state the goal
asked for.

This lists every pnxm_ name that is declared-but-not-defined and called by at least one unit, and says which are
covered by the shipped pnx_mach_judge.c. Anything uncovered is a link error waiting to happen, so the answer must be
'covered: all' before I install.
"""
import json
import os
import re
import sys

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
SRC = r'D:\Projects\Working\pandora_machine_tier'
OUT = os.path.join(R, 'build', 'pnx_mach_out')


def main():
    hdr = open(os.path.join(OUT, 'pnx_mach.h'), encoding='utf-8').read()
    macros = set(re.findall(r'#\s*define\s+(pnxm_\w+)', hdr))
    defs = set(re.findall(r'\b(pnxm_\w+)\s*\([^;{]*\)\s*\{', hdr, re.S))
    decls = set(re.findall(r'\b(pnxm_\w+)\s*\([^;{]*\)\s*;', hdr, re.S))
    need = (decls - defs - macros)
    rows = json.load(open(os.path.join(OUT, 'manifest.json'), encoding='utf-8'))
    if isinstance(rows, dict):
        rows = rows.get('rows') or rows.get('units') or []
    used, own_defs = set(), set()
    for r in rows:
        p = os.path.join(OUT, 'units', os.path.basename(r['file']))
        if not os.path.isfile(p):
            p = os.path.join(R, r['file'].replace('/', os.sep))
        txt = open(p, encoding='utf-8', errors='replace').read()
        own_defs |= set(re.findall(r'\b(pnxm_\w+)\s*\([^;{]*\)\s*\{', txt, re.S))
        own_defs |= set(re.findall(r'#\s*define\s+(pnxm_\w+)', txt))
        used |= set(re.findall(r'\b(pnxm_[a-z0-9_]+)\s*\(', txt))
    need = {n for n in need if n in used and n not in own_defs}
    judge = open(os.path.join(SRC, 'runtime', 'pnx_mach_judge.c'), encoding='utf-8').read()
    jdefs = set(re.findall(r'^\w[\w\s\*]*?\b(pnxm_\w+)\s*\(', judge, re.M))
    print('declared-not-defined in the header and called by a unit: %d' % len(need), flush=True)
    for n in sorted(need):
        print('   %-34s %s' % (n, 'covered by pnx_mach_judge.c' if n in jdefs else '*** NO DEFINITION ***'),
              flush=True)
    missing = sorted(n for n in need if n not in jdefs)
    print('uncovered: %d %s' % (len(missing), missing), flush=True)
    # what does the tier reference from the vendor runtime, which the judge build already links anyway?
    other = {n for n in used if n.startswith('pnxm_') and n in jdefs}
    print('judge-defined names actually used: %d' % len(other), flush=True)
    json.dump({'need': sorted(need), 'covered': sorted(need & jdefs), 'missing': missing},
              open(os.path.join(R, 'build', 'machine237_link.json'), 'w', encoding='utf-8'), indent=1)
    print('PASS: the judge runtime covers every link-time need' if not missing else 'FAIL: incomplete runtime',
          flush=True)
    return 0 if not missing else 1


if __name__ == '__main__':
    raise SystemExit(main())
