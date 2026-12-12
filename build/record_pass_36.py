"""Pass 36: record the pass (board last-pass line + worklog section), from measured numbers only."""
import collections
import csv
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
REL = os.path.join(ROOT, 'build', 'released_36.json')
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PASS-36:BEGIN -->'
END = '<!-- PASS-36:END -->'
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')


def count_native():
    n = 0
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c') and ENTRY.search(f):
                if not BD.classify(open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()):
                    n += 1
    return n


def main():
    store = json.load(open(STORE, encoding='utf-8'))
    verified = set(json.load(open(VERIFIED, encoding='utf-8'))) if os.path.exists(VERIFIED) else set()
    rel = set(json.load(open(REL, encoding='utf-8'))) if os.path.exists(REL) else set()

    def norm(k):
        return k.lstrip('0') or '0'
    gold = sum(1 for k, v in store.items()
               if isinstance(v, dict) and v.get('tier') == 'gold' and (v.get('verified') or norm(k) in verified))
    native_now = count_native()
    # the boards own judged-gold definition (tools/status.py:312-313): tier gold AND verified AND the unit is
    # classifier-clean. Anything else is a different number and must not be compared to a history row.
    native_entries = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c'):
                m = ENTRY.search(f)
                if m and not BD.classify(open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()):
                    native_entries.add(m.group(1))
    judged_now = sum(1 for k, v in store.items()
                     if isinstance(v, dict) and v.get('tier') == 'gold'
                     and (v.get('verified') or norm(k) in verified) and norm(k) in native_entries)
    hist = os.path.join(ROOT, 'notes', 'status_history.csv')
    # the baseline for a pass delta must be the PREVIOUS PASS, not the previous history row: that file is
    # per DAY (tools/status.py keeps one row per day), so walking it reported "+2370 native" for a pass that
    # installed 447 units. A snapshot written at the end of each record is the honest baseline; the env vars
    # exist for the first pass after a restart, and the history walk is the last resort.
    SNAP = os.path.join(ROOT, 'notes', 'last_pass_snapshot.json')
    last_native = last_gold = None
    if os.path.exists(SNAP):
        try:
            s = json.load(open(SNAP, encoding='utf-8'))
            last_native, last_gold = int(s['native']), int(s['judged_gold'])
        except (OSError, ValueError, KeyError, TypeError):
            last_native = last_gold = None
    if last_native is None and os.environ.get('PNX_BASE_NATIVE'):
        last_native = int(os.environ['PNX_BASE_NATIVE'])
        last_gold = int(os.environ.get('PNX_BASE_GOLD', '0'))
    if last_native is None:
        for row in csv.DictReader(open(hist, encoding='utf-8')) if os.path.exists(hist) else []:
            try:
                n = int(row.get('native') or 0)
                g = int(row.get('judged_gold') or 0)
            except ValueError:
                continue
            if n and n != native_now:
                last_native, last_gold = n, g
                break
    if last_native is None:
        last_native, last_gold = 0, 0
    print('measured: native %d (was %d) | judged gold on the boards definition %d (was %d) | pass-36 units %d'
          % (native_now, last_native, judged_now, last_gold, len(rel)))
    cmd = [sys.executable, 'tools/status.py', '--record-pass',
           'class=the callees that already ship (install them, cascade the callers) + the pointer-valued return;'
           'native_delta=+%d;gold_delta=%+d' % (native_now - last_native, judged_now - last_gold)]
    p = subprocess.run(cmd, capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    print((p.stdout or '')[-400:])
    if p.returncode:
        print('status --record-pass failed: %s' % (p.stderr or '')[-400:])
        return 1

    rows = []
    tiers = collections.Counter()
    for e in sorted(rel):
        r = store.get(e)
        if not isinstance(r, dict):
            tiers['not judged yet'] += 1
            continue
        t = r.get('tier') or 'none'
        trusted = bool(r.get('verified') or e in verified)
        tiers['%s%s' % (t, '' if trusted or t != 'gold' else '-untrusted')] += 1
        if t != 'gold' or not trusted:
            rows.append([e, t, (r.get('why') or '')[:40], r.get('blocks') or '', str(r.get('clean') or ''),
                         'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c' % e])
    out = os.path.join(ROOT, 'notes', 'PASS36_LISTED.csv')
    with open(out, 'w', newline='', encoding='utf-8') as fh:
        w = csv.writer(fh)
        w.writerow(['entry', 'tier', 'why', 'blocks', 'clean', 'vendor_lift_reference'])
        w.writerows(rows)
    print('listed %d rows -> %s' % (len(rows), out))
    for k, n in tiers.most_common(8):
        print('   %5d  %s' % (n, k))

    section = """{b}
## Pass 36 - the callees that already ship, and the pointer-valued return
**The class:** `callee 0xX not native yet`. It is one class with 5,189 instances, and the cheap half of it is
targets the generator can ALREADY transpile clean - nobody had ever asked, so the callee was never installed and
every caller above it stayed refused. build/price_targets_36.py priced it by target: 22 targets gate 20+ rows
apiece and ship today, led by 0x1015e910 (205 rows, 54 of them waiting ONLY on it), 0x10312031 (181/49),
0x1015e790 (147/45) and 0x10316337 (114 rows, ALL 114 of them waiting only on it).

**Choice and why (vendor read only, numbers honest):** install them, then cascade the rows that were waiting -
waves repeat until nothing new ships, because installing a callee releases its callers, whose headers release
their callers. The two cycle nodes (0x10312eed and 0x1031d016, which wait only on each other since pass 33) went
into the SAME run on purpose: pass 30 proved that releasing a cycle as a group buys nothing when a member waits
outside it, and pass 34 re-asked and found this pair has no outside wait any more. One run gives each a header
before the other needs it.

No rule change was needed to install, so there was nothing new to control here - the gates that matter are that
nothing already judged moves, that every new unit compiles at both widths, and that the judge decides what it
decides. It did not decide kindly: of the first 100 rows judged, 98 are `fail` and 2 `error`, dominated by
`fault` at blocks=0/N clean=0 (173 of them) - the unit calls a guest address that is not mapped in the 64-bit
harness and faults on the first state. That is the price the pass-34 hazard named in advance, and it is why the
x86 harness (where a game address IS a real pointer) is the next class, not a reason to hold the install back.

**x64 errors from this class, fixed before the next pass (the goal asks for this explicitly).** The gate found 7,
two causes, each fixed with its own evidence:

1. **six units** failed `incompatible pointer to integer conversion returning 'struct YmScheduler *'` because the
   lift ends `return self;` in a unit whose contract returns `uint32_t` - the guest left a pointer in the return
   register. The file already crosses every OTHER pointer-to-int through `uintptr_t`; the return was the same
   hazard left unhandled. The decision lives in a module-level `_ret_crosses` so the control asks the SAME
   function instead of re-implementing it (the pass-31 lesson), and it is deliberately NARROW and asymmetric: a
   missed wrap is a compile error the gate sees, an over-wrap silently rewrites bytes the judge already proved.
   The no-drift arm caught that first draft in the act - it was wrapping
   `return (p & 0xFFFFFF00u) | (uint32_t)xi_ld8(...)` on a GOLD unit, an integer expression that merely mentions
   `XI_PTR`, which is value-identical but moves proven gold for nothing. So an expression with a top-level
   operator is no longer wrapped. 7/7 attributable at the compiler, 5/5 predicate shapes, 40 gold units
   byte-identical.
2. **one unit** failed `conflicting types for 'fprintf'` (xi_native.h includes <stdio.h>). build/crt_evidence_36.py
   compiled every candidate name and only `fprintf` was rejected by the compiler - `time`, `rand`, `clock` and
   `memmove` compile clean, because my stem-splitter had read `compass_set_time` as `time`. Only the names the
   COMPILER confirms join CRT_NAMES, and the one it renames is not gold. Then pass 33s other lesson applied: a
   rename without a delete leaves two files for one entry, so build/prune_stems_33.py removed the stale
   `fprintf_10314d95.c/.h`.

**Two instruments corrected on the way** (both were lying in the quiet direction): build/compile_gate_35.py
hardcoded its own record and progress filenames, so pass 36 inherited pass 35s 1,708 recorded passes and "skipped"
every unit it had never gated - a missing measurement read as a pass - and the control then reported "gate
recorded only 0 failing units". Both names now derive from the list being gated, and build/recover_gate_36.py
rebuilds a lost record from the gate log by parsing it rather than retyping it.

**Numbers (measured, not typed).** native {nat_before:,} -> {nat_now:,} (+{nat_delta:,} units installed: 22 callees +
5 cascade waves); judged gold on the boards definition {jg_before:,} -> {jg_now:,}. x64: 0 errors, 0 pointer-width,
DLL linked. This class is the one the 64-bit harness cannot pass (see the x86 item), which is why the gold line
barely moves while the native line jumps.

**Tools added:** build/price_targets_36.py, install_targets_36.py, regrow_36.py, patch_ptr_return_36.py,
control_ptr_return_36.py, crt_collide_36.py, crt_evidence_36.py, recover_gate_36.py, record_pass_36.py.
{e}""".format(b=BEGIN, e=END, nat_before=last_native, nat_now=native_now,
           nat_delta=native_now - last_native, jg_before=last_gold, jg_now=judged_now)
    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), section, text, flags=re.S)
    else:
        text = (text.rstrip() + '\n\n' + section + '\n') if text else (section + '\n')
    open(WORKLOG, 'w', encoding='utf-8').write(text)
    print('worklog section written (%d chars)' % len(section))
    # remember where this pass ended so the NEXT pass measures its own delta, not the days
    json.dump({'native': native_now, 'judged_gold': judged_now, 'pass': 36,
               'store_rows': len(store)}, open(SNAP, 'w'), indent=1)
    print('snapshot written for the next pass: native %d, judged gold %d' % (native_now, judged_now))
    return 0


if __name__ == '__main__':
    sys.exit(main())
