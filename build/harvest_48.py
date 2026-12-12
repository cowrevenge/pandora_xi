"""Pass 48 producer: re-ask the units the MIRROR CROSSING rule (build/patch_ptr_param_48.py) was written for.

The rule fixes a COMPILE defect, not a generator refusal: it passed an integer raw into a parameter the
callee declares as a pointer, so the unit shipped, then died in build/compile_gate_35.py and was withdrawn
and listed. That means its population is not in the census - the census only records the last REFUSAL - it
is in the places units went to die:

  * every entry in notes/*LISTED*.csv (withdrawn, listed with the vendor lift as the reference)
  * every entry in build/*_fails.json (rejected by a compile gate)

plus the census rows whose clause names a pointer/parameter crossing, which the same rule may now clear.

It never touches an installed unit: a unit already on disk has been gated and judged, and rewriting it to
test a rule would move bytes the judge proved. Anything still broken after the rule is withdrawn again and
LISTED with the mechanism named (notes/PASS48_LISTED.csv), so the vendor lift stays as the reference and
x64 keeps zero errors - the goal's step 4, one attempt then list.
"""
import csv
import glob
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
REL = os.path.join(ROOT, 'build', 'released_48.json')
DONE = os.path.join(ROOT, 'build', 'asked_48.json')
GATE = os.path.join(ROOT, 'build', 'released_48_fails.json')
LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS48_LISTED.csv')
BUDGET = float(os.environ.get('HBUDGET', '700'))
CHUNK = int(os.environ.get('HCHUNK', '300'))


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
    cands, sources = set(), {}
    for p in glob.glob(os.path.join(ROOT, 'notes', '*LISTED*.csv')):
        try:
            for row in csv.DictReader(io.open(p, encoding='utf-8', newline='')):
                e = (row.get('entry') or '').lower().replace('0x', '').lstrip('0')
                if re.match(r'^[0-9a-f]{6,8}$', e):
                    cands.add(e)
                    sources.setdefault(e, os.path.basename(p))
        except OSError:
            pass
    for p in glob.glob(os.path.join(ROOT, 'build', '*_fails.json')):
        try:
            d = json.load(open(p, encoding='utf-8'))
        except (OSError, ValueError):
            continue
        vals = d if isinstance(d, list) else [x for v in d.values() if isinstance(v, list) for x in v]
        for e in vals:
            e = str(e).lower().replace('0x', '').lstrip('0')
            if re.match(r'^[0-9a-f]{6,8}$', e):
                cands.add(e)
                sources.setdefault(e, os.path.basename(p))
    for row in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                      encoding='utf-8', newline='')):
        why = row.get('why') or ''
        if re.search(r'pointer|parameter|crossing|int-conversion', why, re.I):
            e = (row.get('entry') or '').lower().replace('0x', '').lstrip('0')
            if re.match(r'^[0-9a-f]{6,8}$', e):
                cands.add(e)
                sources.setdefault(e, 'census')
    disk = installed_entries()
    asked = set(load(DONE, []))
    live = [e for e in sorted(cands) if e not in disk and e not in asked
            and os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]
    return live, sources, len(cands), len(disk)


def main():
    live, sources, total, on_disk = candidates()
    chunk = live[:CHUNK]
    print('candidate entries %d | not installed, lift on disk, never asked: %d (this chunk %d)'
          % (total, len(live), len(chunk)))
    print('units already installed (never rewritten here): %d' % on_disk)
    if not chunk:
        print('nothing left to re-ask for this class')
        return 0
    before = installed_entries()
    log = os.path.join(ROOT, 'build', 'harvest48.log')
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

    # gate every new unit at both widths; a unit that still fails is withdrawn and LISTED with the reason
    keeps, fails = [], []
    for e in new:
        p = None
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                if f.endswith('_%s.c' % e) or f.endswith('_fn_%s.c' % e):
                    p = os.path.join(dp, f)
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

    # withdraw the failures so x64 keeps zero errors, and list them with the vendor lift as the reference.
    # Withdrawn HERE rather than via build/withdraw_unit_40.py because that tool writes its own pass-40
    # sentence into PASS40_LISTED.csv, and the honest reason for these is per-unit (compile vs still-guest).
    if fails:
        reg_path = os.path.join(ROOT, 'notes', 'native_registry.json')
        reg = load(reg_path, {})
        removed = set()
        listed = 0
        for e, kind, detail in fails:
            # only a COMPILE failure has to come out of the tree (it would break x64). A unit that is
            # still guest-shaped is left installed: it is counted as such on the board and is the next
            # class's work, not this rule's. Both are listed with the vendor lift as the reference.
            if kind == 'compile':
                for dp, _d, fs in os.walk(NATIVE):
                    for f in fs:
                        if re.search(r'_%s\.[ch]$' % re.escape(e), f):
                            os.remove(os.path.join(dp, f))
                            removed.add(e)
                for k in [k for k in reg if isinstance(reg, dict) and k.lower().lstrip('0') == e]:
                    del reg[k]
            new_list = not os.path.exists(LISTED_OUT)
            with io.open(LISTED_OUT, 'a', newline='', encoding='utf-8') as fh:
                w = csv.writer(fh)
                if new_list:
                    w.writerow(['entry', 'reason', 'evidence', 'vendor_lift_reference'])
                w.writerow([e, kind, detail or 'compile_gate x64+x86',
                            'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c' % e])
                listed += 1
        if isinstance(reg, dict):
            dump(reg_path, reg)
        print('withdrew %d compile-failing unit(s); listed %d in %s'
              % (len(removed), listed, os.path.basename(LISTED_OUT)))

    rel = load(REL, [])
    seen = {x.lower().lstrip('0') for x in rel}
    rel += [e for e in keeps if e not in seen]
    dump(REL, rel)
    dump(DONE, sorted(set(load(DONE, [])) | set(chunk)))
    print('released: %d this run, %d total in %s' % (len(keeps), len(rel), os.path.basename(REL)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
