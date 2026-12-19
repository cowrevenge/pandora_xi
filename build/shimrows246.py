"""Pass 246: the rows whose SHIM no longer matches a callee's declared parameter list.

build/shimarity244.py measured 121 of 856 compile/link rows as an arity mismatch inside a source the chunk
compiles - and the failing file is a generated SHIM (`build/judge_src/cow_<entry>.c`), written by
tools/nativeize.py:10517 when the row was rendered. Pass 242 re-rendered CALLERS' units when a callee
header moved, but the release path's caller closure matches the UNIT's `#include "<callee>_<entry>.h"`
line, never the SHIM's call list - so 121 rows were left holding a call to a signature that no longer
exists. This is the same wrong-input the station already refuses for unit files.

This asks the shipping station what the chunk compiles (JN.link_closure), counts the arity of every call to
an installed callee in those sources against that callee's CURRENT header, and writes the rows to re-render.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')
NAT = os.path.join(ROOT, 'src', 'native')
OUT = os.path.join(ROOT, 'build', 'shimrows246.json')

CLASSES = ('compile_blocked', 'link_error', 'no_row_output', 'no_adapter', 'build_exception',
           'queue_missing', 'compile:C1083', 'compile:C2198', 'compile:C2197', 'compile:C2440',
           'compile:C4013')


def args(text, i):
    depth, j, in_s, in_c = 0, i, False, False
    while j < len(text):
        c = text[j]
        if in_s:
            if c == '"':
                in_s = False
        elif in_c:
            if c == "'":
                in_c = False
        elif c == '"':
            in_s = True
        elif c == "'":
            in_c = True
        elif c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
            if depth == 0:
                inner, out, d, cur = text[i + 1:j], [], 0, ''
                for ch in inner:
                    if ch in '([{':
                        d += 1
                    elif ch in ')]}':
                        d -= 1
                    if ch == ',' and d == 0:
                        out.append(cur.strip())
                        cur = ''
                        continue
                    cur += ch
                out.append(cur.strip())
                return out
        j += 1
    return None


def main():
    import nativeize as NZ                                   # noqa: E402
    import judge_native as JN                                # noqa: E402
    reg = NZ.load_registry()
    have = json.load(open(STORE, encoding='utf-8'))
    BY_NAME, HDR = {}, {}
    for base, _d, fs in os.walk(NAT):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.(c|h)$', f)
            if not m:
                continue
            e, kind = m.group(1), m.group(2)
            (BY_NAME if kind == 'c' else HDR).setdefault(e, os.path.join(base, f))
    names = {}
    for e, rec in reg.items():
        nm = (rec or {}).get('name')
        if nm:
            names[nm] = e
    decl = {}
    for nm, e in names.items():
        p = HDR.get(e)
        if not p:
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        m = re.search(r'\b%s\s*\(' % re.escape(nm), t)
        if m:
            a = args(t, m.end() - 1)
            decl[nm] = None if a is None else len([x for x in a if x.strip()])
    rows = sorted([e for e, v in have.items() if v and v.get('why') in CLASSES])
    print('rows in the compile/link/no-answer classes: %d' % len(rows))
    hits, frozen, machine = {}, set(), set()
    fz = os.path.join(ROOT, 'build', 'ent207withheld.json')
    if os.path.isfile(fz):
        frozen = {str(x).lower() for x in (json.load(open(fz, encoding='utf-8')) or [])}
    for e, r in reg.items():
        if isinstance(r, dict) and r.get('kind') == 'machine':
            machine.add(e)
    for e in rows:
        own = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        files = []
        if os.path.isfile(own):
            files.append(own)
        try:
            files += [q for q in (JN.link_closure([e], []) or []) if q.endswith('.c')]
        except Exception:                                     # noqa: BLE001
            pass
        bad = []
        for p in files:
            try:
                t = open(p, encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            words = set(re.findall(r'[A-Za-z_]\w*', t))
            for nm in words & set(names):
                if names[nm] == e or decl.get(nm) is None:
                    continue
                for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), t):
                    a = args(t, m.end() - 1)
                    if a is None:
                        continue
                    got = len([x for x in a if x.strip()])
                    if got != decl[nm]:
                        bad.append('%s: shim hands %d, header declares %d (%s)'
                                   % (nm, got, decl[nm], os.path.basename(p)))
                        break
        if bad:
            hits[e] = {'mismatch': bad[:4],
                       'held': 'frozen' if e in frozen else ('machine' if e in machine else '')}
    print('rows a stale SHIM explains: %d' % len(hits))
    held = {k: v['held'] for k, v in hits.items() if v['held']}
    print('  of those, held at HEAD (frozen/machine, cannot be re-rendered): %d' % len(held))
    render = sorted(k for k, v in hits.items() if not v['held'])
    print('  to re-render now: %d' % len(render))
    for e in list(hits)[:6]:
        print('     %s %s' % (e, hits[e]['mismatch'][0][:120]))
    json.dump({'all': hits, 'to_render': render}, open(OUT, 'w', encoding='utf-8'), indent=1)
    open(os.path.join(ROOT, 'build', 'ent246.txt'), 'w', encoding='utf-8',
         newline='\n').write('\n'.join(render) + ('\n' if render else ''))
    json.dump(render, open(os.path.join(ROOT, 'build', 'ent246.json'), 'w'), indent=0)
    print('wrote build/shimrows246.json + build/ent246.txt (%d entries)' % len(render))
    return 0


if __name__ == '__main__':
    sys.exit(main())
