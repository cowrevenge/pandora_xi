"""Pass 66 producer: release the rows whose blocker was the aligned frame rebase.

build/patch_alignedframe_66.py taught _frame_rewrites to bind `uint32_t sp1 = (sp0 - K) & 0xfffffff8u`
(rise's aligned rebase of esp after its saves) and lets the value pass fold uses of it. build/
control_alignedframe_66.py passed all seven arms (attributable 19 of 19, can-fail 402 identical, no-drift
40 installed gold byte-identical, compile 12 clean at both widths).

This re-asks the census rows whose sentence names one of the two mechanisms that rule addresses:

    uses the guest frame after the bindings
    g->esp used beyond a push or a slot (the walk could not place it either)

and installs what the generator ships. Standard producer discipline: only rows not installed with a vendor
lift on disk; run tools/nativeize.py --entries in batches under a time budget; gate every new unit with the
classifier and a compile at BOTH widths; a compile failure is withdrawn (unit, header and registry row) and
listed to notes/PASS66_LISTED.csv with the vendor lift as its reference; durable released_66.json and
asked_66.json so the run resumes instead of repeating.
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
REL = os.path.join(ROOT, 'build', 'released_66.json')
DONE = os.path.join(ROOT, 'build', 'asked_66.json')
LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS66_LISTED.csv')
SELECT_ALL = False          # True makes SELECT an AND (see main); wrappers set it when one phrase cannot
                            # name the class without sweeping in rows the rule does not gate
BUDGET = float(os.environ.get('HBUDGET', '210'))
CHUNK = int(os.environ.get('HCHUNK', '300'))

# the two sentences this rule is about; a row may name one of them alongside another blocker, and the
# generator decides honestly whether it still ships - nothing here forces a body out
SELECT = ('uses the guest frame after the bindings',
          'esp used beyond a push or a slot')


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
    # SELECT_ALL makes the selection AND rather than OR. The class "bridge target ... reads/writes machine
    # registers" cannot be named by a single substring, because the DIRECT call path emits the same phrase
    # ("callee 0xX reads/writes machine registers"); with ANY, asking for the bridge class would also sweep in
    # 674 rows this rule does not gate and burn the harvest budget re-asking them.
    def _match(why):
        return all(s in why for s in SELECT) if SELECT_ALL else any(s in why for s in SELECT)
    for row in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
        why = row.get('why') or ''
        if not _match(why):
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
    # HENTRIES: re-ask an EXPLICIT list. The census is written by tools/nativeize.py and drops a row once the
    # unit transpiles, so a row that failed the compile GATE (and was withdrawn to notes/PASSnn_LISTED.csv) has
    # no census row left to select - which is exactly the population a later pass needs to retry after fixing a
    # rule. Without this hook those rows are unreachable and the goal's "fail gets one more attempt" is silently
    # unimplementable.
    _forced = [x.strip().lower().replace('0x', '').lstrip('0').rjust(8, '0')
               for x in os.environ.get('HENTRIES', '').split(',') if x.strip()]
    if _forced:
        live = [e for e in sorted(set(_forced))
                if e not in disk and os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]
        print('HENTRIES: re-asking %d explicit row(s)' % len(live))
    print('census rows naming the frame mechanism, not installed, not yet asked this pass: %d' % len(live))
    chunk = live[:CHUNK]
    if not chunk:
        print('nothing left to re-ask')
        return 0
    print('this chunk: %d' % len(chunk))
    before = installed_entries()
    log = os.path.join(ROOT, 'build', 'harvest66.log')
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
            # withdraw on ANY gate failure, not only a compile failure. A unit the classifier calls a guest unit
            # has no business sitting in src/native or the registry: the board counts it honestly because
            # tools/status.py re-classifies what is on disk (tools/status.py:299), but it is still installed,
            # linked into the DLL, and callable by name - and the row is listed with the vendor lift as its
            # reference, so the tree should not claim it. (The first version withdrew only 'compile', which left
            # src/native/free/Vec3_Length_3DNow_10070820.c installed with an 'sp0 slot' tell.)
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
        print('withdrew %d gated-failure unit(s); listed %d' % (len(removed), len(fails)))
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
