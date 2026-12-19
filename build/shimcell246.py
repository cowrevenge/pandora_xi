"""Pass 246: what exactly disagrees in a shim, if it is not staleness?

build/control_shimfresh246.py's forced arm refuted the stale-shim theory: with the station's OWN render
installed as the unit, the freshly generated shim still disagrees with the callee's header
(`AppMainLoop_AppendWithSpace: shim hands 22, header declares ...`, `d3d_present: shim hands 12, ...`).
So the mismatch is emitted by the station, not left behind by a release.

This groups every disagreement by (callee, shim hands N, header declares M) over the rows in the compile/
link classes, and reports the rows behind each cell plus whether the shim's extra arguments are the
out_<reg> / frame words the regword+argword kit added - the first hypothesis worth testing, because those
two rules added parameters to callee HEADERS and the shim's call list is built by a different function.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')
OUT = os.path.join(ROOT, 'build', 'shimcell246.json')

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
    import shimfresh246 as SF                                # noqa: E402
    reg = NZ.load_registry()
    names = SF._name_index(reg)
    decl = SF._decl_index(reg, NZ, JN)
    have = json.load(open(STORE, encoding='utf-8'))
    rows = sorted([e for e, v in have.items() if v and v.get('why') in CLASSES])
    cells = collections.defaultdict(list)
    extra_kind = collections.Counter()
    for e in rows:
        p = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        stripped = SF._strip_doors(t)
        for nm in set(re.findall(r'[A-Za-z_]\w*', stripped)) & set(names):
            want = decl.get(nm)
            if want is None:
                continue
            for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), stripped):
                a = args(stripped, m.end() - 1)
                if a is None:
                    continue
                got = len([x for x in a if x.strip()])
                if got != want:
                    cells['%s: shim %d vs header %d' % (nm, got, want)].append(e)
                    tail = [x for x in a[want:] if x.strip()] if got > want else []
                    for x in tail:
                        if re.match(r'&?\(?\w*\)?\s*\(\*?out_', x) or 'out_' in x:
                            extra_kind['out_<reg> word'] += 1
                        elif 'pnx_frame' in x or re.search(r'\barg_0x[0-9a-f]+\b', x):
                            extra_kind['frame word'] += 1
                        elif re.match(r'^\d+[u]?$', x):
                            extra_kind['literal'] += 1
                        else:
                            extra_kind['other'] += 1
                    break
    print('rows examined: %d ; distinct disagreement cells: %d' % (len(rows), len(cells)))
    for k, v in sorted(cells.items(), key=lambda kv: -len(kv[1]))[:15]:
        print('   %-58s %4d rows   e.g. %s' % (k, len(v), ','.join(v[:3])))
    print('what the extra arguments look like: %s' % dict(extra_kind))
    json.dump({k: v for k, v in cells.items()}, open(OUT, 'w', encoding='utf-8'), indent=1)
    print('wrote %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
