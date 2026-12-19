"""Pass 247: how many installed rows have a header and a shim from different generations?

build/onefix247.py proved the important fact: the station's CURRENT render agrees with itself (12 of 12 rows
have header arity == shim arity in one render), while the files on disk do not (11 of 12 disagree). That is
not a rule gap - it is pass 242's release re-rendering a row's HEADER (the regword/argword rules add
out_<reg> parameters) without regenerating the SHIM, which the release path's caller closure never looked at
because it matches the unit's #include line.

So the fix is a release over exactly these rows. This measures the whole installed tree that way: for every
row, the declared parameter count in the header on disk versus the number of arguments the shim on disk
hands that same function. Those two numbers are the two generated files the judge links into one chunk, so
a disagreement is a compile failure waiting to be booked as compile_blocked / compile:C2197 / link_error.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
NAT = os.path.join(ROOT, 'src', 'native')
JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
OUT = os.path.join(ROOT, 'build', 'shimgen247.json')


def count_args(text, i):
    depth, j, in_s = 0, i, False
    while j < len(text):
        c = text[j]
        if in_s:
            if c == '"':
                in_s = False
        elif c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
            if depth == 0:
                inner, d, n = text[i + 1:j], 0, 0
                if inner.strip():
                    n = 1
                for ch in inner:
                    if ch in '([{':
                        d += 1
                    elif ch in ')]}':
                        d -= 1
                    elif ch == ',' and d == 0:
                        n += 1
                return n
        elif c == '"':
            in_s = True
        j += 1
    return None


def main():
    import nativeize as NZ                                   # noqa: E402
    reg = NZ.load_registry()
    HDR, UNIT = {}, {}
    for base, _d, fs in os.walk(NAT):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.(c|h)$', f)
            if not m:
                continue
            (UNIT if m.group(2) == 'c' else HDR).setdefault(m.group(1), os.path.join(base, f))
    store = json.load(open(STORE, encoding='utf-8'))
    bad, checked, judged_bad = [], 0, []
    for e, rec in sorted(reg.items()):
        nm = (rec or {}).get('name')
        hp, cp = HDR.get(e), UNIT.get(e)
        sp = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if not (nm and hp and os.path.isfile(hp) and os.path.isfile(sp)):
            continue
        # the shim's call to its OWN row function is the arity that must match the row's header
        try:
            ht = open(hp, encoding='utf-8', errors='replace').read()
            st = open(sp, encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        m = re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), ht)
        if not m:
            continue
        declared = count_args(ht, m.end() - 1)
        m2 = re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), st)
        if m2 is None or declared is None:
            continue
        handed = count_args(st, m2.end() - 1)
        if handed is None or handed == declared:
            continue
        checked += 1
        bad.append({'entry': e, 'name': nm, 'header': declared, 'shim': handed,
                    'tier': (store.get(e) or {}).get('tier'),
                    'why': (store.get(e) or {}).get('why')})
        if e in store:
            judged_bad.append(e)
    print('rows whose header and shim come from different generations: %d' % len(bad))
    tiers = {}
    for b in bad:
        k = '%s/%s' % (b['tier'], b['why'])
        tiers[k] = tiers.get(k, 0) + 1
    print('their current verdicts: %s' % dict(sorted(tiers.items(), key=lambda kv: -kv[1])[:12]))
    print('of those, %d already have a record on the counted judge' % len(judged_bad))
    entries = sorted({b['entry'] for b in bad})
    json.dump(bad, open(OUT, 'w', encoding='utf-8'), indent=1)
    open(os.path.join(ROOT, 'build', 'ent247.txt'), 'w', encoding='utf-8',
         newline='\n').write('\n'.join(entries) + ('\n' if entries else ''))
    json.dump(entries, open(os.path.join(ROOT, 'build', 'ent247.json'), 'w'), indent=0)
    print('wrote build/shimgen247.json + build/ent247.txt (%d rows to release)' % len(entries))
    return 0


if __name__ == '__main__':
    sys.exit(main())
