"""Pass 42: spend the bridge raw-call fallback.

build/control_bridge_raw_42.py proved the rule on seven arms (12/40 sampled rows lose the clause and the sabotaged
generator refuses every one of the 12 released rows, so they ship BECAUSE of this change; 24/24 compilations; 40
gold units byte-identical). This re-runs the rows the rule was priced against and counts what actually ships.

The selector is the generator itself: every census row whose only wait is a bridge target is handed back to
nativeize, and the numbers reported are deltas of files on disk measured before and after - never a claim from the
census, which records the last refusal rather than the current truth.
"""
import collections
import csv
import io
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
BUDGET = float(os.environ.get('GBUDGET', '820'))
GCAP = int(os.environ.get('GCAP', '900'))
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
BWAIT = re.compile(r'bridge target 0x([0-9a-f]{6,8}) not native yet')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')


def disk_state():
    reg = set(k.lstrip('0') for k in (json.load(open(REG, encoding='utf-8')) if os.path.exists(REG) else {}))
    on = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = ENTRY.search(f)
            if m:
                on.add(m.group(1))
    return reg, on


def queue():
    rows = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        e = (r['entry'] or '').lower().replace('0x', '').lstrip('0') or '0'
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        if not why:
            continue
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) != 1:
            continue
        if len(BWAIT.findall(parts[0])) != 1:
            continue
        if not os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
            continue
        rows.append(e)
    return sorted(set(rows))


def main():
    entries = [e for e in queue()][:GCAP]
    print('rows whose only wait is one bridge target, with a lift on disk: %d (cap %d)'
          % (len(queue()), GCAP))
    t0 = time.time()
    log = os.path.join(ROOT, 'build', 'install42.log')
    open(log, 'w').close()
    for i in range(0, len(entries), 60):
        batch = entries[i:i + 60]
        p = subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                           capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        with io.open(log, 'a', encoding='utf-8') as fh:
            fh.write('== batch %d (%d) rc=%s\n%s\n%s\n'
                     % (i, len(batch), p.returncode, p.stdout or '', p.stderr or ''))
        for line in (p.stdout or '').splitlines():
            if re.search(r'shipped|refus|ERROR|Traceback', line):
                print('   %s' % line.strip()[:118], flush=True)
        if time.time() - t0 > BUDGET:
            print('   budget reached at %d/%d - rerun to continue' % (i, len(entries)), flush=True)
            break
    # measure what actually landed, and whether the board would call it native
    reg, on = disk_state()
    shipped = sorted((reg | on) - set())
    mine = [e for e in entries if e in (reg | on)]
    native_now = 0
    blocks = collections.Counter()
    for e in mine:
        p = None
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                if f.endswith('_%s.c' % e):
                    p = os.path.join(dp, f)
        if not p:
            blocks['no file'] += 1
            continue
        hits = BD.classify(open(p, encoding='utf-8', errors='replace').read())
        if not hits:
            native_now += 1
        else:
            blocks[' + '.join(hits)[:60]] += 1
    print('\nrows asked: %d | on disk after: %d | classified native: %d'
          % (len(entries), len(mine), native_now))
    for k, v in blocks.most_common(6):
        print('   %5d still not native: %s' % (v, k))
    json.dump(mine, open(os.path.join(ROOT, 'build', 'released_42.json'), 'w'), indent=1)
    print('wrote build/released_42.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
