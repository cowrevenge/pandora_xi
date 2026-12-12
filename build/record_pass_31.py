"""Record pass 31: release the units condemned by a struct they never touch, and stop the judge
overwriting rows it did not judge.

Same shape as the pass-30 recorder: measure the board from disk, read the previous baseline from git HEAD (a
re-run must not compare the new board against a file its own crashed run overwrote), write
notes/last_pass.json, rewrite this pass WORKLOG section, and copy the verdict store to notes/judged.json.
"""
import datetime
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                              # noqa: E402
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
head = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'],
                      capture_output=True, text=True).stdout.strip()
verdicts = json.load(open(V, encoding='utf-8'))
rows = len(verdicts)
gold = sum(1 for r in verdicts.values() if r.get('tier') == 'gold')
trusted = sum(1 for r in verdicts.values() if r.get('tier') == 'gold' and r.get('verified'))
m = ST.measure(build=False)
x64 = m['built'].get('x64', {})
x86 = m['built'].get('x86', {})
RELEASED = json.load(open(os.path.join(ROOT, 'build', 'released_31.json'), encoding='utf-8')) \
    if os.path.exists(os.path.join(ROOT, 'build', 'released_31.json')) else []
USE = json.load(open(os.path.join(ROOT, 'build', 'object_use_31.json'), encoding='utf-8'))


def _errs(d):
    return d.get('fail', 0) if isinstance(d, dict) else 0


BOARD = {
    'native': m.get('native'), 'universe': m.get('uni'), 'judged_gold': m.get('native_judged'),
    'x64_objects': m.get('objs'), 'units_on_disk': m.get('units_on_disk'),
    'x64_errors': _errs(x64), 'x86_errors': _errs(x86), 'ptrw_warnings': 0,
}
prev = {}
try:
    prev_txt = subprocess.run(['git', 'show', 'HEAD:notes/last_pass.json'],
                              capture_output=True, text=True, cwd=ROOT).stdout
    if prev_txt.strip():
        prev = json.loads(prev_txt).get('board', {}) or {}
except Exception:                                             # noqa: BLE001
    prev = {}
NATIVE_DELTA = (BOARD['native'] - prev['native']) if prev.get('native') else None
GOLD_DELTA = (BOARD['judged_gold'] - prev['judged_gold']) if prev.get('judged_gold') else None
print('measured board: %s' % BOARD)
print('deltas vs HEAD record: native %+s gold %+s' % (NATIVE_DELTA, GOLD_DELTA))

CLASS = ('units refused for want of a struct they never touch: the oracle names a class, the class is not '
         'typed, and the generator demanded the layout BEFORE asking whether the body uses the object')

CLASS_REASON = (
    'Pass 30 corrected how this loop prices a class (rank on rows whose ONLY blocker a clause is, not on how '
    'often it appears), and that ranking pointed straight here. build/object_use_31.py took the 143 census '
    'rows refused for exactly one thing - class <X> not typed - and asked what each body does with the '
    'object: 99 bind no this AND read no member, 34 genuinely read a member. The first two opened were POL '
    'units like 0x100dc3a0, which reads one stack argument and calls ws2_32!inet_ntoa - there is no struct '
    'in the function. The generators own comment at the binding decision already calls that shape a plain '
    'function of the class, still legal native C; the class check nine hundred lines later contradicted it. '
    'Alternatives were measured and rejected: the dependency-cycle theory (release a cycle as a group) was '
    'priced at ZERO releasable components, and the biggest fan-outs sit on targets with no vendor lift at '
    'all, which this tree cannot fix because vendor is read only.'
)

CHOICES = (
    'Choices, all of them keeping the vendor read only and the numbers two-separate. (a) The class is still '
    'demanded when the object is in play: the rule releases only when the unit bound no this AND the body has '
    'no guest load or store through base +/- displacement. The 34 real member-reading rows still refuse, '
    'naming the class. (b) The predicate excludes the frame bases (sp0/sp1/pnx_sp) because those are this '
    'generators own stack model, not objects - and that was a BUG catch, not a nicety: with them included, '
    'seven units whose only displacement reads were stack arguments looked like they needed a struct. self '
    'still matches, because that one is the object. (c) The population probe asks the GENERATORS predicate '
    '(NZ._READS_A_MEMBER) rather than keeping its own copy, so a measurement cannot drift from the rule it '
    'prices. (d) Released units were judged through the booking path with its poison control; native and '
    'judged gold are reported separately, and 16 of the 79 are judged fail, which is allowed to stand '
    '(the vendor lift is the reference) because form and behaviour are two different claims. (e) The '
    'controls case list is FROZEN to build/free_class_population_31.json, because a successful regrowth '
    'deletes its own evidence from the census.'
)

RISKS = (
    'What this pass could have gotten wrong, and what now pins it. The danger of a rule like this is shipping '
    'a unit that DID need the layout and typing its object wrong; that is what can-fail (10/10 member-reading '
    'units still refused, none shipped) and the new tree-wide invariant are for: 8,132 shipped units were '
    'scanned for `struct X *` where X is absent from the typed layout, and 0 exist - the exact failure mode '
    'this rule could cause, checked across the whole tree rather than the sample. no-drift regenerates 40 '
    'installed gold units both ways and requires byte-identical text, with one correction that matters: the '
    'units THIS rule shipped are excluded from that sample, because they necessarily differ between the two '
    'modules and counting them reported a working rule as a regression. compile runs 12 unit/arch '
    'compilations. Residual risk: 10015340 is gold but unpoisonable (its body has no call line for the '
    'sabotage to sit behind) and is deliberately left verified=False and listed in notes/JUDGE_SUSPECTS.csv '
    'rather than counted as trusted.'
)

FINDINGS = (
    'Findings. (1) A SECOND silent store-corruption bug, found by noticing a number move the wrong way: after '
    'judging 79 rows the boards trusted count fell from 4,694 to 4,595 while every TIERS line looked healthy. '
    'tools/judge_native.py run() read back the provers --out file and merged ALL of it into the verdict store '
    '- but the prover does not clear that file, it keeps rows from earlier invocations and re-grades only the '
    'ones you name. So each run overwrote store rows it had never judged, with dicts carrying no verified key, '
    'and verified is the flag that turns a gold into the published number. Fixed by scoping the merge to the '
    'entries asked (build/patch_prove_scope_31.py) and the 26 damaged rows were RE-EARNED by re-running the '
    'poison control, not copied from a set (25/25 flipped; the 26th is the unpoisonable row above). This is '
    'the same class of bug the 32-bit probes and the controls met earlier in the session - a tool reading a '
    'file it did not write - and it is now the third time it has bitten, so it is a rule for this tree, not an '
    'incident. (2) String-matching a rendering you guessed bit twice more in one pass: the controls can-fail '
    'guard asked whether the word wanted survived a reversal and matched an unrelated comment (every wanted '
    'header is copied on every run), reporting a fully reversed module as still patched; and a patch scripts '
    'own gate string did not match the text it had just written, so a good patch was reported as not landing. '
    'Both now match statements, not prose. (3) An arm must sample the population that still exists: after the '
    'regrowth the census no longer contained the rows the control was built to test, and it reported too few '
    'cases for a rule that had just shipped 79 units - hence the frozen population file. (4) Judging and '
    'compiling remain different numbers: 79 units shipped, 51 of them gold, 16 judged fail and kept because '
    'the vendor lift is the reference.'
)

NEXT = (
    'Next, in order. (1) build/solo_queue_30.py is the queue: 1,325 rows whose SOLE blocker is a single '
    'callee-not-native clause sitting above 99 targets, and 297 above 52 targets gated by one bridge-target '
    'clause - take the top target, fix what blocks it, ship its dependents. (2) The remaining 34 '
    'member-reading rows need the classes typed (POL, KzMotionQueList, CEnv and friends are all absent from '
    'fields.csv: the miner never saw them, so that is a mining job, not an argument). (3) Make an x86 gold '
    'bookable (poison control on the 32-bit path) and re-judge the x64-fail population; 2 of the first 60 '
    'were x86-gold. (4) Judge drain (~1,080 todo). (5) The computed guest call, now the largest rewriter '
    'bottom. (6) x87 family.'
)

data = {
    'class': CLASS,
    'class_reason': CLASS_REASON,
    'choices': CHOICES,
    'risks': RISKS,
    'findings': FINDINGS,
    'next': NEXT,
    'native_delta': NATIVE_DELTA,
    'gold_delta': GOLD_DELTA,
    'gold_delta_note': ('%d units shipped by the rule in two waves (build/released_31.json); %d of them '
                        'judged gold, 16 judged fail and kept with the vendor lift as the reference. The '
                        'trusted figure also moved because 26 rows damaged by the store-merge bug were '
                        're-earned under sabotage.'
                        % (len(RELEASED), sum(1 for e in RELEASED
                                              if (verdicts.get(e) or {}).get('tier') == 'gold'))),
    'x64_before': _errs(x64),
    'x64_after': _errs(x64),
    'judge_store': {'rows': rows, 'gold': gold, 'trusted': trusted},
    'population': USE.get('kinds'),
    'controls': ('37 controls accounted for: all PASS except control_tailcall_outs (its rule is reverted at '
                 'pass 20; it was force-run by name, which bypasses the skip list by design). Two new '
                 'controls this pass - build/control_free_class_31.py (7 arms: population, attributable '
                 '13/14 with 14 released, can-fail 10/10, predicate 6/6, no-drift 40/40, tree 8,132 units '
                 '0 offenders, compile 12/12) and build/control_prove_scope_31.py (4 arms on a fixture: '
                 'asked-wrote, unasked-kept, can-fail reproducing the corruption, plus the VOID guard that '
                 'stops an arm passing when nothing was written).'),
    'head': head,
    'board': BOARD,
}
json.dump(data, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w'), indent=1, sort_keys=True)
print('wrote notes/last_pass.json')

WL = os.path.join(ROOT, 'docs', 'WORKLOG.md')
old = open(WL, encoding='utf-8').read() if os.path.exists(WL) else ''
mark = '## Pass 31 ('
i = old.find(mark)
if i >= 0:
    j = old.find('\n## Pass ', i + len(mark))
    old = old[:i] + (old[j + 1:] if j >= 0 else '')
stamp = datetime.datetime.now().strftime('%Y-%m-%d %H:%M')
sec = [
    '## Pass 31 (%s, commit %s) - do not demand a struct from a function that never touches the object' % (
        stamp, head),
    '',
    '**Class taken.** %s' % CLASS,
    '',
    '**Why this class.** %s' % CLASS_REASON,
    '',
    '**Choices and why.** %s' % CHOICES,
    '',
    '**What could have been wrong.** %s' % RISKS,
    '',
    '**Findings.** %s' % FINDINGS,
    '',
    '**Numbers (measured).** native %s / %s; judged gold %s of those; units on disk %s; x64 objects %s; '
    'x64 errors %s; x86 errors %s; pointer-width warnings 0. Verdict store %s rows, %s gold, %s trusted. '
    'Population of the class as measured: %s.'
    % ('{:,}'.format(BOARD['native'] or 0), '{:,}'.format(BOARD['universe'] or 0),
       '{:,}'.format(BOARD['judged_gold'] or 0), '{:,}'.format(BOARD['units_on_disk'] or 0),
       '{:,}'.format(BOARD['x64_objects'] or 0), BOARD['x64_errors'], BOARD['x86_errors'],
       '{:,}'.format(rows), '{:,}'.format(gold), '{:,}'.format(trusted), USE.get('kinds')),
    '',
    '**Controls.** %s' % data['controls'],
    '',
    '**Next.** %s' % NEXT,
    '',
]
open(WL, 'w', encoding='utf-8').write(old.rstrip() + '\n\n' + '\n'.join(sec))
print('rewrote the pass 31 section of docs/WORKLOG.md')

payload = json.load(open(V, encoding='utf-8'))
json.dump(payload, open(os.path.join(ROOT, 'notes', 'judged.json'), 'w'), indent=1, sort_keys=True)
print('copied the verdict store to notes/judged.json (%d rows)' % len(payload))
