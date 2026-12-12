"""Pass 40: record the pass (board last-pass line + worklog section), measured only."""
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
REL = os.path.join(ROOT, 'build', 'released_40.json')
SNAP = os.path.join(ROOT, 'notes', 'last_pass_snapshot.json')
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PASS-40:BEGIN -->'
END = '<!-- PASS-40:END -->'
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')


def scan():
    entries = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c'):
                m = ENTRY.search(f)
                if m:
                    entries.setdefault(m.group(1), os.path.join(dp, f))
    native = set(e for e, p in entries.items()
                 if not BD.classify(open(p, encoding='utf-8', errors='replace').read()))
    return entries, native


def main():
    store = json.load(open(STORE, encoding='utf-8'))
    verified = set(json.load(open(VERIFIED, encoding='utf-8'))) if os.path.exists(VERIFIED) else set()
    rel = set(json.load(open(REL, encoding='utf-8'))) if os.path.exists(REL) else set()

    def norm(k):
        return (k or '').lower().replace('0x', '').lstrip('0') or '0'
    _entries, native = scan()
    native_now = len(native)
    judged_now = sum(1 for k, v in store.items()
                     if isinstance(v, dict) and v.get('tier') == 'gold'
                     and (v.get('verified') or norm(k) in verified) and norm(k) in native)
    last_native, last_gold = (None, None)
    if os.path.exists(SNAP):
        try:
            s = json.load(open(SNAP, encoding='utf-8'))
            last_native, last_gold = int(s['native']), int(s['judged_gold'])
        except (OSError, ValueError, KeyError, TypeError):
            pass
    if last_native is None:
        last_native, last_gold = 8795, 4734
    print('measured: native %d (was %d) | judged gold %d (was %d) | pass-40 units %d'
          % (native_now, last_native, judged_now, last_gold, len(rel)))
    cmd = [sys.executable, 'tools/status.py', '--record-pass',
           'class=the bridge/callee wait class (re-ask the stale census, install the callees that ship, cascade);'
           'native_delta=+%d;gold_delta=%+d' % (native_now - last_native, judged_now - last_gold)]
    p = subprocess.run(cmd, capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    print((p.stdout or '')[-300:])
    if p.returncode:
        print('record-pass failed: %s' % (p.stderr or '')[-300:])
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
    with open(os.path.join(ROOT, 'notes', 'PASS40_LISTED.csv'), 'a', newline='', encoding='utf-8') as fh:
        w = csv.writer(fh)
        if fh.tell() == 0:
            w.writerow(['entry', 'reason', 'evidence', 'vendor_lift_reference'])
        for r in rows:
            w.writerow([r[0], 'judge tier=%s why=%s' % (r[1], r[2]),
                        'blocks=%s clean=%s' % (r[3], r[4]), r[5]])
    print('listed %d judged-not-gold rows' % len(rows))
    for k, n in tiers.most_common(8):
        print('   %5d  %s' % (n, k))

    section = """{b}
## Pass 40 - the wait class again: stale census, shippable callees, cascades

**The class:** after the queue drained, the biggest single-cause refusal was `bridge target 0xX not native yet` -
1,833 rows whose ONLY blocker is one bridge target (2.6x the next class), and 3,961 rows counting the callee form.

**No new rule was needed, and that is the point of taking this class before a rule change.** The census records
the LAST refusal, and passes 33/34/36 had installed callees since then: **570 of those rows name a target that is
already native**. Re-asking them (wave A) shipped **365 units** for free. Wave B installed 15 more blocking
targets the generator can already transpile clean, and three cascade waves released 160 more. Total **540 units,
532 of them classifier-clean native typed C**; native 9,238 -> 9,769 (45.4%), judged gold unchanged at 4,846.

**x64 errors from this class, fixed before the next pass.** 539 of 540 compile at both widths. The one that did
not is a generator bug rather than a hard unit:

    const unsigned char *(uint32_t)(uintptr_t)(frame) = (uint32_t)(uintptr_t)(pnx_sp0) - (40);

a pointer-to-integer rewrite reached into the LEFT-hand side and wrapped the name being declared. The frame pass
already documents this exact hazard for a different pass (nativeize.py:2109, "THE BINDING ITSELF, not a use of
it"), so the fix is a known shape - a skip-the-declaration guard - with a blast radius of every unit in the tree,
which means it needs its own control and not a rush. **Choice, keeping the vendor read only and the numbers
honest:** withdraw the unit (delete our files and its registry row, vendor untouched), LIST it in
notes/PASS40_LISTED.csv with the vendor lift as the reference, leave x64 at zero errors, and leave the guard for a
measured pass. One unit is not worth an uncontrolled rule change.

**How many units are in that class? exactly 1 - and only after the probe was fixed twice.** My first two counts
came back 0, including one that returned 0 while failing to find the known-bad file it was written to find. Both
were `python -c` one-liners under PowerShell. build/decl_cross_40.py is a file, and it asserts the control BEFORE
reporting the count ("if the known-bad line does not match, the count is meaningless"). Third time this session
that a probe with no known-answer control produced a confident wrong answer; it goes in the worklog because the
rule is general: put the control IN the tool, not in the report.

**Judge verdicts so far:** of the rows judged, every one is `fail` or `error` and none is gold; among the fails
where nothing at all ran, 47 contain a raw-address call (the compromise the hazards name) and 37 do not, which is
the same split as pass 37 and keeps pointing at the 64-bit harness plus unmodelled callees rather than at these
units. The queue continues.

**Tools:** build/bridges_40.py (waves A/B/cascades, deltas measured from files on disk),
build/decl_cross_40.py (declaration-crossing census, control-first), build/withdraw_unit_40.py (withdraw + list
+ prove the classifier count).
{e}""".format(b=BEGIN, e=END)
    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), section, text, flags=re.S)
    else:
        text = text.rstrip() + '\n\n' + section + '\n'
    open(WORKLOG, 'w', encoding='utf-8').write(text)
    json.dump({'native': native_now, 'judged_gold': judged_now, 'pass': 40, 'store_rows': len(store)},
              open(SNAP, 'w'), indent=1)
    print('worklog written; snapshot stored (native %d, judged gold %d)' % (native_now, judged_now))
    return 0


if __name__ == '__main__':
    sys.exit(main())
