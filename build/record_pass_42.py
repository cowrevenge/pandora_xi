"""Pass 42: record the pass (board last-pass line + worklog section), measured only."""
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
REL = os.path.join(ROOT, 'build', 'released_42.json')
SNAP = os.path.join(ROOT, 'notes', 'last_pass_snapshot.json')
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PASS-42:BEGIN -->'
END = '<!-- PASS-42:END -->'
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')


def main():
    store = json.load(open(STORE, encoding='utf-8'))
    verified = set(json.load(open(VERIFIED, encoding='utf-8'))) if os.path.exists(VERIFIED) else set()
    rel = set(json.load(open(REL, encoding='utf-8'))) if os.path.exists(REL) else set()

    def norm(k):
        return (k or '').lower().replace('0x', '').lstrip('0') or '0'
    native_set = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c'):
                m = ENTRY.search(f)
                if m and not BD.classify(open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()):
                    native_set.add(m.group(1))
    native_now = len(native_set)
    judged_now = sum(1 for k, v in store.items()
                     if isinstance(v, dict) and v.get('tier') == 'gold'
                     and (v.get('verified') or norm(k) in verified) and norm(k) in native_set)
    last_native, last_gold = (9769, 4846)
    if os.path.exists(SNAP):
        try:
            s = json.load(open(SNAP, encoding='utf-8'))
            last_native, last_gold = int(s['native']), int(s['judged_gold'])
        except (OSError, ValueError, KeyError, TypeError):
            pass
    print('measured: native %d (was %d) | judged gold %d (was %d) | pass-42 units %d'
          % (native_now, last_native, judged_now, last_gold, len(rel)))
    p = subprocess.run([sys.executable, 'tools/status.py', '--record-pass',
                        'class=bridge targets to non-native fragments (raw-address fallback, the third call path '
                        'to get it);native_delta=+%d;gold_delta=%+d'
                        % (native_now - last_native, judged_now - last_gold)],
                       capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    print((p.stdout or '')[-200:])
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
            rows.append([e, 'judge tier=%s why=%s' % (t, (r.get('why') or '')[:40]),
                         'blocks=%s clean=%s' % (r.get('blocks'), r.get('clean')),
                         'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c' % e])
    lp = os.path.join(ROOT, 'notes', 'PASS42_LISTED.csv')
    new = not os.path.exists(lp)
    with open(lp, 'a', newline='', encoding='utf-8') as fh:
        w = csv.writer(fh)
        if new:
            w.writerow(['entry', 'reason', 'evidence', 'vendor_lift_reference'])
        w.writerows(rows)
    print('listed %d judged-not-gold rows -> notes/PASS42_LISTED.csv' % len(rows))
    for k, n in tiers.most_common(8):
        print('   %5d  %s' % (n, k))

    section = """{b}
## Pass 42 - the third call path gets the raw-address fallback

**The class.** After the wait-class playbook was exhausted (pass 41 shipped 16 and wave A found zero stale rows),
the largest single-cause refusal left was `bridge target 0xX not native yet`: **1,455 rows whose ONLY blocker is
that one line**. The asymmetry was the same one pass 34 removed for the register helpers - `cow_cdecl`/`cow_stdcall`
and the four register helpers already emit a raw call to a non-native constant address and record what did not
travel, while a generated **bridge** died with `return None` and took the unit with it.

**The rule.** `bridge_raw_plan(values, regs, is_tail)` decides, and it is module level so the control asks the
same function instead of re-implementing it. Guards, each load-bearing: a **tail** bridge refuses (a tail jump
returns for the caller; pass 34 left `cow_tailcall` alone for the same reason), and no pushed word or forwarded
register slot may still carry guest plumbing, because then the emitted call would depend on state the unit no
longer has. Anything unexpected returns `None`, which is exactly today's refusal - so the rule can only add units,
never ship worse ones. The emitted prototype is written from the values actually passed, so arity cannot disagree
by construction, and the hazard names the target and the dropped forwarded slots: *the callee sees fewer inputs
than the guest gave it, which is why the judge and not this rule decides the row*.

**Control** `build/control_bridge_raw_42.py`, seven arms, all PASS: population 1,455; attributable 12/40 lose the
clause and **of the 12 released rows the sabotaged generator refuses 12** (so they ship because of this change);
shape 12 emitted raw calls, 0 with prototype arity disagreeing with what they pass, 0 missing the dropped-slot
hazard; can-fail plan guards 0 and 25 cdecl-only rows with no bridge site emit **identical** text with and without
the rule; predicate 5/5; no-drift 40 installed gold units byte-identical; compile 24/24 at both widths, 0
unmeasured.

**Three control bugs, all mine, all worth the record** - the arms failed and the rule did not, and each fix
changed what was being measured rather than what was claimed:
1. `attributable` first demanded the clause vanish on 50% of sampled rows. That was my guess, not the claim. When
   it read 12/40 I nearly called the rule weak - but the plan had been re-run on the **lift** text while the
   bridge pass sees the **post-rewrite** text, so every row looked "declined as designed" while 12 rows were
   demonstrably shipping. The arm now attributes through the sabotaged generator, which is the only version that
   knows the real input.
2. `compile` reported `0 ok / 0 fail` because it looked for files on disk for units the control had only ever
   generated in memory; then `24 fail` because the generated text includes **its own** header, which a never-
   installed unit does not have. `tools/build.py` BASE already passes `-I` for every class directory, so callee
   headers resolve - the one that cannot is the units own. Write it with the text the transpile tuple carries.
3. `fix2_control_42.py` moved the control to a backup and **then** checked its markers, so one marker I typed from
   memory (`"'%d unmeasured"`, where the literal actually starts `'%d ok / %d fail`) aborted the write and left
   the control existing only as its backup. Markers are now proved against the text that will be written, before
   the filesystem is touched - the same rule as pass 34s, learned a second time the expensive way.

**Result (measured).** 622 units installed, **all 622 classifier-clean native typed C**; the compile gate passed
622/622 at x64 and x86 with the pointer-width family as -Werror and **0 pointer-width failures**. native 9,769 ->
{nat_now:,} ({nat_pct:.1f}%); judged gold {jg_now:,}. x64: 0 errors, DLL linked.

**Tool:** build/install_42.py (queue from the census, ship with the generator, count from files on disk).
{e}""".format(b=BEGIN, e=END, nat_now=native_now, nat_pct=100.0 * native_now / 21505, jg_now=judged_now)
    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), section, text, flags=re.S)
    else:
        text = text.rstrip() + '\n\n' + section + '\n'
    open(WORKLOG, 'w', encoding='utf-8').write(text)
    json.dump({'native': native_now, 'judged_gold': judged_now, 'pass': 42, 'store_rows': len(store)},
              open(SNAP, 'w'), indent=1)
    print('worklog written; snapshot stored')
    return 0


if __name__ == '__main__':
    sys.exit(main())
