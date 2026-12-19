# -*- coding: utf-8 -*-
"""PASS 242 release driver: pnx_fixpoint's fixed point, with the two things it does not do.

tools/pnx_fixpoint.py (the handoff's tool) drives nativeize to a fixed point correctly for what it
covers, but it calls the station CLI directly and therefore:

  A. has NO FROZEN-ROW PROTECTION. Nine rows (build/ent207withheld.json) plus the 48 deferred machine
     entries (build/machine237_deferred.json) are deliberately held at HEAD's text because an installed
     caller cannot be re-rendered (pass 207/225). Re-rendering one silently widens or renames a prototype
     its frozen caller still uses - the exact LNK/arity break that took the board to 93 failures in pass
     237. So: never render a frozen entry; log every skip.
  B. does not clean up a RENAME. A unit whose name changes leaves its old .c/.h pair on disk; those stale
     files are counted as units and break the tree. build/reship_184.py already deletes stale pairs by
     entry; do the same here after every round.

Everything else is the brief's loop: render the entries, find whose prototype moved, render their by-name
callers, repeat until nothing moves. Writes build/fixpoint_rendered.txt and build/fixpoint_refused.txt
(the refusal rows come from build/native_refusals.csv, which the CLI REFRESHES for entries it touched).

  python build\fx242.py --all [--rounds 6] [--dry]
"""
from __future__ import annotations

import argparse
import collections
import json
import os
import re
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TOOLS = os.path.join(ROOT, 'tools')
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
CHUNK = int(os.environ.get('FXCHUNK', '1200'))
HEX8 = re.compile(r'[0-9a-f]{8}')


def load(p, default=None):
    try:
        return json.load(open(p, encoding='utf-8'))
    except (OSError, ValueError):
        return default


def frozen_set():
    """Entries deliberately held at HEAD's text. Never re-render these."""
    out = set()
    for name in ('ent207withheld.json', 'machine237_deferred.json', 'voidret_withheld.json'):
        d = load(os.path.join(HERE, name), None)
        if isinstance(d, dict):
            for k in ('entries', 'deferred', 'withheld'):
                if isinstance(d.get(k), list):
                    out |= {str(x).lower().replace('0x', '') for x in d[k]}
            if not any(isinstance(d.get(k), list) for k in ('entries', 'deferred', 'withheld')):
                out |= {str(x).lower().replace('0x', '') for x in d}
        elif isinstance(d, list):
            out |= {str(x).lower().replace('0x', '') for x in d}
    return {e for e in out if HEX8.fullmatch(e)}


def disk_pairs():
    """entry -> set of (path) for every installed .c/.h naming that entry."""
    out = collections.defaultdict(set)
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.(c|h)$', f)
            if m:
                out[m.group(1)].add(os.path.join(dp, f))
    return out


def headers():
    out = {}
    for e, paths in disk_pairs().items():
        hs = [p for p in paths if p.endswith('.h')]
        if not hs:
            continue
        try:
            t = open(hs[0], encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        p = re.search(r'^[^\n#/][^\n]*?\b(\w+)\s*\(([^;]*)\)\s*;', t, re.M | re.S)
        if p:
            out[e] = (p.group(1), re.sub(r'\s+', ' ', p.group(0)))
    return out


def callers_of(names):
    if not names:
        return set()
    call = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')
    hit = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            try:
                t = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            if any(tok in names for tok in call.findall(t)):
                hit.add(m.group(1))
    return hit


def render(entries, rnd, dry):
    entries = sorted(entries)
    for i in range(0, len(entries), CHUNK):
        part = entries[i:i + CHUNK]
        t0 = time.time()
        print('round %d: nativeize %d-%d of %d ...' % (rnd, i + 1, i + len(part), len(entries)), flush=True)
        if dry:
            print('    (dry run)', flush=True)
            continue
        cmd = [sys.executable, os.path.join(TOOLS, 'nativeize.py'), '--entries', ','.join(part)]
        r = subprocess.run(cmd, cwd=ROOT, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
        lines = [x for x in (r.stdout or '').splitlines() if x.strip()]
        for x in lines[:2]:
            print('    ' + x.strip(), flush=True)
        print('    done in %ds (exit %d)' % (time.time() - t0, r.returncode), flush=True)
        if r.returncode != 0:
            print('STOP: nativeize failed in round %d' % rnd, flush=True)
            for x in lines[-25:]:
                print('    ' + x, flush=True)
            sys.exit(1)


def clean_stale(dry):
    """A rename leaves the old pair behind. Delete files an entry no longer points at."""
    reg = load(REG, {}) or {}
    removed = []
    for e, paths in disk_pairs().items():
        rec = reg.get(e) or {}
        # A native row has 'header' (and no 'file'); a machine row has both. Derive the CURRENT stem from
        # whichever exists and delete only files that disagree with it - and when the registry says nothing
        # usable, delete nothing (a wrong delete costs an installed unit; a missed stale file the compiler
        # will name).
        stem = None
        for k in ('header', 'file'):
            v = rec.get(k)
            if v:
                stem = re.sub(r'\.(c|h)$', '', os.path.basename(v))
                break
        if not stem and rec.get('name'):
            stem = '%s_%s' % (rec['name'], e)
        if not stem:
            continue
        want = {os.path.normcase('%s.c' % stem), os.path.normcase('%s.h' % stem)}
        for p in paths:
            if os.path.normcase(os.path.basename(p)) not in want:
                removed.append(p)
                if not dry:
                    try:
                        os.remove(p)
                    except OSError as exc:
                        print('  stale remove failed %s: %r' % (p, exc), flush=True)
    return removed


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--entries', default='')
    ap.add_argument('--entries-file', default='')
    ap.add_argument('--rounds', type=int, default=6)
    ap.add_argument('--dry', action='store_true')
    ap.add_argument('--limit', type=int, default=0)
    a = ap.parse_args()

    fz = frozen_set()
    print('frozen rows held at HEAD (never rendered): %d' % len(fz))
    # The machine tier (pass 237) is NOT nativeize's product: those 270 units come from
    # tools/pnx_mach_gen.py, their headers declare a PnxMach adapter, and tools/nativeize.py has no idea
    # the kind exists (git grep 'machine' in it: no hits). Letting --all render them would overwrite the
    # machine files and rewrite their registry rows with a native transpile of the same vendor lift.
    # The kit's sandbox was cut from main at pass 236, before the tier existed, so the brief cannot have
    # accounted for this. Exclude by kind, and say how many.
    reg0 = load(REG, {}) or {}
    mach = {e for e, r in reg0.items() if isinstance(r, dict) and r.get('kind') == 'machine'}
    print('machine-tier rows (not nativeize product, excluded): %d' % len(mach))
    HOLD = fz | mach
    # rows this release put back to HEAD (build/withhold242.py) must STAY at HEAD: re-rendering one would
    # widen its header again and break the held caller that forced the withhold in the first place.
    for _f in ('fixred242_plan.json', 'withheld242.json', 'freeclose242_plan.json', 'withholdheld242_plan.json'):
        _p = os.path.join(HERE, _f)
        if os.path.isfile(_p):
            try:
                _pl = json.load(open(_p, encoding='utf-8'))
            except Exception:
                _pl = {}
            HOLD |= {str(x).lower() for x in (_pl.get('withheld') or [])}
            HOLD |= {str(x).lower() for x in (_pl.get('unsafe_removed') or [])}
    todo = {x.strip().lower().replace('0x', '') for x in a.entries.split(',') if x.strip()}
    if a.entries_file:
        p = a.entries_file if os.path.isabs(a.entries_file) else os.path.join(ROOT, a.entries_file)
        for x in open(p, encoding='utf-8'):
            x = x.strip().lower().replace('0x', '')
            if HEX8.fullmatch(x):
                todo.add(x)
    if a.all:
        reg = load(REG, {}) or {}
        todo |= {e for e in reg if HEX8.fullmatch(str(e))}
    skipped = sorted(e for e in todo if e in HOLD)
    todo = {e for e in todo if e not in HOLD}
    if a.limit:
        todo = set(sorted(todo)[:a.limit])
    print('to render: %d (skipped %d frozen: %s)' % (len(todo), len(skipped), ','.join(skipped[:10])))
    if not todo:
        print('STOP: nothing to render')
        return 2

    seen = set()
    for rnd in range(1, a.rounds + 1):
        print('round %d: indexing headers ...' % rnd, flush=True)
        before = headers()
        render(todo, rnd, a.dry)
        seen |= todo
        after = headers()
        moved = {e for e in todo if before.get(e, (None, None))[1] != after.get(e, (None, None))[1]}
        print('round %d: %d rendered, %d prototype(s) moved' % (rnd, len(todo), len(moved)), flush=True)
        stale = clean_stale(a.dry)
        if stale:
            print('round %d: removed %d stale file(s) left by a rename' % (rnd, len(stale)), flush=True)
        if not moved:
            break
        names = {after[e][0] for e in moved if e in after} | {before[e][0] for e in moved if e in before}
        nxt = callers_of(names)
        blocked = sorted(e for e in nxt if e in HOLD)
        nxt = {e for e in nxt if e not in HOLD}
        print('round %d: %d caller(s) to render next (%d frozen callers left alone: %s)'
              % (rnd, len(nxt), len(blocked), ','.join(blocked[:8])), flush=True)
        todo = nxt
        if not todo:
            break
    else:
        print('NOTE: --rounds reached with prototypes still moving; run again')

    os.makedirs(os.path.join(ROOT, 'build'), exist_ok=True)
    out = os.path.join(ROOT, 'build', 'fixpoint_rendered.txt')
    open(out, 'w', encoding='utf-8').write('\n'.join(sorted(seen)) + '\n')
    print('fixed point: %d unit(s) rendered -> build/fixpoint_rendered.txt' % len(seen))
    ref = set()
    try:
        import csv
        for row in csv.reader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'), encoding='utf-8')):
            if row and HEX8.fullmatch(row[0].strip()) and row[0].strip() in seen:
                ref.add(row[0].strip())
    except OSError:
        pass
    open(os.path.join(ROOT, 'build', 'fixpoint_refused.txt'), 'w', encoding='utf-8').write(
        '\n'.join(sorted(ref)) + ('\n' if ref else ''))
    print('refused now: %d unit(s) whose old file is stale -> build/fixpoint_refused.txt' % len(ref))
    return 0


if __name__ == '__main__':
    sys.exit(main())
