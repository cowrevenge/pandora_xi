"""Pass 31: release the rows the free-class rule unblocks, then the rows waiting on those callees.

build/control_free_class_31.py already proved the rule fires (14/14 rows lose the class clause, 9 of them
release completely, and the 10 units that DO read a member still refuse). This spends it: it selects census
rows whose refusal names an untyped class, keeps the ones whose body binds no this and reads no member
(asked from the GENERATORS predicate, NZ._READS_A_MEMBER, so the selector and the rule cannot drift apart),
regenerates them, and then does a second wave for rows that were waiting on one of those callees.

Two numbers are kept apart on purpose, as always: what the generator SHIPPED (registry + files on disk) and
what the judge later calls gold. Nothing here is counted as judged because it compiled.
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
BIND = re.compile(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*g->(?:eax|ecx|edx|ebx|esi|edi|ebp)\s*;\s*$',
                  re.M)
CLASS_CLAUSE = re.compile(r'class [\w:]+ not typed')
TARGET = re.compile(r'(?:bridge target|callee) 0x([0-9a-f]{6,8}) not native yet')
BUDGET = float(os.environ.get('GBUDGET', '210'))


def disk_state():
    reg = set(json.load(open(REG, encoding='utf-8'))) if os.path.exists(REG) else set()
    on = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
            if m:
                on.add(m.group(1))
    return reg, on


def qualifies(e):
    lift = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(lift):
        return False
    txt = open(lift, encoding='utf-8', errors='replace').read()
    body = NZ.split_body(txt)[0] or ''
    if BIND.findall(body):
        return False                              # it has an object; the layout is genuinely needed
    return not NZ._READS_A_MEMBER.search(body)    # and it reads no member of anything


def run_nativeize(entries, tag):
    entries = [e for e in entries if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]
    log = os.path.join(ROOT, 'build', 'regrow31_%s.log' % tag)
    open(log, 'w').close()
    t0 = time.time()
    done = 0
    for i in range(0, len(entries), 60):
        batch = entries[i:i + 60]
        p = subprocess.run([sys.executable, '-u', 'tools/nativeize.py',
                            '--entries', ','.join(batch)],
                           capture_output=True, text=True, encoding='utf-8', errors='replace',
                           cwd=ROOT)
        with open(log, 'a', encoding='utf-8') as fh:
            fh.write('== batch %d (%d) rc=%s\n%s\n%s\n'
                     % (i, len(batch), p.returncode, p.stdout or '', p.stderr or ''))
        done += len(batch)
        for line in (p.stdout or '').splitlines():
            if re.search(r'shipped|refus|ERROR|Traceback', line):
                print('   %s' % line.strip()[:130], flush=True)
        if time.time() - t0 > BUDGET:
            print('   budget reached at %d/%d - rerun to continue' % (done, len(entries)), flush=True)
            break
    return done


def main():
    wave1 = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        if CLASS_CLAUSE.search(why) and qualifies(r['entry']):
            wave1.append(r['entry'])
    wave1 = sorted(set(wave1))
    print('census rows refused for an untyped class whose unit never touches an object: %d' % len(wave1))
    b_reg, b_disk = disk_state()
    run_nativeize(wave1, 'wave1')
    a_reg, a_disk = disk_state()
    rel1 = sorted((a_reg | a_disk) - (b_reg | b_disk))
    print('WAVE 1 shipped: registry +%d, files +%d  -> %d new native units'
          % (len(a_reg - b_reg), len(a_disk - b_disk), len(rel1)))
    print('   %s' % rel1[:25])
    wave2 = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        for t in TARGET.findall(why):
            if t[-8:].lstrip('0') in set(rel1):
                wave2.append(r['entry'])
                break
    wave2 = sorted(set(wave2) - set(rel1))
    print('WAVE 2 candidates (rows whose only wait was one of those callees): %d' % len(wave2))
    c_reg, c_disk = disk_state()
    if wave2:
        run_nativeize(wave2, 'wave2')
    d_reg, d_disk = disk_state()
    rel2 = sorted((d_reg | d_disk) - (c_reg | c_disk))
    print('WAVE 2 shipped: %d' % len(rel2))
    total = sorted(set(rel1) | set(rel2))
    json.dump(total, open(os.path.join(ROOT, 'build', 'released_31.json'), 'w'), indent=1)
    print('\nTOTAL new native units this pass: %d -> build/released_31.json' % len(total))
    return 0


if __name__ == '__main__':
    sys.exit(main())
