#!/usr/bin/env python3
"""Re-render units and their callers until no signature moves (the regword and argword passes).

A rule that changes a unit's prototype (a new out_<reg> word, a new arg_0xN) breaks every installed unit
that calls it by name until those callers are rendered again. This drives tools/nativeize.py to a fixed
point:

    round 1: render the given entries
    round k: every unit whose header prototype changed in round k-1 -> its by-name callers -> render them
    stop   : nothing changed, or --rounds reached

Linux and Windows: plain python, paths from this file, entries go to nativeize in chunks so the command
line stays short. Prints a line per chunk and per round, never silent.

    python3 tools/pnx_fixpoint.py --entries-file build/regword_entries.txt
    python3 tools/pnx_fixpoint.py --entries 10028700,10057c00
    python3 tools/pnx_fixpoint.py --all
"""
import argparse
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NATIVE = os.path.join(ROOT, 'src', 'native')
CHUNK = 1500


def headers():
    """entry -> (name, prototype text) for every installed unit header."""
    out = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.h$', f)
            if not m or os.path.basename(dp) == 'include':
                continue
            try:
                t = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            p = re.search(r'^[^\n#/][^\n]*?\b(\w+)\s*\(([^;]*)\)\s*;', t, re.M | re.S)
            if p:
                out[m.group(1)] = (p.group(1), re.sub(r'\s+', ' ', p.group(0)))
    return out


def callers_of(names):
    """entries of installed .c units that call any of `names` by name."""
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


def refused_now():
    import csv
    out = set()
    try:
        for row in csv.reader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'), encoding='utf-8')):
            if row and re.fullmatch(r'[0-9a-f]{8}', row[0].strip()):
                out.add(row[0].strip())
    except OSError:
        pass
    return out


def render(entries, rnd):
    entries = sorted(entries)
    n = len(entries)
    for i in range(0, n, CHUNK):
        part = entries[i:i + CHUNK]
        t0 = time.time()
        print('round %d: nativeize %d-%d of %d ...' % (rnd, i + 1, i + len(part), n), flush=True)
        r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'nativeize.py'),
                            '--entries', ','.join(part)], cwd=ROOT,
                           stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
        lines = [x for x in (r.stdout or '').splitlines() if x.strip()]
        for x in lines[:2]:
            print('    ' + x.strip(), flush=True)
        print('    done in %ds (exit %d)' % (time.time() - t0, r.returncode), flush=True)
        if r.returncode != 0:
            print('STOP: nativeize failed in round %d' % rnd, flush=True)
            for x in lines[-20:]:
                print('    ' + x, flush=True)
            sys.exit(1)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--entries', default='')
    ap.add_argument('--entries-file', default='')
    ap.add_argument('--all', action='store_true', help='every entry in notes/native_registry.json')
    ap.add_argument('--rounds', type=int, default=6)
    a = ap.parse_args()
    todo = set(x.strip().lower().replace('0x', '') for x in a.entries.split(',') if x.strip())
    if a.entries_file:
        for x in open(os.path.join(ROOT, a.entries_file) if not os.path.isabs(a.entries_file)
                      else a.entries_file, encoding='utf-8'):
            x = x.strip().lower().replace('0x', '')
            if re.fullmatch(r'[0-9a-f]{8}', x):
                todo.add(x)
    if a.all:
        reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
        todo |= {e for e in reg if re.fullmatch(r'[0-9a-f]{8}', e)}
        print('all: %d registry entries' % len(todo), flush=True)
    if not todo:
        print('STOP: no entries given')
        sys.exit(2)
    seen = set()
    sweeps, swept = 0, set()
    for rnd in range(1, a.rounds + 1):
        print('round %d: indexing headers ...' % rnd, flush=True)
        before = headers()
        render(todo, rnd)
        seen |= todo
        after = headers()
        moved = {e for e in todo if before.get(e, (None, None))[1] != after.get(e, (None, None))[1]}
        print('round %d: %d rendered, %d prototype(s) moved' % (rnd, len(todo), len(moved)), flush=True)
        if not moved:
            # A unit refused while a callee it names was still moving stays refused once the callee settles,
            # because nothing moved after it. Render the refused rows once more against the settled headers
            # (at most twice); a rule that truly refuses them refuses again, and the loop ends.
            if sweeps < 2:
                ref = refused_now() & seen
                ref -= swept
                if ref:
                    sweeps += 1
                    swept |= ref
                    print('round %d: nothing moved; sweeping %d refused unit(s) against the settled headers'
                          % (rnd, len(ref)), flush=True)
                    todo = ref
                    continue
            break
        names = {after[e][0] for e in moved if e in after} | {before[e][0] for e in moved if e in before}
        print('round %d: finding callers of %d moved unit(s) ...' % (rnd, len(names)), flush=True)
        todo = callers_of(names)   # a moved caller rendered before its callee moved is stale too
        print('round %d: %d caller(s) to render next' % (rnd, len(todo)), flush=True)
        if not todo:
            break
    else:
        print('NOTE: --rounds reached with prototypes still moving; run again with the last list')
    out = os.path.join(ROOT, 'build', 'fixpoint_rendered.txt')
    os.makedirs(os.path.dirname(out), exist_ok=True)
    open(out, 'w', encoding='utf-8').write('\n'.join(sorted(seen)) + '\n')
    print('fixed point: %d unit(s) rendered in total -> build/fixpoint_rendered.txt' % len(seen))
    # A unit the generator REFUSES keeps its old file on disk. If a callee it names moved, that old file
    # no longer matches the prototype and will not compile. List them so the pass handles them as refusals.
    ref = set()
    try:
        import csv
        for row in csv.reader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'), encoding='utf-8')):
            if row and re.fullmatch(r'[0-9a-f]{8}', row[0].strip()) and row[0].strip() in seen:
                ref.add(row[0].strip())
    except OSError:
        pass
    out2 = os.path.join(ROOT, 'build', 'fixpoint_refused.txt')
    open(out2, 'w', encoding='utf-8').write('\n'.join(sorted(ref)) + ('\n' if ref else ''))
    print('refused now: %d unit(s) whose old file is stale -> build/fixpoint_refused.txt' % len(ref))


if __name__ == '__main__':
    main()
