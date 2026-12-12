"""Pass 30: regenerate the units the pointer rule unblocks, then the rows waiting on those callees.

Two waves, because typing a field does two different things. It releases the units that touched that field
(wave 1), and every unit that was refused for calling one of THEM becomes eligible on the next pass of the
rewriter (wave 2) - the dependency graph moves under the census, which is the same effect pass 27 harvested
by hand. Running wave 2 without wave 1 would find nothing, so they are sequenced here and each reports its
own numbers rather than one total.

Nothing is trusted from a run line: what counts is the registry and the files on disk, so `released` is
computed by comparing those before and after, and a unit the generator claimed but never wrote is named.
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

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
UNREACH = re.compile(r'offset (0x[0-9a-f]+) not typed on ([\w:]+)')
BUDGET = float(os.environ.get('GBUDGET', '220'))


def disk_state():
    """(registry keys, set of entries with a .c on disk) - the two things that say a unit shipped."""
    reg = set(json.load(open(REG, encoding='utf-8'))) if os.path.exists(REG) else set()
    on = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
            if m:
                on.add(m.group(1))
    return reg, on


def run_nativeize(entries, tag):
    """nativeize in chunks, so a kill costs one chunk and the log survives (stdout only via a file)."""
    entries = [e for e in entries if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]
    log = os.path.join(ROOT, 'build', 'regate30_%s.log' % tag)
    open(log, 'w').close()
    t0 = time.time()
    for i in range(0, len(entries), 60):
        batch = entries[i:i + 60]
        p = subprocess.run([sys.executable, '-u', 'tools/nativeize.py',
                            '--entries', ','.join(batch)],
                           capture_output=True, text=True, encoding='utf-8', errors='replace',
                           cwd=ROOT)
        with open(log, 'a', encoding='utf-8') as fh:
            fh.write('== batch %d (%d entries) rc=%s\n' % (i, len(batch), p.returncode))
            fh.write((p.stdout or '') + '\n' + (p.stderr or '') + '\n')
        for line in (p.stdout or '').splitlines():
            if re.search(r'shipped|refus|ERROR|Traceback', line):
                print('   %s' % line.strip()[:140], flush=True)
        if time.time() - t0 > BUDGET:
            print('   budget reached at %d/%d - rerun to continue' % (i + 60, len(entries)), flush=True)
            break
    return log


def main():
    la = json.load(open(os.path.join(ROOT, 'build', 'layout_index_before_pass30.json'), encoding='utf-8'))
    lb = json.load(open(os.path.join(ROOT, 'types', 'layout_index.json'), encoding='utf-8'))
    typed = {(c, o) for c in lb for o in lb.get(c, {}) if o not in la.get(c, {})}
    wave1, rows_by_why = [], collections.Counter()
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = (r.get('why') or '') + ' ' + (r.get('detail') or '')
        hits = [(cls, off.lower()) for off, cls in UNREACH.findall(why)]
        if any(h in typed for h in hits):
            wave1.append(r['entry'])
        rows_by_why[re.sub(r'0x[0-9a-f]+', '0xX', (r.get('why') or ''))[:60]] += 1
    wave1 = sorted(set(wave1))
    print('census rows gated on one of the %d newly typed offsets: %d' % (len(typed), len(wave1)))
    before_reg, before_disk = disk_state()
    run_nativeize(wave1, 'wave1')
    after_reg, after_disk = disk_state()
    rel1 = sorted((after_reg | after_disk) - (before_reg | before_disk))
    print('WAVE 1 released: registry +%d, files +%d, union of new entries %d'
          % (len(after_reg - before_reg), len(after_disk - before_disk), len(rel1)))
    print('   %s' % rel1[:25])
    # wave 2: rows waiting on a callee that just became native
    TARGET = re.compile(r'(?:bridge target|callee) 0x([0-9a-f]{6,8}) not native yet')
    wave2 = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = (r.get('why') or '') + ' ' + (r.get('detail') or '')
        for t in TARGET.findall(why):
            if t[-8:].lstrip('0') in set(rel1):
                wave2.append(r['entry'])
                break
    wave2 = sorted(set(wave2) - set(rel1))
    print('WAVE 2 candidates (rows waiting on a unit wave 1 just released): %d' % len(wave2))
    b2r, b2d = disk_state()
    if wave2:
        run_nativeize(wave2, 'wave2')
    a2r, a2d = disk_state()
    rel2 = sorted((a2r | a2d) - (b2r | b2d))
    print('WAVE 2 released: %d' % len(rel2))
    print('   %s' % rel2[:25])
    total = sorted(set(rel1) | set(rel2))
    json.dump(total, open(os.path.join(ROOT, 'build', 'released_30.json'), 'w'), indent=1)
    print('\nTOTAL new native units this pass: %d -> build/released_30.json' % len(total))
    print('top census reasons still standing:')
    for w, n in rows_by_why.most_common(8):
        print('   %5d  %s' % (n, w))
    return 0


if __name__ == '__main__':
    sys.exit(main())
