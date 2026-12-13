"""Pass 71 control: seven arms for the decimal-displacement rule in tools/mine_fields.py.

  population     offsets that were MISSING from fields.csv are now mined
  attributable   the newly-mined offsets are found by the live miner and NOT by the reversed one
  shape          the regenerated fields.csv has the expected columns and a sane kind distribution
  predicate      ask the shipping offset_of / mine_unit directly (hex, decimal, negative, and the real unit
                 0x1010b790 whose census sentence named 0x4/0x6/0x8)
  can-fail       units with no decimal displacement produce identical per-offset records live vs reversed
  no-drift       no (class, offset) that types/fields.csv already decides changes kind or width
  compile        after installing the re-mined fields.csv and regenerating, check32.c compiles at x86 (the
                 32-bit layout assertions) and classes.h at both widths (the pointer-width gate)

Everything is restored from a snapshot unless all arms pass. nativeize/mine_fields on disk are not modified
by the reversal: the reversed miner is exec'd in memory.
"""
import collections
import csv
import io
import json
import os
import re
import shutil
import subprocess
import sys
import types

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import mine_fields as MF                                          # noqa: E402
import build as BD                                                # noqa: E402
import patch_decimal_disp_71 as PT                                 # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
OFF_RE = re.compile(r'offset (0x[0-9a-f]+) not typed on (\w+)')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
RESULTS = {}
SNAP = ('types/fields.csv', 'types/classes.h', 'types/check32.c', 'types/UNKNOWN.csv')
CASES = [('FDtSelectionNode', ['0x4', '0x6', '0x8'], '1010b790'),
         ('XiAtelMess', ['0x4'], '100be060')]


def reversed_miner():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (before, after, cnt) in enumerate(PT.HUNKS):
        if src.count(after) < (1 if cnt == 1 else cnt):
            raise SystemExit('control cannot reverse hunk %d (found %d of %d)' % (i + 1, src.count(after), cnt))
    for before, after, cnt in PT.HUNKS:
        src = src.replace(after, before) if cnt > 1 else src.replace(after, before, 1)
    if PT.NUM_LIT in src:
        raise SystemExit('the rule survives reversal (%r still present)' % PT.NUM_LIT)
    mod = types.ModuleType('mine_fields_reversed_71')
    mod.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)            # noqa: S102
    return mod


def class_units(cls, cap=120):
    _l, _n, oracle = P52.ctx()
    return sorted([e for e, c in (oracle or {}).items() if (c or '') == cls])[:cap]


def arm_population():
    missing = 0
    found_now = 0
    for cls, offs, anye in CASES:
        decided = {r['offset'] for r in csv.DictReader(io.open(FIELDS, encoding='utf-8', newline=''))
                   if r['class'] == cls}
        for o in offs:
            if o not in decided:
                missing += 1
        units = class_units(cls)
        for e in units:
            p = os.path.join(VENDOR, 'cow_%s.c' % e)
            if not os.path.exists(p):
                continue
            acc, _n = MF.mine_unit(open(p, encoding='utf-8', errors='replace').read())
            for o in offs:
                if acc and int(o, 16) in acc:
                    found_now += 1
                    break
    RESULTS['population'] = (missing > 0 and found_now > 0,
                             '%d demanded offsets absent from fields.csv; mined in %d units now'
                             % (missing, found_now))
    return missing > 0 and found_now > 0


def arm_attributable():
    REV = reversed_miner()
    new_only = lost = 0
    for cls, offs, _e in CASES:
        for e in class_units(cls, 60):
            p = os.path.join(VENDOR, 'cow_%s.c' % e)
            if not os.path.exists(p):
                continue
            txt = open(p, encoding='utf-8', errors='replace').read()
            a, _n = MF.mine_unit(txt)
            b, _n2 = REV.mine_unit(txt)
            a = a or {}
            b = b or {}
            for o in offs:
                k = int(o, 16)
                if k in a and k not in b:
                    new_only += 1
                elif k in b and k not in a:
                    lost += 1
                    print('   attributable: %s lost 0x%x that the old miner had' % (e, k))
    ok = new_only > 0 and lost == 0
    RESULTS['attributable'] = (ok, '%d offsets mined only by the new miner, %d that it lost'
                               % (new_only, lost))
    return ok


def arm_shape():
    out = os.path.join(ROOT, 'build', 'fields_71_scratch.csv')
    p = subprocess.run([sys.executable, 'tools/mine_fields.py', '--out', out],
                       capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    if p.returncode != 0:
        RESULTS['shape'] = (False, 'miner rc=%s %s' % (p.returncode, (p.stderr or '')[:120]))
        return False
    with io.open(out, encoding='utf-8', newline='') as fh:
        rdr = csv.DictReader(fh)
        cols = rdr.fieldnames
        rows = list(rdr)
    kinds = collections.Counter(r['kind'] for r in rows)
    ok = all(c in cols for c in ('class', 'offset', 'width', 'kind')) and len(rows) > 1000
    RESULTS['shape'] = (bool(ok), '%d rows, kinds %s' % (len(rows), dict(kinds)))
    return bool(ok)


def arm_predicate():
    REV = reversed_miner()
    good = bad = 0
    for disp, want in ((' + 0x38u', 0x38), (' + 8u', 8), (' - 0x10u', -16), (' + 12u', 12), ('', 0)):
        got = MF.offset_of(disp)
        old = REV.offset_of(disp)
        if got == want:
            good += 1
            print('   predicate: offset_of(%-9r) = %-5s (reversed gave %s)' % (disp, got, old))
        else:
            bad += 1
            print('   predicate FAIL: offset_of(%r) = %s want %s' % (disp, got, want))
    p = os.path.join(VENDOR, 'cow_1010b790.c')
    txt = open(p, encoding='utf-8', errors='replace').read()
    acc, _n = MF.mine_unit(txt)
    rev, _n2 = REV.mine_unit(txt)
    need = {0x4, 0x6, 0x8}
    if acc and need.issubset(set(acc)) and rev and not (need & set(rev)):
        good += 1
        print('   predicate: 0x1010b790 mined 0x4/0x6/0x8 live, reversed mined %s'
              % sorted('0x%x' % k for k in (rev or {})))
    else:
        bad += 1
        print('   predicate FAIL: live=%s reversed=%s'
              % (sorted('0x%x' % k for k in (acc or {})), sorted('0x%x' % k for k in (rev or {}))))
    ok = bad == 0 and good == 6
    RESULTS['predicate'] = (ok, '%d of 6 predicate cases answered by the shipping miner, %d wrong'
                            % (good, bad))
    return ok


def arm_can_fail():
    REV = reversed_miner()
    same = diff = 0
    for cls, _offs, _e in CASES:
        for e in class_units(cls, 40):
            p = os.path.join(VENDOR, 'cow_%s.c' % e)
            if not os.path.exists(p):
                continue
            txt = open(p, encoding='utf-8', errors='replace').read()
            if not re.search(r'self\s*[-+]\s*\d+u?\b', txt):
                a, _ = MF.mine_unit(txt)
                b, _ = REV.mine_unit(txt)
                if a == b:
                    same += 1
                else:
                    diff += 1
                    print('   can-fail: %s changed with no decimal displacement in it' % e)
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d decimal-free units identical, %d changed' % (same, diff))
    return ok


def arm_no_drift():
    old = {}
    for row in csv.DictReader(io.open(FIELDS, encoding='utf-8', newline='')):
        if row['kind'] in ('pointer', 'float', 'int', 'subobject'):
            old[(row['class'], row['offset'])] = (row['kind'], row['width'])
    scratch = os.path.join(ROOT, 'build', 'fields_71_scratch.csv')
    if not os.path.exists(scratch):
        RESULTS['no-drift'] = (False, 'no scratch fields.csv - run shape first')
        return False
    drift = checked = 0
    for row in csv.DictReader(io.open(scratch, encoding='utf-8', newline='')):
        key = (row['class'], row['offset'])
        if key in old:
            checked += 1
            if old[key] != (row['kind'], row['width']):
                drift += 1
                if drift <= 8:
                    print('   no-drift: %s %s was %s/%s now %s/%s'
                          % (key[0], key[1], old[key][0], old[key][1], row['kind'], row['width']))
    ok = checked > 0 and drift == 0
    RESULTS['no-drift'] = (ok, '%d already-decided fields compared, %d changed' % (checked, drift))
    return ok


def arm_compile():
    if not RESULTS.get('no-drift', (False, ''))[0]:
        RESULTS['compile'] = (False, 'refusing to regenerate while no-drift failed')
        return False
    scratch = os.path.join(ROOT, 'build', 'fields_71_scratch.csv')
    shutil.copyfile(scratch, os.path.join(ROOT, 'types', 'fields.csv'))
    p = subprocess.run([sys.executable, 'tools/gen_classes.py'],
                       capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    if p.returncode != 0:
        RESULTS['compile'] = (False, 'gen_classes rc=%s %s' % (p.returncode, (p.stderr or '')[:150]))
        return False
    clean = failed = 0
    for f, archs in (('types/check32.c', ('x86',)), ('types/classes.h', ('x86', 'x64'))):
        for arch in archs:
            try:
                st, errs, _w = BD.compile_unit(f, arch)
            except Exception as exc:                                # noqa: BLE001
                st, errs = 'fail', ['%s' % exc]
            if st == 'ok':
                clean += 1
            else:
                failed += 1
                print('   compile: %s %s -> %s %s' % (f, arch, st, (errs or [])[:2]))
    ok = clean == 3 and failed == 0
    RESULTS['compile'] = (ok, 'generated types compile: %d ok, %d fail' % (clean, failed))
    return ok


def main():
    snap = os.path.join(ROOT, 'build', 'types_snap_71')
    os.makedirs(snap, exist_ok=True)
    for rel in SNAP:
        s = os.path.join(ROOT, rel)
        if os.path.exists(s):
            shutil.copyfile(s, os.path.join(snap, os.path.basename(rel)))
    for a in (arm_population, arm_attributable, arm_shape, arm_predicate,
              arm_can_fail, arm_no_drift, arm_compile):
        try:
            a()
        except Exception as exc:                                    # noqa: BLE001
            RESULTS[a.__name__[4:]] = (False, 'ARM RAISED %s' % str(exc)[:140])
    allok = True
    print('\n=== pass 71 control: seven arms ===')
    for name in ('population', 'attributable', 'shape', 'predicate', 'can-fail', 'no-drift', 'compile'):
        ok, msg = RESULTS.get(name, (False, 'arm did not run'))
        allok = allok and ok
        print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', msg))
    if not allok:
        for rel in SNAP:
            s = os.path.join(snap, os.path.basename(rel))
            if os.path.exists(s):
                shutil.copyfile(s, os.path.join(ROOT, rel))
        print('(control failed - types/ restored from build/types_snap_71)')
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    raise SystemExit(main())
