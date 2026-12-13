"""Pass 62: restore the tail calls that the `return;` rewrite deleted from installed units.

build/audit_voidreturn_61b.py found 220 installed units that are void, whose lift ends in a returned call,
and whose shipped body has a bare `return;` and never names the callee. build/patch_voidcall_61b.py fixed
the generator, so those units can be REGENERATED - and the regenerated body has to be strictly better or it
does not stay:

  gate: compiles at x64 AND x86, classifier-clean, and the body now names the callee the lift jumped to;
  otherwise restore the unit's own .c/.h and its registry row from the snapshot taken before the run.

Judged gold is protected by rule, not by hope: an entry whose verdict row says gold is SKIPPED and only
counted in the report, because a gold unit's text must not move under a verdict the judge already proved.
If the skip list is non-empty that is a finding to report, not something to overwrite.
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
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
PRIORITY = os.path.join(ROOT, 'build', 'judge_priority.json')
REL = os.path.join(ROOT, 'build', 'released_62.json')
LISTED = os.path.join(ROOT, 'notes', 'PASS62_LISTED.csv')
BUDGET = float(os.environ.get('HBUDGET', '180'))


def load(path, default):
    try:
        return json.load(open(path, encoding='utf-8'))
    except (OSError, ValueError):
        return default


def dump(path, obj):
    json.dump(obj, open(path, 'w', encoding='utf-8'), indent=1)


def unit_files(e):
    out = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if re.search(r'_%s\.[ch]$' % re.escape(e), f):
                out.append(os.path.join(dp, f))
    return out


def find_c(e):
    for p in unit_files(e):
        if p.endswith('.c'):
            return p
    return None


def suspects():
    out = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            e = m.group(1)
            lift = os.path.join(LIFTED, 'cow_%s.c' % e)
            if not os.path.exists(lift):
                continue
            lt = open(lift, encoding='utf-8', errors='replace').read()
            if 'COW_CONTRACT ret=void' not in lt:
                continue
            callees = re.findall(r'\breturn\s+cow_\w+\(\s*g\s*,\s*COW_IMG\(\s*0x([0-9a-f]+)u\s*\)', lt)
            if not callees:
                continue
            bt = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            if 'return;' not in bt:
                continue
            lost = [c for c in callees
                    if not re.search(r'\b\w+_%s\s*\(' % re.escape(c), bt)
                    and ('0x%s' % c) not in bt]
            if lost:
                out.append((e, lost))
    return out


def names_callee(txt, c, reg):
    """Does this body call the unit that the lift jumped to at 0x<c>?

    Three spellings count, and the second one is the one that mattered: an installed unit is called by the
    name the registry gives it (`ActorHandle_Destructor(...)`), NOT by `<name>_<entry>` - the entry suffix is
    a FILE naming convention, not a C identifier. A gate that only looks for the suffixed form rejects a
    regeneration that really did restore the call, which is how 59 units were left on their old text.
    """
    if re.search(r'\b\w+_%s\s*\(' % re.escape(c), txt) or ('0x%s' % c) in txt:
        return True
    row = reg.get(c) or reg.get(c.lstrip('0').rjust(8, '0')) or reg.get(c.lstrip('0'))
    nm = (row or {}).get('name') if isinstance(row, dict) else None
    if nm and re.fullmatch(r'[A-Za-z_]\w*', nm):
        return bool(re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), txt))
    return False


def main():
    store = load(STORE, {})
    reg_live = load(os.path.join(ROOT, 'notes', 'native_registry.json'), {})
    gold = {k for k, v in store.items()
            if isinstance(v, dict) and v.get('tier') == 'gold'}
    cand = suspects()
    skipped_gold = [e for e, _l in cand if e in gold]
    todo = [e for e, _l in cand if e not in gold]
    print('suspect units: %d | judged gold (SKIPPED, reported only): %d | to regenerate: %d'
          % (len(cand), len(skipped_gold), len(todo)))
    if not todo:
        return 0
    reg_path = os.path.join(ROOT, 'notes', 'native_registry.json')
    reg0 = load(reg_path, {})
    snap = {}
    for e in todo:
        snap[e] = {'files': {p: open(p, encoding='utf-8').read() for p in unit_files(e)},
                   'row': reg0.get(e) or reg0.get('%08x' % int(e, 16))}
    t0 = time.time()
    done = 0
    for i in range(0, len(todo), 40):
        batch = todo[i:i + 40]
        subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                       capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        done += len(batch)
        print('   regenerated %d/%d (%.0fs)' % (done, len(todo), time.time() - t0), flush=True)
        if time.time() - t0 > BUDGET:
            print('   budget reached; rerun to resume', flush=True)
            break
    lost_map = dict(cand)
    kept, restored = [], []
    for e in todo[:done]:
        p = find_c(e)
        if not p:
            restored.append((e, 'no file after regeneration'))
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        hits = BD.classify(txt)
        st64, e64, _w = BD.compile_unit(p, 'x64')
        st32, e32, _w = BD.compile_unit(p, 'x86')
        names_it = all(names_callee(txt, c, load(reg_path, {})) for c in lost_map.get(e, []))
        if st64 == 'ok' and st32 == 'ok' and not hits and names_it:
            kept.append(e)
            continue
        # restore the snapshot: the old text stays rather than a worse one
        for path, content in snap[e]['files'].items():
            open(path, 'w', encoding='utf-8').write(content)
        reg = load(reg_path, {})
        for k in [k for k in reg if str(k).lower().lstrip('0').rjust(8, '0')
                  == e.lstrip('0').rjust(8, '0')]:
            del reg[k]
        if snap[e]['row'] is not None:
            reg[e.rjust(8, '0')] = snap[e]['row']
        dump(reg_path, reg)
        restored.append((e, 'gate %s/%s native=%s names=%s'
                         % (st64, st32, hits, names_it)))
    print('kept %d restored %d' % (len(kept), len(restored)))
    for e, why in restored[:8]:
        print('   %-10s %s' % (e, why[:100]))
    rel = load(REL, [])
    seen = {str(x).lower().lstrip('0').rjust(8, '0') for x in rel}
    rel += [e for e in kept if e.rjust(8, '0') not in seen]
    dump(REL, rel)
    new_list = not os.path.exists(LISTED)
    if restored:
        with io.open(LISTED, 'a', newline='', encoding='utf-8') as fh:
            w = csv.writer(fh)
            if new_list:
                w.writerow(['entry', 'reason', 'vendor_lift_reference'])
            for e, why in restored:
                w.writerow([e, why, 'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c' % e])
    # the kept units' verdicts are stale: drop the row so the judge re-proves them. Gold rows were never
    # regenerated, so this loop can only remove non-gold rows - asserted, not assumed.
    store = load(STORE, {})
    dropped = 0
    for e in kept:
        for k in [k for k in store if k.lower().lstrip('0').rjust(8, '0') == e.lstrip('0').rjust(8, '0')]:
            assert store[k].get('tier') != 'gold', 'about to drop a GOLD verdict %s' % k
            del store[k]
            dropped += 1
    if dropped:
        dump(STORE, store)
    if kept:
        dump(PRIORITY, sorted(set(load(PRIORITY, [])) | {e for e in kept}))
    print('released %d this run (%d total); %d stale verdict rows dropped; gold skipped: %d'
          % (len(kept), len(rel), dropped, len(skipped_gold)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
