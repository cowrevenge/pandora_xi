"""Pass 59: install the ready callees, then re-ask everything that waits on them.

`callee 0xX not native yet` is the largest class in the tree again (~750 uninstalled rows), and pass 33 and
pass 56 both established that it is usually not a missing capability - a callee becomes native only when
something asks the generator to write it. build/price_callees_59.py asked the CURRENT generator about all
452 sole-gating callees and got 32 that transpile clean today (226 are already installed, and the other 194
print the sentence that still refuses them). This installs those 32 - gated, with the vendor lift kept as
the reference for any that fail - and then re-asks every census row that names one of them.

Durable lists (build/released_59.json, build/asked_59.json) so the run resumes; the same gate as every
other producer: x64 AND x86 AND classifier-clean, or withdraw and list.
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
REL = os.path.join(ROOT, 'build', 'released_59.json')
DONE = os.path.join(ROOT, 'build', 'asked_59.json')
LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS59_LISTED.csv')
READY = os.path.join(ROOT, 'build', 'ready_callees_59.json')
BUDGET = float(os.environ.get('HBUDGET', '200'))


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


def gate(new, label):
    """Compile both widths and classify; withdraw and list what fails."""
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
    print('%s gated: %d kept, %d failed' % (label, len(keeps), len(fails)))
    for e, kind, detail in fails[:8]:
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
                w.writerow(['entry', 'kind', 'reason', 'evidence', 'vendor_lift_reference'])
            for e, kind, detail in fails:
                w.writerow([e, 'dependent' if label == 'dependents' else 'callee', kind,
                            detail or 'compile_gate x64+x86',
                            'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c' % e])
        print('%s: withdrew %d; listed %d' % (label, len(removed), len(fails)))
    return keeps


def ask(entries, label):
    if not entries:
        return []
    before = installed_entries()
    t0 = time.time()
    asked_now = []
    for i in range(0, len(entries), 40):
        batch = entries[i:i + 40]
        subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                       capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        asked_now += batch
        print('   %s asked %d/%d (%.0fs)' % (label, len(asked_now), len(entries), time.time() - t0),
              flush=True)
        if time.time() - t0 > BUDGET:
            print('   budget reached; rerun to resume', flush=True)
            break
    after = installed_entries()
    new = sorted(after - before)
    print('%s: generator shipped %d new unit(s) from %d asked' % (label, len(new), len(asked_now)))
    return new, asked_now


def main():
    if os.path.exists(READY) and not sys.argv[1:]:
        callees = [a[0].lower().rjust(8, '0') for a in json.load(open(READY))]
    else:
        callees = [a.lower().replace('0x', '').lstrip('0').rjust(8, '0') for a in sys.argv[1:]]
    if not callees:
        print('usage: install_callees_59.py [<callee> ...]   (no args = build/ready_callees_59.json)')
        return 1
    disk = installed_entries()
    callees = [c for c in callees if c not in disk]
    print('callees to install: %d' % len(callees))
    rel = load(REL, [])
    seen = {str(x).lower().lstrip('0').rjust(8, '0') for x in rel}

    out = ask(callees, 'callees')
    if isinstance(out, tuple):
        new, asked_c = out
    else:
        new, asked_c = [], []
    keeps = gate(new, 'callees')
    rel += [e for e in keeps if e not in seen]
    seen |= {e for e in keeps}

    # now the dependents: census rows that name one of these callees and are not installed
    rows = list(csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')))
    asked = set(load(DONE, [])) | set(asked_c)
    disk = installed_entries()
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
    print('rows waiting on these callees: %d not installed and never asked' % len(want))
    out2 = ask(want, 'dependents')
    if isinstance(out2, tuple):
        new2, asked_d = out2
    else:
        new2, asked_d = [], []
    keeps2 = gate(new2, 'dependents')
    rel += [e for e in keeps2 if e not in seen]
    dump(REL, rel)
    dump(DONE, sorted(set(load(DONE, [])) | set(asked_c) | set(asked_d)))
    print('released %d this run, %d total; %d rows asked'
          % (len(keeps) + len(keeps2), len(rel), len(load(DONE, []))))
    return 0


if __name__ == '__main__':
    sys.exit(main())
