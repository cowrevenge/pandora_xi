"""Pass 45: harvest the stale-census rows.

build/symptom_44.py settled a question that would otherwise have cost a rule: of 60 census rows whose ONLY clause
is `callee 0xX declares N input(s), the call site supplies M`, 45 no longer even reach that clause and **41 ship
with the arity rule OFF**. The census records the LAST refusal; since those rows were refused, passes 34/40/42/43
installed callees and widened crossings, so the blocker is gone and nobody asked the generator again.

So the units are not behind an arity rule - they are behind a re-ask. This re-runs the arity-census rows (and any
row whose clauses are all of the `declares ... supplies ...` family) through nativeize and counts what actually
lands, measured as a delta of files on disk. The arity rule stays reverted: it changed no outcome, and shipping a
relaxation that matches nothing would add risk with no units to show for it.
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
GCAP = int(os.environ.get('GCAP', '700'))
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
ARITY = re.compile(r'declares \d+ input\(s\), the call site supplies \d+')
WAIT = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{6,8}) not native yet')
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
    out = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        e = (r['entry'] or '').lower().replace('0x', '').lstrip('0') or '0'
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        if not why:
            continue
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if not parts:
            continue
        # rows where EVERY clause is the arity comparison, or an arity clause plus a wait on an ALREADY native
        # target (the wait is stale too)
        if not any(ARITY.search(p) for p in parts):
            continue
        out.append(e)
    return sorted(set(out))


def main():
    allq = queue()
    entries = [e for e in allq if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))][:GCAP]
    print('census rows whose clauses include the arity comparison: %d (with a lift: %d, cap %d)'
          % (len(allq), len([e for e in allq if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]), GCAP))
    pre_reg, pre_disk = disk_state()
    before = pre_reg | pre_disk
    t0 = time.time()
    log = os.path.join(ROOT, 'build', 'harvest45.log')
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
    post_reg, post_disk = disk_state()
    new = sorted((post_reg | post_disk) - before)
    native_now = 0
    blocks = collections.Counter()
    for e in new:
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
            blocks[' + '.join(hits)[:56]] += 1
    print('\nrows re-asked: %d | NEW units: %d | of them classifier-clean native: %d'
          % (len(entries), len(new), native_now))
    for k, v in blocks.most_common(6):
        print('   %5d  not native: %s' % (v, k))
    json.dump(new, open(os.path.join(ROOT, 'build', 'released_45.json'), 'w'), indent=1)
    print('wrote build/released_45.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
