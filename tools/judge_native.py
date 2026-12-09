#!/usr/bin/env python
"""The native judge: prove a rewritten unit against the ORIGINAL, using the vendor's own prover.

We do not write a new differential - we point the existing one (tools/cow/ghidra/lift_proof.py,
judge 1650084a7206) at a scratch tree that contains OUR shim + OUR native unit. The prover's side A
is the instrumented original, so a PASS here is the same claim the disassembly makes about its lifts.

Two rules from the disassembly that this honours:
  - the scratch tree must carry its own layout + generated bridges, or the build dies on
    `no lifted_bridges.c`;
  - --out points at OUR file. Their ledger (cow/lift_proof_all.json) is never written from here.

Usage: python tools/judge_native.py --entries 10160710,100d5430
       python tools/judge_native.py --all      # everything src/native currently holds
"""
import argparse
import json
import os
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')
TREE = os.path.join(ROOT, 'build', 'judge_tree')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
PROVER = os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py')

VENDOR_WORKING = os.environ.get(
    'COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')


def assemble(entries):
    """Build the scratch tree: shim + native sources + classes.h + xi_native.h + their layout/bridges."""
    shutil.rmtree(TREE, ignore_errors=True)
    os.makedirs(os.path.join(TREE, 'layout'), exist_ok=True)
    shutil.copytree(os.path.join(VENDOR_WORKING, 'layout'), os.path.join(TREE, 'layout'),
                    dirs_exist_ok=True)
    for f in ('lifted_bridges.c', 'lifted_bridges.h', 'lifted_addresses.h'):
        src = os.path.join(VENDOR_WORKING, 'build', 'cycle', 'rise_tree', f)
        if not os.path.exists(src):
            print('  ! missing generated file %s (run the vendor cycle, or set COW_VENDOR_WORKING)' % f)
            return False
        shutil.copy(src, TREE)
    shutil.copy(os.path.join(ROOT, 'types', 'classes.h'), TREE)
    shutil.copy(os.path.join(NATIVE, 'include', 'xi_native.h'), TREE)
    n = 0
    for e in entries:
        shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if not os.path.exists(shim):
            continue
        shutil.copy(shim, os.path.join(TREE, 'cow_%s.c' % e))
        for dirpath, _d, files in os.walk(NATIVE):
            for fn in files:
                if fn.endswith('_%s.c' % e) or fn.endswith('_%s.h' % e):
                    shutil.copy(os.path.join(dirpath, fn), TREE)
        n += 1
    print('  tree: %d entries, %d files' % (n, len(os.listdir(TREE))))
    return n > 0


def run(entries):
    if not os.path.isdir(VENDOR_WORKING):
        print('no vendor working clone at %s' % VENDOR_WORKING)
        return {}
    if not assemble(entries):
        return {}
    os.makedirs(os.path.dirname(VERDICTS), exist_ok=True)
    out = os.path.join(ROOT, 'build', 'judge', 'proof.json')
    env = dict(os.environ)
    env['COW_LIFT_SRC'] = TREE
    env['COW_LIFT_TAG'] = 'pnx'
    env['COW_LIFT_BUILD'] = os.path.join('build', 'lift_pnx')
    cmd = [sys.executable, PROVER, '--entries', ','.join(entries),
           '--out', out, '--rerun']
    p = subprocess.run(cmd, cwd=VENDOR_WORKING, env=env, capture_output=True, text=True,
                       timeout=3600)
    txt = (p.stdout or '') + (p.stderr or '')
    for line in txt.splitlines():
        if re.search(r'TIERS|LIFT PROOF|error C|LNK\d+|no lifted_bridges', line):
            print('   ' + line.strip()[:160])
    verdicts = {}
    if os.path.exists(out):
        try:
            data = json.load(open(out, encoding='utf-8'))
        except (OSError, ValueError):
            data = {}
        for k, v in data.items():
            m = re.search(r'([0-9a-f]{8})', str(k))
            if not m or not isinstance(v, dict):
                continue
            verdicts[m.group(1)] = {'tier': v.get('tier'), 'why': v.get('why'),
                                    'blocks': v.get('blocks'), 'clean': v.get('clean'),
                                    'src': 'native'}
    old = {}
    if os.path.exists(VERDICTS):
        try:
            old = json.load(open(VERDICTS, encoding='utf-8'))
        except (OSError, ValueError):
            old = {}
    old.update(verdicts)
    json.dump(old, open(VERDICTS, 'w'), indent=1)
    tiers = {}
    for v in old.values():
        tiers[v.get('tier')] = tiers.get(v.get('tier'), 0) + 1
    print('  verdicts: %s  -> %s' % (tiers, os.path.relpath(VERDICTS, ROOT)))
    return verdicts


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--entries', help='comma list of hex entries (shims must exist in build/judge_src)')
    ap.add_argument('--all', action='store_true', help='every shim we have')
    args = ap.parse_args()
    if args.all:
        entries = sorted(re.fullmatch(r'cow_([0-9a-f]{8})\.c', f).group(1)
                         for f in os.listdir(JUDGE_SRC)
                         if re.fullmatch(r'cow_[0-9a-f]{8}\.c', f)) if os.path.isdir(JUDGE_SRC) else []
    elif args.entries:
        entries = [e.strip().lower() for e in args.entries.split(',') if e.strip()]
    else:
        print('nothing to do (pass --entries or --all)')
        return 1
    v = run(entries)
    gold = sum(1 for x in v.values() if x.get('tier') == 'gold')
    print('judged gold: %d of %d' % (gold, len(v)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
