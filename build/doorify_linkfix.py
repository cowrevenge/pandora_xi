"""Link-fix doorify: every call site to a HEADER-ONLY function (declared in a tracked .h, never defined by
any .c at HEAD or now - the render's own call-graph growth made them referenced for the first time) is
routed through pnx_gcall BY ADDRESS, like every other not-native target. No body is invented; the judge
runs the original translation, and the rows stay re-askable.

Pipeline: link_probe-style link -> unresolved symbols -> name_<entry>.h -> prototype roles (the .h never
changed, so it IS the old prototype) -> doorify every call site in src/native/**/*.c -> compile check.
"""
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
os.chdir(ROOT)
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

import doorify_stale24 as D                                        # noqa: E402
import build as TB                                                 # noqa: E402

TAIL = os.path.join(ROOT, 'runtime', 'pnx_tail_dll.c')
if os.path.exists(TAIL) and TAIL not in TB.SUPPORT:
    TB.SUPPORT.append(TAIL)
PNXM = os.path.join(ROOT, 'runtime', 'pnxm_product.c')
if os.path.exists(PNXM) and PNXM not in TB.SUPPORT:
    TB.SUPPORT.append(PNXM)


def link_errors():
    us = TB.units()
    native = [(p, rel) for p, rel, text in us if not TB.classify(text)]
    objs = [os.path.join(TB.BUILD, 'x64', rel.replace('/', '_') + '.obj') for p, rel in native]
    objs = [o for o in objs if os.path.exists(o)]
    objs += [o for o in TB.support_objs('x64') if os.path.exists(o)]
    rsp = os.path.join(TB.BUILD, 'link_lf.rsp')
    with open(rsp, 'w', encoding='utf-8') as fh:
        fh.write('\n'.join('"%s"' % o.replace('\\', '/') for o in objs) + '\n')
    cmd = [TB.CLANG] + TB.ARCH['x64'] + ['-shared', '@' + rsp,
           '-o', os.path.join(TB.BUILD, 'linkfix_probe.dll'), '-Xlinker', '/ERRORLIMIT:100000']
    p = subprocess.run(cmd, capture_output=True, text=True, timeout=1200)
    out = (p.stdout or '') + (p.stderr or '')
    syms = []
    for l in out.splitlines():
        m = re.search(r"undefined symbol: '?\"?([A-Za-z0-9_.$]+)\"?'?", l)
        if m and m.group(1) not in syms:
            syms.append(m.group(1))
    return syms


def main():
    syms = link_errors()
    print('unresolved symbols:', len(syms))
    heads = {}
    for p in TB.list_units if hasattr(TB, 'list_units') else []:
        pass
    # map symbol -> (header path, entry) via the tracked <name>_<entry>.h files
    tracked = subprocess.run(['git', 'ls-files', '--', 'src/native'], capture_output=True,
                             text=True).stdout.splitlines()
    for p in tracked:
        m = re.match(r'^(.*/)?([A-Za-z0-9_]+)_([0-9a-f]{8})\.h$', p)
        if m and m.group(2) in syms:
            heads[m.group(2)] = (p, m.group(3))
    missing = [s for s in syms if s not in heads]
    print('mapped:', len(heads), ' unmapped:', len(missing), missing[:10])
    # gather every caller file once (tracked + render-added untracked), single load, big alternation
    units = [p for p in tracked if p.endswith('.c')]
    st = subprocess.run(['git', 'status', '--porcelain', '--', 'src/native'],
                        capture_output=True, text=True).stdout.splitlines()
    units += [l[3:] for l in st if l.startswith('?? ') and l.endswith('.c')]
    units = sorted(set(units))
    big = re.compile(r'\b(%s)\s*\(' % '|'.join(re.escape(n) for n in heads))
    per_file = {}
    texts = {}
    for u in units:
        try:
            txt = open(u, encoding='utf-8').read()
        except OSError:
            continue
        hit = set(big.findall(txt))
        if hit:
            per_file[u] = sorted(hit)
            texts[u] = txt
    total_sites = 0
    for u, names in per_file.items():
        src = texts[u]
        pos, outbuf = 0, []
        # replace left-to-right over ALL sites of all header-only names in this file
        sites = []
        for name in names:
            hp, entry = heads[name]
            proto = None
            htxt = open(hp, encoding='utf-8').read()
            m = re.search(r'[\w \*]+?\b%s\s*\(([^)]*)\)\s*;' % re.escape(name), htxt)
            if not m:
                continue
            proto = D.split_top(m.group(1))
            for mm in re.finditer(r'\b%s\s*\(' % re.escape(name), src):
                if re.search(r'#\s*include', src[max(0, mm.start() - 4):mm.start()]):
                    continue
                i = mm.end() - 1
                depth, j = 0, i
                while True:
                    if src[j] == '(':
                        depth += 1
                    elif src[j] == ')':
                        depth -= 1
                        if depth == 0:
                            break
                    j += 1
                sites.append((mm.start(), j + 1, name, entry, proto))
        sites.sort()
        for (s, e, name, entry, proto) in sites:
            argtxt = src[src.index('(', s) + 1:e - 1]
            if not argtxt.strip():
                continue
            args = D.split_top(argtxt)
            pu = proto
            if len(args) == len(pu) - 1 and 'pnx_sp0' in pu[0]:
                pu = pu[1:]
            if len(args) != len(pu):
                print('  %s %s: args %d vs proto %d - left as-is' % (u, name, len(args), len(pu)))
                continue
            door, dropped = D.doorify(src, name, entry, pu, args)
            outbuf.append(src[pos:s])
            outbuf.append(door)
            pos = e
            total_sites += 1
        if pos:
            outbuf.append(src[pos:])
            open(u, 'w', encoding='utf-8').write(''.join(outbuf))
            print('  %s: %d site(s) doorified' % (u, len([x for x in sites if x[0] < pos])))
    print('total sites doorified:', total_sites)


if __name__ == '__main__':
    main()
