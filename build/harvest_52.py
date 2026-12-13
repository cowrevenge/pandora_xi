"""Pass 52/53 producer: re-ask the census rows that wait on over-supply (and the assignment crossing).

Same discipline as the passes before it: only rows not already installed, never rewrite a unit the judge
has seen, gate every new unit at x64 and x86, withdraw and LIST anything that still fails to compile with
the mechanism named, and keep a durable release list.

The class is the sentence `callee 0xX declares N input(s), the call site supplies M` - 1,555 census rows -
which pass 52 admits when M > N, together with the assignment-site crossing (pass 53) that those rows and
four listed units need to compile at all.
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
REL = os.path.join(ROOT, 'build', 'released_52.json')
DONE = os.path.join(ROOT, 'build', 'asked_52.json')
LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS52_LISTED.csv')
CLAUSE = 'the call site supplies'
BUDGET = float(os.environ.get('HBUDGET', '620'))
CHUNK = int(os.environ.get('HCHUNK', '400'))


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


def candidates():
    cands = set()
    for row in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                      encoding='utf-8', newline='')):
        why = row.get('why') or ''
        if CLAUSE in why:
            e = (row.get('entry') or '').lower().replace('0x', '').lstrip('0')
            if re.match(r'^[0-9a-f]{6,8}$', e):
                cands.add(e)
    # the units listed for the assignment-site crossing are this pass's to recover
    for fn in os.listdir(os.path.join(ROOT, 'notes')):
        if not fn.endswith('LISTED.csv'):
            continue
        try:
            for row in csv.DictReader(io.open(os.path.join(ROOT, 'notes', fn),
                                              encoding='utf-8', newline='')):
                blob = ' '.join(str(v) for v in row.values())
                if 'assigning to' in blob or 'the call site supplies' in blob:
                    e = (row.get('entry') or '').lower().replace('0x', '').lstrip('0')
                    if re.match(r'^[0-9a-f]{6,8}$', e):
                        cands.add(e)
        except OSError:
            pass
    disk = installed_entries()
    asked = set(load(DONE, []))
    live = [e for e in sorted(cands) if e not in disk and e not in asked
            and os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]
    return live, len(cands), len(disk)


def find_unit(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def main():
    live, total, on_disk = candidates()
    chunk = live[:CHUNK]
    print('census rows naming the over-supply sentence: %d | not installed, lift on disk, never asked: %d '
          '(this chunk %d)' % (total, len(live), len(chunk)))
    print('units already installed (never rewritten here): %d' % on_disk)
    if not chunk:
        print('nothing left to re-ask for this class')
        return 0
    before = installed_entries()
    log = os.path.join(ROOT, 'build', 'harvest52.log')
    open(log, 'w').close()
    t0 = time.time()
    for i in range(0, len(chunk), 40):
        batch = chunk[i:i + 40]
        p = subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                           capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        with io.open(log, 'a', encoding='utf-8') as fh:
            fh.write('== batch %d (%d) rc=%s\n%s\n%s\n' % (i, len(batch), p.returncode,
                                                           p.stdout or '', p.stderr or ''))
        if time.time() - t0 > BUDGET:
            print('   budget reached at %d/%d - rerun to resume' % (i, len(chunk)), flush=True)
            chunk = chunk[:i + 40]
            break
    after = installed_entries()
    new = sorted(after - before)
    print('generator shipped %d new unit(s) from %d asked' % (len(new), len(chunk)))

    keeps, fails = [], []
    for e in new:
        p = find_unit(e)
        if not p:
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        hits = BD.classify(txt)
        st64, e64, _w64 = BD.compile_unit(p, 'x64')
        st32, e32, _w32 = BD.compile_unit(p, 'x86')
        if st64 == 'ok' and st32 == 'ok' and not hits:
            keeps.append(e)
        elif st64 != 'ok' or st32 != 'ok':
            fails.append((e, 'compile', (' | '.join((e64 or []) + (e32 or [])))[:300]))
        else:
            fails.append((e, 'not native: %s' % ' + '.join(hits)[:60], ''))
    print('gated: %d kept, %d failed' % (len(keeps), len(fails)))
    for e, kind, detail in fails[:12]:
        print('   %-10s %-46s %s' % (e, kind, detail[:100]))

    if fails:
        reg_path = os.path.join(ROOT, 'notes', 'native_registry.json')
        reg = load(reg_path, {})
        removed = set()
        for e, kind, _detail in fails:
            if kind != 'compile':
                continue
            for dp, _d, fs in os.walk(NATIVE):
                for f in fs:
                    if re.search(r'_%s\.[ch]$' % re.escape(e), f):
                        os.remove(os.path.join(dp, f))
                        removed.add(e)
            for k in [k for k in reg if isinstance(reg, dict) and k.lower().lstrip('0') == e]:
                del reg[k]
        if isinstance(reg, dict):
            dump(reg_path, reg)
        new_list = not os.path.exists(LISTED_OUT)
        with io.open(LISTED_OUT, 'a', newline='', encoding='utf-8') as fh:
            w = csv.writer(fh)
            if new_list:
                w.writerow(['entry', 'reason', 'evidence', 'vendor_lift_reference'])
            for e, kind, detail in fails:
                w.writerow([e, kind, detail or 'compile_gate x64+x86',
                            'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c' % e])
        print('withdrew %d compile-failing unit(s); listed %d in %s'
              % (len(removed), len(fails), os.path.basename(LISTED_OUT)))

    rel = load(REL, [])
    seen = {str(x).lower().lstrip('0') for x in rel}
    rel += [e for e in keeps if e not in seen]
    dump(REL, rel)
    dump(DONE, sorted(set(load(DONE, [])) | set(chunk)))
    print('released: %d this run, %d total in %s; %d rows asked'
          % (len(keeps), len(rel), os.path.basename(REL), len(load(DONE, []))))
    return 0


if __name__ == '__main__':
    sys.exit(main())
