"""Pass 40: the bridge-target class, cheapest first.

1,833 census rows report their ONLY blocker as `bridge target 0xX not native yet`. But the census records the
LAST refusal, and passes 33/34/36 installed callees since then - build/price_bridges_40.py found that 318 of
those rows name a target that is ALREADY native. Re-running them costs no rule change and no new control: the
generator is asked the same question again and answers with what is true now.

Then, for what remains, the pass-36 play repeats: among the targets that still block, install the ones the
generator can already transpile clean (nobody ever asked), and cascade the rows that were waiting on them.

Every number is a delta of files on disk, measured before and after each wave, and the two headline numbers stay
separate: what the generator SHIPPED, and what the judge later calls gold.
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
BUDGET = float(os.environ.get('GBUDGET', '800'))
MAXWAVES = int(os.environ.get('GWAVES', '3'))
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
WAIT = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{6,8}) not native yet')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')


def reg_native():
    return set(k.lstrip('0') for k in json.load(open(REG, encoding='utf-8')))


def disk_state():
    reg = set(json.load(open(REG, encoding='utf-8'))) if os.path.exists(REG) else set()
    on = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = ENTRY.search(f)
            if m:
                on.add(m.group(1))
    return reg, on


def bridge_rows():
    out = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        e = r['entry'].lower().replace('0x', '').lstrip('0') or '0'
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        if not why:
            continue
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) != 1:
            continue
        hits = WAIT.findall(parts[0])
        if len(hits) != 1:
            continue
        out.append((e, hits[0][-8:].lstrip('0') or '0'))
    return out


def run_nativeize(entries, tag):
    entries = [e for e in entries if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]
    if not entries:
        return 0
    log = os.path.join(ROOT, 'build', 'bridges41_%s.log' % tag)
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
                print('     %s' % line.strip()[:118], flush=True)
    return len(entries)


def ctx():
    layout = NZ.load_layout()
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
        line = line.strip()
        if line:
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '').lower()] = o['class']
    names = {}
    with io.open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                 encoding='utf-8', newline='') as fh:
        import csv as _csv
        for row in _csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def main():
    t0 = time.time()
    rows = bridge_rows()
    nat = reg_native()
    print('census rows whose only wait is one bridge target: %d (%d distinct targets)'
          % (len(rows), len(set(t for _e, t in rows))))

    # WAVE A: the stale ones - the target is native now, ask the question again
    stale = sorted(set(e for e, t in rows if t in nat))
    print('\nWAVE A: %d rows name a target that is ALREADY native (stale census) - re-run them' % len(stale))
    a_reg, a_disk = disk_state()
    run_nativeize(stale, 'waveA')
    b_reg, b_disk = disk_state()
    relA = sorted((b_reg | b_disk) - (a_reg | a_disk))
    print('  WAVE A shipped: %d' % len(relA))

    # WAVE B: install bridge targets the generator can already ship
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    still = [(e, t) for e, t in rows if t not in (b_reg | b_disk) and t not in nat]
    gate = collections.Counter(t for _e, t in still)
    ready = []
    for tgt, _n in gate.most_common(160):
        lift = os.path.join(LIFTED, 'cow_%s.c' % tgt)
        if tgt in (b_reg | b_disk) or not os.path.exists(lift):
            continue
        try:
            txt = open(lift, encoding='utf-8', errors='replace').read()
            r = NZ.transpile(tgt, txt, layout, names, oracle.get(tgt, ''), reg)
            if r and r[0] and (r[3] or '') == '':
                ready.append(tgt)
        except Exception:                                       # noqa: BLE001
            continue
        if len(ready) >= 30:
            break
    print('\nWAVE B: %d blocking targets the generator can ship right now' % len(ready))
    c_reg, c_disk = disk_state()
    run_nativeize(ready, 'waveB')
    d_reg, d_disk = disk_state()
    relB = sorted((d_reg | d_disk) - (c_reg | c_disk))
    print('  WAVE B shipped: %d' % len(relB))

    # WAVE C+: cascade anything waiting on what just landed
    newly = set(relA) | set(relB)
    total = set(newly)
    for w in range(MAXWAVES):
        if time.time() - t0 > BUDGET:
            print('  budget spent after wave B + %d cascade waves' % w)
            break
        queue = []
        for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
            e = r['entry'].lower().replace('0x', '').lstrip('0') or '0'
            why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
            if not why:
                continue
            waits = set(t[-8:].lstrip('0') or '0' for t in re.findall(r'0x([0-9a-f]{6,8})', why))
            if waits & newly:
                queue.append(e)
        queue = sorted(set(queue) - total)
        if not queue:
            print('  cascade %d: nothing new is waiting' % (w + 1))
            break
        print('\nCASCADE %d: %d rows wait on something just installed' % (w + 1, len(queue)))
        pre = disk_state()
        run_nativeize(queue[:500], 'casc%d' % (w + 1))
        post = disk_state()
        rel = sorted((post[0] | post[1]) - (pre[0] | pre[1]))
        print('  cascade %d shipped: %d' % (w + 1, len(rel)))
        if not rel:
            break
        total |= set(rel)
        newly |= set(rel)

    # how many of those are native typed C by the boards own classifier
    native_now = 0
    for e in sorted(total):
        p = None
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                if f.endswith('_%s.c' % e):
                    p = os.path.join(dp, f)
        if p and not BD.classify(open(p, encoding='utf-8', errors='replace').read()):
            native_now += 1
    print('\nTOTAL units this pass: %d installed, %d of them classified native typed C'
          % (len(total), native_now))
    json.dump(sorted(total), open(os.path.join(ROOT, 'build', 'released_41.json'), 'w'), indent=1)
    print('wrote build/released_41.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
