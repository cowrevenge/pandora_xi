"""Pass 244 measurement: are the compile-blocked rows stale SHIMS?

build/why244b.py (with build/patch_cllog244.py) produced the first real messages for this class:

    build/judge_src/cow_1013a320.c(33): error C2198: too few args to call KaHelpMes_SetHelpMes
    build/judge_src/cow_1013a320.c(66): error C2197: too many actual parameters to CTkHelp_SetHelpString

The failing file is never the unit - it is `build/judge_src/cow_<entry>.c`, the shim the STATION writes
(tools/nativeize.py:10517) and which `assemble()` then #includes into the chunk.  tools/judge_native.py
already states the rule for the files it copies: "A stale copy of a file we generate is not a cache, it
is a wrong input" - and the shim is the one generated input the release path never re-generates, because
its caller closure matches the UNIT's `#include "<callee>_<entry>.h"` line, not the shim's call list.
Pass 242 moved 12,274 callee headers (the regword/argword rules add `out_<reg>` parameters), so every
shim that calls one of those callees can now be off by a parameter.

This instrument asks, for every row in a compile class: does its shim call an installed callee with a
number of arguments the callee's CURRENT header does not declare?  It reports how many rows the shim
explains, and how many it does not (those stay listed).  Nothing is written but build/shimarity244.json.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
OUT = os.path.join(ROOT, 'build', 'shimarity244.json')

CLASSES = ('compile_blocked', 'compile:C1083', 'compile:C2198', 'compile:C2197',
           'compile:C2440', 'compile:C4013', 'link_error', 'no_row_output')


def arg_count(text, i):
    """Arguments in the balanced parentheses starting at the '(' at index i."""
    depth, start, j = 0, i, i
    while j < len(text):
        c = text[j]
        if c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
            if depth == 0:
                inner = text[i + 1:j].strip()
                if not inner:
                    return 0
                d = 0
                n = 1
                for ch in inner:
                    if ch in '([{':
                        d += 1
                    elif ch in ')]}':
                        d -= 1
                    elif ch == ',' and d == 0:
                        n += 1
                return n
        j += 1
    return None                                   # unbalanced: no claim


def main():
    have = json.load(open(STORE, encoding='utf-8'))
    reg = json.load(open(REG, encoding='utf-8'))
    names = {}
    for e, rec in reg.items():
        nm = (rec or {}).get('name')
        if nm:
            names.setdefault(nm, e)
    # WHICH FILES DOES THE COMPILER ACTUALLY OPEN FOR THIS ROW?  The first version of this instrument
    # looked only at the row's OWN shim and reported 3 of 856 explained - a refutation that was really
    # an instrument gap: a 'compile_blocked' row is condemned by a SIBLING's source (measured sentence:
    # `build/judge_src/cow_1013a320.c(33): error C2198` on rows 100013a0/100013c0, neither of which is
    # 1013a320).  So the set to interrogate is the chunk: the row's shim, its unit, and every source
    # link_closure would pull in - asked of the shipping judge, not of a re-implementation.
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    try:
        import judge_native as JN                              # noqa: E402
    except Exception as exc:                                   # noqa: BLE001
        print('no judge module (%r); falling back to the row\'s own shim only' % exc)
        JN = None
    # declared parameter count per installed callee, read from the header the judge compiles.
    # The registry's 'header' is a BARE file name (pass 242's lesson) and the unit lives in a
    # per-entry/per-class directory, so resolve it from the installed .c beside it instead of walking
    # src/native once per callee (10k+ walks did not finish).
    entries_with_units = {}
    # one index of file name -> full path, built once. The first version scanned every directory per
    # include per row (856 rows x 4 levels x 21k files), which is why it needed a background run; an
    # index answers the same question in a dict lookup.
    BY_NAME = {}
    for b, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            BY_NAME.setdefault(f, os.path.join(b, f))
        for f in fs:
            if f.endswith('.c'):
                m = re.search(r'_([0-9a-f]{8})\.c$', f)
                if m:
                    entries_with_units.setdefault(m.group(1), os.path.join(b, f))
    decl = {}
    for nm, e in names.items():
        home = entries_with_units.get(e)
        path = None
        if home:
            cand = os.path.join(os.path.dirname(home), '%s_%s.h' % (nm, e))
            if os.path.isfile(cand):
                path = cand
        if not path:
            continue
        try:
            txt = open(path, encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        m = re.search(r'\b%s\s*\(' % re.escape(nm), txt)
        if m:
            decl[nm] = arg_count(txt, m.end() - 1)
    rows = [e for e, v in have.items() if v and v.get('why') in CLASSES]
    explained, unexplained, noshim = [], [], []
    for e in rows:
        p = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            noshim.append(e)
            continue
        # the chunk's sources, not just this row's shim: a compile_blocked row is condemned by a
        # sibling's source, and the measured sentence named cow_1013a320.c on rows 100013a0/100013c0.
        # Ask the SHIPPING closure - the same function judge_x86 hands the prover - instead of guessing
        # at what the chunk contains, and widen it with the #include chain from the row's own shim.
        seed = [p]
        if JN is not None:
            try:
                seed += [q for q in (JN.link_closure([e], []) or []) if q.endswith('.c')]
            except Exception:                                   # noqa: BLE001 - a widening, not a gate
                pass
        texts, queue_, seenf = [], list(seed), set()
        for _depth in range(4):
            if not queue_:
                break
            nxt = []
            for f in queue_:
                if f in seenf or not os.path.isfile(f):
                    continue
                seenf.add(f)
                try:
                    t = open(f, encoding='utf-8', errors='replace').read()
                except OSError:
                    continue
                texts.append(t)
                for inc in re.findall(r'#\s*include\s+"([\w.]+\.(?:c|h))"', t):
                    cand = os.path.join(os.path.dirname(f), inc)
                    if os.path.isfile(cand):
                        nxt.append(cand)
                    elif inc in BY_NAME:
                        nxt.append(BY_NAME[inc])
            queue_ = nxt
        txt = '\n'.join(texts)
        # 21,505 callee names x 1,300 shims is not a scan; take the identifiers this shim actually
        # uses, intersect with the installed name space, and only then count arguments
        words = set(re.findall(r'[A-Za-z_]\w*', txt))
        bad = []
        for nm in sorted(words & set(names)):
            c = names[nm]
            if c == e:
                continue
            for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), txt):
                got = arg_count(txt, m.end() - 1)
                want = decl.get(nm)
                if got is not None and want is not None and got != want:
                    bad.append('%s: shim hands %d, header declares %d' % (nm, got, want))
        (explained if bad else unexplained).append({'entry': e, 'why': have[e].get('why'),
                                                    'mismatch': bad[:4]})
    print('rows in the classes measured: %d' % len(rows))
    print('  shim explains the failure : %d' % len(explained))
    print('  shim has no arity mismatch: %d' % len(unexplained))
    offenders = {}
    for r in explained:
        for m in r['mismatch']:
            offenders[m.split(':')[0]] = offenders.get(m.split(':')[0], 0) + 1
    top = sorted(offenders.items(), key=lambda kv: -kv[1])[:8]
    print('  most common callees whose arity moved: %s'
          % ', '.join('%s(%d)' % (k, v) for k, v in top))
    print('  no shim on disk at all    : %d  (the prover cannot see the row: no_adapter territory)'
          % len(noshim))
    bywhy = {}
    for r in explained:
        bywhy[r['why']] = bywhy.get(r['why'], 0) + 1
    print('  explained by class: %s' % bywhy)
    bywhy2 = {}
    for r in unexplained:
        bywhy2[r['why']] = bywhy2.get(r['why'], 0) + 1
    print('  unexplained by class: %s' % bywhy2)
    if noshim:
        print('  example rows with no shim: %s' % ', '.join(noshim[:6]))
    print('  example mismatches:')
    for r in explained[:6]:
        print('     %s (%s) %s' % (r['entry'], r['why'], r['mismatch'][0]))
    json.dump({'explained': explained, 'unexplained': unexplained, 'no_shim': noshim},
              open(OUT, 'w', encoding='utf-8'), indent=1)
    print('wrote %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
