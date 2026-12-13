"""Pass 56 cascade: re-ask the census rows that wait on a callee we JUST installed.

The pass-33 lesson, applied the cheap way: a `callee 0xX not native yet` row needs no new rule, it needs
X to exist. build/price_callees_52.py names the callees that sole-gate rows and that the CURRENT generator
transpiles clean; install those, then ask the rows that name them. Every released unit is gated at x64 and
x86 and classifier-clean, or withdrawn and listed with the vendor lift as its reference.
"""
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
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = NZ.LIFTED
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REL = os.path.join(ROOT, 'build', 'released_56.json')
DONE = os.path.join(ROOT, 'build', 'asked_56.json')
LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS56_LISTED.csv')
BUDGET = float(os.environ.get('HBUDGET', '210'))


def load(path, default):
    try:
        return json.load(open(path, encoding='utf-8'))
    except (OSError, ValueError):
        return default


def dump(path, obj):
    json.dump(obj, open(path, 'w', encoding='utf-8'), indent=1)


def installed_entries():
    out = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'^.*_((?:fn_)?[0-9a-f]{6,8})\.c$', f)
            if m:
                out.add(re.sub(r'^fn_', '', m.group(1)))
    return out


def find_unit(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def main():
    callees = [a.lower().replace('0x', '').lstrip('0').rjust(8, '0') for a in sys.argv[1:]]
    if not callees:
        print('usage: cascade_56.py <callee> [<callee> ...]')
        return 1
    rows = list(csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')))
    disk = installed_entries()
    asked = set(load(DONE, []))
    want = []
    for r in rows:
        why = r.get('why') or ''
        if not any(re.search(r'0x0*%s\b' % c.lstrip('0'), why, re.I) for c in callees):
            continue
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0')
        if not re.match(r'^[0-9a-f]{6,8}$', e):
            continue
        e = e.rjust(8, '0')
        if e in disk or e in asked:
            continue
        if not os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
            continue
        want.append(e)
    want = sorted(set(want))
    print('rows waiting on %s: %d not yet installed and never asked' % (callees, len(want)))
    if not want:
        return 0
    before = installed_entries()
    t0 = time.time()
    asked_now = []
    for i in range(0, len(want), 40):
        batch = want[i:i + 40]
        subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                       capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        asked_now += batch
        print('   asked %d/%d (%.0fs)' % (len(asked_now), len(want), time.time() - t0), flush=True)
        if time.time() - t0 > BUDGET:
            print('   budget reached; rerun to resume', flush=True)
            break
    after = installed_entries()
    new = sorted(after - before)
    print('generator shipped %d new unit(s)' % len(new))
    keeps, fails = [], []
    for e in new:
        p = find_unit(e)
        if not p:
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        hits = BD.classify(txt)
        st64, e64, _w = BD.compile_unit(p, 'x64')
        st32, e32, _w = BD.compile_unit(p, 'x86')
        if st64 == 'ok' and st32 == 'ok' and not hits:
            keeps.append(e)
        elif st64 != 'ok' or st32 != 'ok':
            fails.append((e, 'compile', (' | '.join((e64 or []) + (e32 or [])))[:300]))
        else:
            fails.append((e, 'not native: %s' % ' + '.join(hits)[:60], ''))
    print('gated: %d kept, %d failed' % (len(keeps), len(fails)))
    for e, kind, detail in fails[:10]:
        print('   %-10s %-38s %s' % (e, kind, detail[:90]))
    if fails:
        reg_path = os.path.join(ROOT, 'notes', 'native_registry.json')
        reg = load(reg_path, {})
        removed = set()
        for e, kind, _d in fails:
            if kind != 'compile':
                continue
            for dp, _d, fs in os.walk(NATIVE):
                for f in fs:
                    if re.search(r'_%s\.[ch]$' % re.escape(e), f):
                        os.remove(os.path.join(dp, f))
                        removed.add(e)
            for k in [k for k in reg if str(k).lower().lstrip('0').rjust(8, '0')
                      == e.lstrip('0').rjust(8, '0')]:
                del reg[k]
        dump(reg_path, reg)
        new_list = not os.path.exists(LISTED_OUT)
        with io.open(LISTED_OUT, 'a', newline='', encoding='utf-8') as fh:
            w = csv.writer(fh)
            if new_list:
                w.writerow(['entry', 'reason', 'evidence', 'vendor_lift_reference'])
            for e, kind, detail in fails:
                w.writerow([e, kind, detail or 'compile_gate x64+x86',
                            'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c' % e])
        print('withdrew %d; listed %d' % (len(removed), len(fails)))
    rel = load(REL, [])
    seen = {str(x).lower().lstrip('0') for x in rel}
    rel += [e for e in keeps if e not in seen]
    dump(REL, rel)
    dump(DONE, sorted(set(load(DONE, [])) | set(asked_now)))
    print('released %d this run, %d total; %d rows asked' % (len(keeps), len(rel), len(load(DONE, []))))
    return 0


if __name__ == '__main__':
    sys.exit(main())
