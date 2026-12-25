"""Auto-doorify: every call in the given unit files that no longer matches its callee's NEW prototype
(prototype-moved after the CALLFIX render) is routed through the pnx_gcall door, using the OLD prototype
from git HEAD for role alignment (param_N/arg*/self/in_eax/in_ecx/in_edx/marker/captures) - the same
mechanics as doorify_stale24, applied to every callee the file includes instead of a hand list.

Usage: python build/doorify_auto.py src/native/free/X.c [more.c ...]
"""
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
os.chdir(ROOT)
sys.path.insert(0, HERE)

import doorify_stale24 as D                                        # noqa: E402  (word/split_top/doorify/git_show)

INC = re.compile(r'#\s*include\s+"([A-Za-z0-9_]+)_([0-9a-f]{8})\.h"')


def proto_args(header_text, name):
    m = re.search(r'[\w \*]+?\b%s\s*\(([^)]*)\)\s*;' % re.escape(name), header_text or '')
    return D.split_top(m.group(1)) if m else None


def main():
    for unit in sys.argv[1:]:
        src = open(unit, encoding='utf-8').read()
        includes = [(n, e) for (n, e) in INC.findall(src) if ('_%s.h' % e) not in unit]
        n_files_subs = 0
        for (name, entry) in includes:
            pat = re.compile(r'\b%s\s*\(' % re.escape(name))
            calls = list(pat.finditer(src))
            if not calls:
                continue
            new_h = None
            cand = None
            out = subprocess.run(['git', 'ls-files', '--', 'src/native'], capture_output=True,
                                 text=True).stdout.splitlines()
            for p in out:
                if p.endswith('_%s.h' % entry):
                    cand = p
                    break
            if not cand:
                continue
            new_proto = proto_args(open(cand, encoding='utf-8').read(), name)
            old_proto = proto_args(D.git_show(cand), name)
            if new_proto is None:
                continue
            # does any call site mismatch the new arity?
            bad = False
            for m in calls:
                i = m.end() - 1
                depth, j = 0, i
                while True:
                    if src[j] == '(':
                        depth += 1
                    elif src[j] == ')':
                        depth -= 1
                        if depth == 0:
                            break
                    j += 1
                args = D.split_top(src[i + 1:j])
                if len(args) != len(new_proto):
                    bad = True
                    break
            if not bad or old_proto is None:
                continue
            # rebuild the file with every call to this callee doorified on the OLD prototype roles
            outbuf, pos, k = [], 0, 0
            for m in calls:
                i = m.end() - 1
                depth, j = 0, i
                while True:
                    if src[j] == '(':
                        depth += 1
                    elif src[j] == ')':
                        depth -= 1
                        if depth == 0:
                            break
                    j += 1
                args = D.split_top(src[i + 1:j])
                if len(args) == len(new_proto):
                    continue                          # this site already matches; leave it
                pu = old_proto
                if len(args) == len(pu) - 1 and 'pnx_sp0' in pu[0]:
                    pu = pu[1:]
                if len(args) != len(pu):
                    print('  %s: %s args %d vs old-proto %d - SKIP site'
                          % (os.path.basename(unit), name, len(args), len(pu)))
                    continue
                door, dropped = D.doorify(src, name, entry, pu, args)
                outbuf.append(src[pos:m.start()])
                outbuf.append(door)
                pos = j + 1
                k += 1
            if k:
                outbuf.append(src[pos:])
                src = ''.join(outbuf)
                n_files_subs += k
                print('  %s <- %s(%s): %d call(s) doorified' % (os.path.basename(unit), name, entry, k))
        if n_files_subs:
            open(unit, 'w', encoding='utf-8').write(src)


if __name__ == '__main__':
    main()
