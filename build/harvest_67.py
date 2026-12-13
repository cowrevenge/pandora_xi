"""Pass 67 producer: release the rows whose blocker was an untyped class field.

build/patch_miner_baseaddr_67.py decided 1,015 fields that tools/mine_fields.py had filed as
`kind conflict (used as address and as a value)`, which tools/gen_classes.py omits from the struct - and an
omitted field is the sentence `offset 0x.. not typed on <Class>` that blocks the unit. The control passed all
seven arms (attributable 1015 conflict -> decided with 0 other decision changes; no-drift 3907 already-decided
fields byte-identical; generated types compile at the widths that assert).

This re-asks the census rows whose sentence names that blocker and installs what the generator now ships.
Standard producer discipline: rows not installed with a vendor lift on disk; batches under a time budget;
every new unit gated by the classifier and a compile at BOTH widths; a compile failure is withdrawn (unit,
header, registry row) and listed to notes/PASS67_LISTED.csv with the vendor lift as its reference; durable
released_67.json / asked_67.json so the run resumes.

HCHUNK is larger than usual because the typing lane is wide (431 conflicting fields are demanded by census
rows); HBUDGET still caps the wall time and the run is resumable.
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
REL = os.path.join(ROOT, 'build', 'released_67.json')
DONE = os.path.join(ROOT, 'build', 'asked_67.json')
LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS67_LISTED.csv')
BUDGET = float(os.environ.get('HBUDGET', '230'))
CHUNK = int(os.environ.get('HCHUNK', '400'))

# the sentence this rule is about
SELECT = ('not typed on',)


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
    disk = installed_entries()
    asked = set(a.lower().rjust(8, '0') for a in load(DONE, []))
    live = []
    for row in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
        why = row.get('why') or ''
        if not any(s in why for s in SELECT):
            continue
        e = (row.get('entry') or '').lower().replace('0x', '').lstrip('0')
        if not re.match(r'^[0-9a-f]{6,8}$', e):
            continue
        e = e.rjust(8, '0')
        if e in disk or e in asked:
            continue
        if not os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
            continue
        live.append(e)
    live = sorted(set(live))
    print('census rows naming an untyped field, not installed, not yet asked this pass: %d' % len(live))
    chunk = live[:CHUNK]
    if not chunk:
        print('nothing left to re-ask')
        return 0
    print('this chunk: %d' % len(chunk))
    before = installed_entries()
    log = os.path.join(ROOT, 'build', 'harvest67.log')
    open(log, 'w').close()
    t0 = time.time()
    done_to = 0
    for i in range(0, len(chunk), 40):
        batch = chunk[i:i + 40]
        p = subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                           capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        with io.open(log, 'a', encoding='utf-8') as fh:
            fh.write('== batch %d rc=%s\n%s\n%s\n' % (i, p.returncode, p.stdout or '', p.stderr or ''))
        done_to = i + len(batch)
        print('   asked %d/%d (%.0fs)' % (done_to, len(chunk), time.time() - t0), flush=True)
        if time.time() - t0 > BUDGET:
            print('   budget reached; rerun to resume', flush=True)
            chunk = chunk[:done_to]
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
    for e, kind, detail in fails[:10]:
        print('   %-10s %-40s %s' % (e, kind, detail[:90]))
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
        print('withdrew %d compile-failing unit(s); listed %d' % (len(removed), len(fails)))
    rel = load(REL, [])
    seen = {str(x).lower().lstrip('0').rjust(8, '0') for x in rel}
    rel += [e for e in keeps if e.rjust(8, '0') not in seen]
    dump(REL, rel)
    dump(DONE, sorted(set(load(DONE, [])) | set(chunk)))
    print('released %d this run, %d total; %d rows asked'
          % (len(keeps), len(rel), len(load(DONE, []))))
    return 0


if __name__ == '__main__':
    sys.exit(main())
