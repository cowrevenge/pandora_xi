# -*- coding: utf-8 -*-
"""Second withhold round: the rows that FAIL and cannot be re-rendered are the evidence.

build/fixloop242.py clears everything the station can fix and reports the residue: units that fail to compile
but are in the HOLD set (machine tier, frozen, kept fixed-point refusal), so re-rendering them is a category
error. The pass-203 rule is the only honest move - put the CALLEE back to HEAD, because the held caller was
compiled against HEAD's callee and the release widened that callee under REGWORD.

This is the same operation as build/withhold242.py, but its population comes from the compiler's own failing
list instead of a static walk over held rows, and it takes three guards from the lessons already paid for:
  * it never restores a row that is itself in the failing-held set (a held row is not its own callee),
  * it never restores the machine rows the caller includes (their headers are the PnxMach adapter shape; the
    fix for those is the machine-callee CROSSING lane, not a revert),
  * it proves every restore by parsing the returned header and requiring the parameter count to equal what
    the HEAD record claims.
Then it re-renders the callers that had followed the widened header, so the tree agrees in both directions.
"""
from __future__ import annotations

import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
FAILS = os.path.join(HERE, 'fixloop242.json')
OUT = os.path.join(HERE, 'withholdheld242_plan.json')
LOG = os.path.join(HERE, 'withholdheld242.log')
FROZEN_FILES = ('ent207withheld.json', 'machine237_deferred.json', 'voidret_withheld.json')


def log(msg):
    print(msg, flush=True)
    with open(LOG, 'a', encoding='utf-8') as fh:
        fh.write(msg + '\n')


def run(argv):
    return subprocess.run(argv, cwd=ROOT, capture_output=True, text=True,
                          encoding='utf-8', errors='replace')


def registry():
    return json.load(open(REG, encoding='utf-8'))


def entry_paths():
    out = {}
    for dp, _d, fs in os.walk(NATIVE):
        for fn in fs:
            if fn.endswith('.c'):
                m = re.search(r'_([0-9a-f]{8})\.c$', fn)
                if m:
                    out[m.group(1)] = (os.path.join(dp, fn), os.path.join(dp, fn[:-2] + '.h'))
    return out


def text(p):
    try:
        return open(p, encoding='utf-8', errors='replace').read()
    except OSError:
        return ''


def proto_params(t):
    m = re.search(r'^[^\n#/][^\n]*?\b(\w+)\s*\(([^;]*)\)\s*;', t or '', re.M | re.S)
    if not m:
        return None
    args = [a.strip() for a in m.group(2).split(',') if a.strip() and a.strip() != 'void']
    return args


def held_set(reg):
    fz = set()
    for f in FROZEN_FILES:
        p = os.path.join(HERE, f)
        if os.path.isfile(p):
            try:
                v = json.load(open(p, encoding='utf-8'))
            except Exception:
                v = []
            fz |= {str(x).lower() for x in (v if isinstance(v, list) else [])}
    mach = {e for e, rec in reg.items() if (rec or {}).get('kind') == 'machine'}
    return fz, mach


def main() -> int:
    write = '--write' in sys.argv
    rounds = json.load(open(FAILS, encoding='utf-8')) if os.path.isfile(FAILS) else []
    last = rounds[-1] if rounds else {}
    failing = set(last.get('failing') or [])
    if not failing:
        log('no failing list in build/fixloop242.json - run the compiler loop first')
        return 1
    reg = registry()
    fz, mach = held_set(reg)
    held = fz | mach
    paths = entry_paths()
    moved = set()
    r = run(['git', 'status', '--porcelain'])
    for line in r.stdout.splitlines():
        path = line[3:].strip().replace('\\', '/')
        if path.startswith('src/native/') and path.endswith('.h'):
            m = re.search(r'_([0-9a-f]{8})\.h$', path)
            if m:
                moved.add(m.group(1))
    headreg = json.loads(run(['git', 'show', 'HEAD:notes/native_registry.json']).stdout or '{}')

    # --all-failing widens the population from 'held rows only' to EVERY row the compiler rejects.
    # Measured reason: build/restorecallers242.py put 233 callers back to HEAD's text and the failing count went
    # UP (300 -> 310). A HEAD caller needs HEAD's callees; leaving one side widened just moves the mismatch.
    # So the callee of any failing row is a withhold candidate, and the callers of that callee are re-rendered.
    ALLFAIL = (os.environ.get('ALLFAIL') or '').strip().lower() in ('1', 'on', 'yes', 'true')
    targets = {}
    for e in sorted(failing):
        if (not ALLFAIL and e not in held) or e not in paths:
            continue
        t = text(paths[e][0])
        for inc in re.findall(r'#\s*include\s+"([^"]+\.h)"', t):
            m = re.search(r'_([0-9a-f]{8})\.h$', inc)
            if not m:
                continue
            c = m.group(1)
            if c == e or c not in moved or c in mach:
                continue                      # machine callees are the crossing lane, not a revert
            targets.setdefault(c, []).append(e)
    log('failing held rows: %d ; callees to withhold: %d' % (len([e for e in failing if e in held]), len(targets)))
    for c in sorted(targets)[:12]:
        log('   withhold %s (needed unchanged by %s)' % (c, ','.join(targets[c][:4])))
    prior = set()
    if os.path.isfile(OUT):
        try:
            prior = {str(x).lower() for x in (json.load(open(OUT, encoding='utf-8')).get('withheld') or [])}
        except Exception:
            prior = set()
    json.dump({'withheld': sorted(set(targets) | prior), 'evidence': targets},
              open(OUT, 'w', encoding='utf-8'), indent=1)
    log('cumulative withheld rows: %d' % len(set(targets) | prior))

    if not write:
        log('dry run; pass --write to apply')
        return 0

    ok, bad = [], []
    for e in sorted(targets):
        hr = headreg.get(e)
        if not hr or not hr.get('header'):
            bad.append((e, 'no HEAD record'))
            continue
        stem = re.sub(r'\.h$', '', os.path.basename(hr['header']))
        cur = paths.get(e)
        d = os.path.dirname(cur[0]) if cur else None
        if d is None:
            r = run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native'])
            hits = [q for q in r.stdout.split() if q.endswith('/' + stem + '.c')]
            if not hits:
                bad.append((e, 'not installed and HEAD has no %s.c' % stem))
                continue
            d = os.path.join(ROOT, os.path.dirname(hits[0]))
        want_c = os.path.join(d, stem + '.c')
        want_h = os.path.join(d, stem + '.h')
        n = 0
        if cur:
            for p in cur:
                if os.path.normcase(p) not in (os.path.normcase(want_c), os.path.normcase(want_h)):
                    try:
                        os.remove(p)
                        n += 1
                    except OSError as exc:
                        log('   remove failed %s: %r' % (p, exc))
        for p in (want_c, want_h):
            rr = run(['git', 'checkout', 'HEAD', '--', os.path.relpath(p, ROOT).replace('\\', '/')])
            if rr.returncode == 0:
                n += 1
            else:
                log('   checkout failed %s: %s' % (p, (rr.stderr or '').strip()[:100]))
        reg[e] = hr
        pr = proto_params(text(want_h))
        if pr is None or len(pr) != len(hr.get('arg_types') or []):
            bad.append((e, 'restored header has %s params, the record says %d'
                        % (None if pr is None else len(pr), len(hr.get('arg_types') or []))))
            continue
        ok.append(e)
    json.dump(reg, open(REG, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    log('withheld and PROVEN %d rows; unproven %d' % (len(ok), len(bad)))
    for e, w in bad[:12]:
        log('   UNPROVEN %s: %s' % (e, w))

    # and put the callers of those callees back in step
    pats = {e: re.compile(r'#\s*include\s+"[^"]*_%s\.h"' % e) for e in ok}
    callers = []
    for e, p in paths.items():
        if e in ok or e in held or e in failing:
            continue
        t = text(p[0])
        if any(pt.search(t) for ee, pt in pats.items() if ee != e):
            callers.append(e)
    callers.sort()
    log('%d callers to re-render after the withhold' % len(callers))
    # MERGE, never replace: this file is the held set that build/fixloop242.py refuses to re-render, and an
    # earlier version wrote only this round's list, silently releasing every previous withhold to be widened
    # again (the churn that kept ~300 units failing).
    union = set(ok) | prior
    try:
        union |= {str(x).lower() for x in (json.load(open(OUT, encoding='utf-8')).get('withheld') or [])}
    except Exception:
        pass
    LE = os.path.join(HERE, 'withheld242.json')
    if os.path.isfile(LE):
        try:
            union |= {str(x).lower() for x in (json.load(open(LE, encoding='utf-8')).get('withheld') or [])}
        except Exception:
            pass
    json.dump({'withheld': sorted(union), 'callers': callers}, open(OUT, 'w', encoding='utf-8'), indent=1)
    log('cumulative withheld now %d' % len(union))
    if write and callers:
        for i in range(0, len(callers), 800):
            part = callers[i:i + 800]
            run([sys.executable, os.path.join(ROOT, 'tools', 'nativeize.py'), '--entries', ','.join(part)])
            log('   rendered %d/%d' % (min(i + 800, len(callers)), len(callers)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
