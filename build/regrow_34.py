"""Pass 34: spend the register-helper raw-call fallback.

build/control_reg_helper_34.py proved the rule seven arms out (population 1,434, attributable 36/40 with 17
shipping outright, shape/can-fail/predicate/no-drift/compile all ok). This spends it: it queues the census rows
whose ONLY blocker is one non-native register-helper target, asks the GENERATOR whether it now ships them, and
only installs the ones that ship.

THE SELECTOR IS THE RULE ITSELF, not a regex that imitates it. Two things must be true before a row is queued:
  1. NZ.raw_helper_plan fires for that helper with the values the call site actually writes (the same function
     the shipped code calls), and
  2. the full transpile ships the unit WITH the rule and REFUSES it with the rule reversed - so a row enters the
     queue only because of this change, never because of something else that moved.
Using the rule as its own selector is the pass-31 lesson: a probe that re-implements the decision agrees with
the rule by construction instead of by measurement.

As always the two numbers stay apart: what the generator SHIPPED (registry + files on disk) and what the judge
later calls gold. Wave 2 then takes rows that were waiting on a callee this pass installed.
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
import patch_reg_helper_34 as PR                                # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
BUDGET = float(os.environ.get('GBUDGET', '420'))
GCAP = int(os.environ.get('GCAP', '220'))
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
WAIT = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{6,8}) not native yet(?:\s*\((\w+)\))?')
REG_H = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_call_regs', 'cow_fastcall')
# the call site as the lift writes it: helper ( g , <values...> )
SITE = re.compile(r'\b(cow_(?:thiscall_cdecl|thiscall|call_regs|fastcall))\s*\(\s*g\s*,([^;]*?)\)\s*;', re.S)


def disk_state():
    reg = set(json.load(open(REG, encoding='utf-8'))) if os.path.exists(REG) else set()
    on = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
            if m:
                on.add(m.group(1))
    return reg, on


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
    with open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
              encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def sabotaged():
    """nativeize with ONLY this passes hunks reversed (the negative arm of the selector)."""
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    removed = 0
    for before, after, _n in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            removed += 1
    if removed != len(PR.HUNKS):
        return None
    if 'def raw_helper_plan(' in src or '_plan = raw_helper_plan(' in src:
        return None
    ns = {'__name__': 'nativeize_no_reghelper', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sabotaged)', 'exec'), ns)    # noqa: S102
    return ns


def candidates(reg, native_set):
    """(entry, target, helper) rows whose only blocker is one non-native register-helper target."""
    out = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        e = r['entry'].lower().lstrip('0') or '0'
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) != 1:
            continue
        hits = WAIT.findall(parts[0])
        if len(hits) != 1:
            continue
        tgt, helper = hits[0]
        if helper not in REG_H:
            continue
        k = tgt[-8:].lstrip('0') or '0'
        if k in native_set:
            continue
        out.append((e, k, helper))
    return out


def plan_fires(helper, txt, tgt):
    """Does the rule itself plan a raw call for THIS site?

    Uses the generators OWN site parser, NZ.find_call_sites, which yields
    (helper, target, tail, start, end) with `tail` already being the value list the rule consumes - the first
    version of this instrument re-parsed the call with its own regex and handed raw_helper_plan the leading
    `g` and the target as well, so every site planned None and the run queued nothing (an instrument bug that
    read exactly like a dead rule; the control had already shipped 17 of these rows).
    """
    want = int(tgt, 16)
    for hname, site_tgt, tail, _s, _e in NZ.find_call_sites(txt):
        if hname != helper:
            continue
        if site_tgt != want:
            continue
        if NZ.raw_helper_plan(hname, list(tail)) is not None:
            return True
    return False


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    native_set = set(k.lstrip('0') for k in reg)
    sab = sabotaged()
    if sab is None:
        print('cannot build the without-the-rule module; nothing is safe to queue')
        return 1
    cands = candidates(reg, native_set)
    print('census rows whose only blocker is one register-helper target: %d (cap %d this run)'
          % (len(cands), GCAP))
    keep, reasons = [], collections.Counter()
    t0 = time.time()
    for e, tgt, helper in cands:
        if len(keep) >= GCAP or time.time() - t0 > BUDGET:
            break
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            reasons['no lift on disk'] += 1
            continue
        if e in native_set or not os.path.exists(lift):
            reasons['already installed'] += 1
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        cls = oracle.get(e, '')
        if not plan_fires(helper, txt, tgt):
            reasons['the rule does not plan a raw call for this site'] += 1
            continue
        try:
            with_r = NZ.transpile(e, txt, layout, names, cls, reg)
            without = sab['transpile'](e, txt, layout, names, cls, reg)
        except Exception as exc:                                # noqa: BLE001
            reasons['raised: %s' % str(exc)[:40]] += 1
            continue
        ships = bool(with_r and with_r[0] and (with_r[3] or '') == '')
        if not ships:
            reasons['still refused: %s' % (((with_r[3] if with_r else '') or 'no text')[:44])] += 1
            continue
        if without and without[0] and (without[3] or '') == '':
            reasons['shipped with the rule OFF too (not this rules row)'] += 1
            continue
        keep.append(e)
    print('rows this rule releases and that ship clean: %d' % len(keep))
    for why, n in reasons.most_common(10):
        print('   %5d  %s' % (n, why))
    json.dump(keep, open(os.path.join(ROOT, 'build', 'queue_34.json'), 'w'), indent=1)

    b_reg, b_disk = disk_state()
    entries = [e for e in keep if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]
    log = os.path.join(ROOT, 'build', 'regrow34_wave1.log')
    open(log, 'w').close()
    for i in range(0, len(entries), 50):
        batch = entries[i:i + 50]
        p = subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                           capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        with io.open(log, 'a', encoding='utf-8') as fh:
            fh.write('== batch %d (%d) rc=%s\n%s\n%s\n'
                     % (i, len(batch), p.returncode, p.stdout or '', p.stderr or ''))
        for line in (p.stdout or '').splitlines():
            if re.search(r'shipped|refus|ERROR|Traceback', line):
                print('   %s' % line.strip()[:130], flush=True)
    a_reg, a_disk = disk_state()
    rel1 = sorted((a_reg | a_disk) - (b_reg | b_disk))
    print('WAVE 1 shipped: registry +%d, files +%d -> %d new native units'
          % (len(a_reg - b_reg), len(a_disk - b_disk), len(rel1)))
    print('   %s' % rel1[:30])

    # WAVE 2: rows that were waiting on a callee this pass installed
    newly = set(x.lstrip('0') for x in rel1)
    wave2 = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        e = r['entry'].lower().lstrip('0') or '0'
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        for t in re.findall(r'0x([0-9a-f]{6,8})', why):
            if t[-8:].lstrip('0') in newly:
                wave2.append(e)
                break
    wave2 = sorted(set(wave2) - set(rel1))
    print('WAVE 2 candidates (waiting on a callee installed above): %d' % len(wave2))
    c_reg, c_disk = disk_state()
    if wave2:
        log2 = os.path.join(ROOT, 'build', 'regrow34_wave2.log')
        open(log2, 'w').close()
        for i in range(0, min(len(wave2), 400), 50):
            batch = wave2[i:i + 50]
            p = subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                               capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
            with io.open(log2, 'a', encoding='utf-8') as fh:
                fh.write('== batch %d (%d) rc=%s\n%s\n%s\n'
                         % (i, len(batch), p.returncode, p.stdout or '', p.stderr or ''))
    d_reg, d_disk = disk_state()
    rel2 = sorted((d_reg | d_disk) - (c_reg | c_disk))
    print('WAVE 2 shipped: %d' % len(rel2))
    total = sorted(set(rel1) | set(rel2))
    json.dump(total, open(os.path.join(ROOT, 'build', 'released_34.json'), 'w'), indent=1)
    print('\nTOTAL new native units this pass: %d -> build/released_34.json' % len(total))
    return 0


if __name__ == '__main__':
    sys.exit(main())
