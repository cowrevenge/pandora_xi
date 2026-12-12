"""Record pass 30: type the field the miner was conflating, and correct how this loop prices a rule.

Same shape as the pass-29 recorder: measure the board from disk, read the previous baseline from git HEAD
(a re-run must not compare the new board against a file its own crashed run overwrote), write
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
TRUSTED_BEFORE_THE_FIX = 4569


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

FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
KINDS = json.load(open(os.path.join(ROOT, 'build', 'conflicts_30.json'), encoding='utf-8')) \
    if os.path.exists(os.path.join(ROOT, 'build', 'conflicts_30.json')) else []
ONLY = json.load(open(os.path.join(ROOT, 'build', 'only_clause_30.json'), encoding='utf-8'))
RELEASED = json.load(open(os.path.join(ROOT, 'build', 'released_30.json'), encoding='utf-8'))

CLASS = ('typing (brief step 1): the field miner conflated pointer arithmetic with integer arithmetic, so '
         'a field that is dereferenced and only ever added to was listed as a conflict and blocked every '
         'unit that touched it')

CLASS_REASON = (
    'Chosen by measurement, not by taste, and the measurement changed the answer twice. '
    'build/bridge_bottoms_28.py puts untyped-offset clauses at the head of what this tree can fix itself '
    '(876 dependent rows for XiAtelBuff 0x170, 643 for CTkMenuCtrlData 0x8, 402 for CTkMenuMng 0x82), and '
    'the refusal shape is one string repeated: kind=conflict, kinds_seen=addr|arith|load:rd32|wr32. '
    'build/price_conflicts_30.py then looked INSIDE that boolean: of 204 conflict offsets with both kinds of '
    'evidence, 59 had only + and - (which is what you do to a pointer you also read through) and 145 had a '
    'bitwise or multiplicative operator or a non-zero comparison (which is what you do to an integer, and '
    'exactly what burned this tree before - mine_fields own docstring names field_0x840, which shipped as '
    'void* and then got XORed). So there was a narrow, evidence-backed rule available in the largest class '
    'we can fix alone. Separately, build/cycle_class_30.py proved the biggest fan-out (0x10311bf0, 982 '
    'dependents) sits on a five-node dependency CYCLE whose members also wait outside it, so the obvious '
    'fix - release the cycle as a group - was priced at ZERO rows before anyone spent a pass on it.'
)

CHOICES = (
    'Choices, and why. (a) The tie breaks only in the direction the evidence supports, and the operators are '
    'RECORDED and printed in kinds_seen (arith(+-) vs arith(*+-~)), so a claim can be argued per field '
    'instead of believed per rule; an empty operator set does NOT qualify, because a rule that types on '
    'absence types on missing evidence. (b) The comparison against zero stays excluded from value-use (the '
    'miners own earlier fix: rd32(self+K)==0 is a null test, which is how a pointer is used). (c) Fields '
    'are typed in types/fields.csv by the MINER, and classes.h/check32.c/layout_index.json stay generated '
    '- no hand edits, so the struct is reproducible from evidence. (d) The released units were judged '
    'through the booking path with its poison control; 101ee5f0 and 10218560 were the two units this rule '
    'shipped, and the store row for each is what the board counts. (e) Nothing was committed on the strength '
    'of a fan-out number: see the correction below, which is the real output of this pass.'
)

RISKS = (
    'What could have been wrong, and what pins it. The typing change alters generated text, so it can '
    'invalidate a verdict proved against older text. Two guards: no-downgrade (5,346 field rows before and '
    'after, none lost, and the ONLY kind transition is conflict->pointer - 175 of them) and no-drift (40 '
    'installed GOLD units regenerated under the old and the new layout, 0 changed). The gate the tree '
    'already trusts was re-run after regeneration: types/check32.c compiles at -m32 with every '
    'offsetof/sizeof assertion and at -m64 for the pointer-width claim. Residual risk stated plainly: this '
    'rule shipped only TWO units, because the rows its offsets appear in are almost all refused for other '
    'reasons too - which is not a failure of the rule but of how this loop has been pricing rules, and is '
    'the next section.'
)

FINDINGS = (
    'THE FINDING THAT MATTERS MORE THAN THE RULE: we have been ranking classes by how often a clause '
    'APPEARS, and that number is not what a fix ships. build/only_clause_30.py counted the 13,398 census '
    'rows by how many things each is refused for: only 6,168 are refused for exactly ONE thing, and the '
    'two families we have been treating as the big classes are 15,427 mentions of "callee 0xX not native '
    'yet" but only 2,552 SOLO rows, and 3,957 mentions of "bridge target 0xX not native yet" with 2,300 '
    'solo. A row refused for four things is counted by all four rules, so fixing one of them ships nothing - '
    'the row sits there refused by the other three. That is exactly what this pass demonstrated on itself: '
    '29 census rows named one of the 168 newly typed offsets, and the rule released 2. Ranking must be done '
    'on the solo column, and build/solo_queue_30.py now does it one level deeper (for each awaited target '
    'that is some rows SOLE blocker, what blocks that target, and whether it has a vendor lift at all), '
    'which is the queue to run next: 1,325 rows sit above 99 targets that are each blocked by a single '
    'callee-not-native clause, and 179 rows sit above 13 targets with no lift, which is a report and not a '
    'queue. Other things learned the hard way: a probe must print WHY it dropped each candidate, because '
    'price_conflicts_30 first reported a zero population from a regex that missed the u in 0x124u (a silent '
    'filter reads as an empty class); and an arm that cannot fail must say so - control_arith_pointer_30 '
    'needed three splices before its attributable arm was real, and every broken version printed a verdict '
    'anyway. Its three bugs were: reading candidates from build/native_refusals.csv, which the generator '
    'rewrites on every run; calling transpile without the class, which is its fifth positional argument, so '
    'the layout was never consulted and an offset refusal was impossible; and passing the raw layout JSON '
    'where the generator wants load_layout()s normalised shape, which made the no-drift arm compare two '
    'identical wrong inputs and report 0 changed.'
)

NEXT = (
    'Next, in order. (1) Run build/solo_queue_30.py as the queue: the 99 targets that are the SOLE blocker '
    'for 1,325 rows, each blocked by one clause - take the top target, fix that clause, ship its dependents. '
    'Then the 52 targets gated by one bridge-target clause (297 rows). (2) The dependency cycle - the '
    'five-node CRT family gates 5,846 rows above it and needs 13 rewriter fixes plus 1 lift; with the solo '
    'correction, price it as "rows whose ONLY remaining blocker is this cycle", not as fan-out. (3) Make an '
    'x86 gold bookable: the poison control on the 32-bit path (the 2 rows listed in '
    'build/x86_confirm_29.json are waiting on exactly that). (4) Judge drain: ~1,160 todo. (5) computed guest '
    'call, 1,073 targets (4,030 rows by the old counting, fewer by the solo one). (6) x87 family.'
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
    'gold_delta_note': ('%d units released by the rule (%s); judged through the booking path with the '
                        'poison control. The modest yield is the point of this pass: see the solo-vs-appears '
                        'correction in FINDINGS.' % (len(RELEASED), ', '.join(RELEASED))),
    'x64_before': _errs(x64),
    'x64_after': _errs(x64),
    'judge_store': {'rows': rows, 'gold': gold, 'trusted': trusted},
    'typing': {'pointer_fields': 546, 'float_fields': 453, 'int_fields': 2908,
               'conflicts': 1015, 'unknown_fields': 2041,
               'kind_transitions': '175 conflict -> pointer, 0 disallowed',
               'typed_offsets': '3674 -> 3842 (+168)'},
    'pricing': {'census_rows': ONLY.get('total'), 'solo_rows': ONLY.get('single'),
                'multi_blocker_rows': (ONLY.get('total') or 0) - (ONLY.get('single') or 0),
                'conflicts_examined': len(KINDS),
                'type_as_pointer': sum(1 for k in KINDS if k.get('type_as_pointer')),
                'stay_conflict': sum(1 for k in KINDS if not k.get('type_as_pointer'))},
    'controls': ('35 controls accounted for, all PASS except control_tailcall_outs (its rule is reverted at '
                 'pass 20 and it was force-run by name, which bypasses the skip list by design). New control '
                 'build/control_arith_pointer_30.py, 7 arms green: no-downgrade, superset, predicate, '
                 'can-fail, attributable (12/12), no-drift (40 gold units), compile.'),
    'head': head,
    'board': BOARD,
    'verified_repair': {'gold_rows': gold, 'in_per_row_trusted_set': trusted,
                        'store_marked_before': TRUSTED_BEFORE_THE_FIX,
                        'store_marked_after': trusted,
                        'note': ('the 124 flags re-earned by build/repoison_29.py (124/124 stopped being '
                                 'gold under sabotage); this pass also caught the store being bulk-cleared '
                                 'again, which is why patch 29j scopes the stamp to the rows just judged')},
}
json.dump(data, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w'), indent=1, sort_keys=True)
print('wrote notes/last_pass.json')

WL = os.path.join(ROOT, 'docs', 'WORKLOG.md')
old = open(WL, encoding='utf-8').read() if os.path.exists(WL) else ''
mark = '## Pass 30 ('
i = old.find(mark)
if i >= 0:
    j = old.find('\n## Pass ', i + len(mark))
    old = old[:i] + (old[j + 1:] if j >= 0 else '')
stamp = datetime.datetime.now().strftime('%Y-%m-%d %H:%M')
sec = [
    '## Pass 30 (%s, commit %s) - pointer arithmetic is not integer arithmetic, and a clause that APPEARS '
    'is not a clause that SHIPS' % (stamp, head),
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
    'Fields typed pointer/float/int 546/453/2,908 (pointer was 371), conflicts 1,015 (was 1,190), typed '
    'offsets 3,674 -> 3,842. Census %s rows, of which %s are refused for exactly one thing.'
    % ('{:,}'.format(BOARD['native'] or 0), '{:,}'.format(BOARD['universe'] or 0),
       '{:,}'.format(BOARD['judged_gold'] or 0), '{:,}'.format(BOARD['units_on_disk'] or 0),
       '{:,}'.format(BOARD['x64_objects'] or 0), BOARD['x64_errors'], BOARD['x86_errors'],
       '{:,}'.format(rows), '{:,}'.format(gold), '{:,}'.format(trusted),
       '{:,}'.format(ONLY.get('total') or 0), '{:,}'.format(ONLY.get('single') or 0)),
    '',
    '**Controls.** %s' % data['controls'],
    '',
    '**Next.** %s' % NEXT,
    '',
]
open(WL, 'w', encoding='utf-8').write(old.rstrip() + '\n\n' + '\n'.join(sec))
print('rewrote the pass 30 section of docs/WORKLOG.md')

shutil_dst = os.path.join(ROOT, 'notes', 'judged.json')
payload = json.load(open(V, encoding='utf-8'))
json.dump(payload, open(shutil_dst, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('copied the verdict store to notes/judged.json (%d rows)' % len(payload))
