"""Pass 36: install the callees that already ship, then cascade the rows waiting on them.

build/price_targets_36.py measured it: 22 targets gate 100+ rows apiece and the generator transpiles each of them
CLEAN right now - nobody ever asked. This is pass 33's play, and it needs no rule change, so there is no new rule
to control: the gates that matter here are (a) nothing installed and judged moves, (b) every new unit compiles at
both widths, (c) the judge decides the rows it decides.

The two cycle nodes (0x10312eed and 0x1031d016, which wait on each other) go into the SAME run on purpose: pass 30
learned that releasing a dependency cycle as a group buys nothing when a member waits outside the group, and pass
34 re-asked and found this pair waits only on each other. Installing them one at a time would have the first one
refused for the second; one run gives each a header before the other needs it.

Waves repeat until nothing new ships or the budget is spent, because installing a callee releases its callers,
whose headers then release their callers, and so on.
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
READY = os.path.join(ROOT, 'build', 'targets_ready_36.json')
BUDGET = float(os.environ.get('GBUDGET', '820'))
MAXWAVES = int(os.environ.get('GWAVES', '4'))
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')


def disk_state():
    reg = set(json.load(open(REG, encoding='utf-8'))) if os.path.exists(REG) else set()
    on = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = ENTRY.search(f)
            if m:
                on.add(m.group(1))
    return reg, on


def batch_nativeize(entries, tag):
    entries = [e for e in entries if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]
    if not entries:
        return 0
    log = os.path.join(ROOT, 'build', 'install36_%s.log' % tag)
    open(log, 'w').close()
    n = 0
    for i in range(0, len(entries), 60):
        batch = entries[i:i + 60]
        p = subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                           capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        with io.open(log, 'a', encoding='utf-8') as fh:
            fh.write('== batch %d (%d) rc=%s\n%s\n%s\n'
                     % (i, len(batch), p.returncode, p.stdout or '', p.stderr or ''))
        n += len(batch)
        for line in (p.stdout or '').splitlines():
            if re.search(r'shipped|refus|ERROR|Traceback', line):
                print('     %s' % line.strip()[:118], flush=True)
    return n


def main():
    ready = json.load(open(READY, encoding='utf-8')) if os.path.exists(READY) else []
    targets = [r[0] for r in ready]
    print('targets the generator can already ship: %d' % len(targets))
    b_reg, b_disk = disk_state()
    installed_before = b_reg | b_disk
    t0 = time.time()
    # the cycle pair first, in one run, so neither is refused for the other
    pair = [x for x in ('10312eed', '1031d016') if x in targets]
    order = pair + [x for x in targets if x not in pair]
    print('  installing %d targets (cycle pair first: %s)' % (len(order), pair))
    batch_nativeize(order, 'targets')
    a_reg, a_disk = disk_state()
    wave_rel = sorted((a_reg | a_disk) - installed_before)
    print('  targets installed: %d new units' % len(wave_rel))

    total_new = list(wave_rel)
    newly = set(wave_rel)
    for w in range(MAXWAVES):
        if time.time() - t0 > BUDGET:
            print('  budget spent after wave %d' % (w + 1))
            break
        # rows that wait on something newly installed
        queue = []
        for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
            e = r['entry'].lower().lstrip('0') or '0'
            if e in installed_before or e in newly:
                continue
            why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
            if not why:
                continue
            waits = set(t[-8:].lstrip('0') or '0' for t in re.findall(r'0x([0-9a-f]{6,8})', why))
            if waits & newly:
                queue.append(e)
        queue = sorted(set(queue))
        if not queue:
            print('  wave %d: nothing left waiting on the new callees' % (w + 2))
            break
        print('  wave %d: %d rows wait on something just installed' % (w + 2, len(queue)))
        pre_reg, pre_disk = disk_state()
        batch_nativeize(queue[:600], 'wave%d' % (w + 2))
        post_reg, post_disk = disk_state()
        rel = sorted((post_reg | post_disk) - (pre_reg | pre_disk))
        print('  wave %d shipped: %d' % (w + 2, len(rel)))
        if not rel:
            break
        total_new += rel
        newly |= set(rel)
    fin_reg, fin_disk = disk_state()
    all_new = sorted((fin_reg | fin_disk) - installed_before)
    print('\nTOTAL new native units this pass: %d' % len(all_new))
    json.dump(all_new, open(os.path.join(ROOT, 'build', 'released_36.json'), 'w'), indent=1)
    print('wrote build/released_36.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
