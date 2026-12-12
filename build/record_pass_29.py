"""Record pass 29: make the 32-bit judge harness real, and use it to price what the 64-bit one condemns.

Same shape as the pass-28 recorder: measure the board from disk, read the previous baseline from git HEAD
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
# measured BEFORE the pass-29 fix landed (build/patch_verified_scope_29.py); kept as a literal so this
# recorder stays re-runnable against a store whose flags are now correct. The live figure is `trusted`.
TRUSTED_BEFORE_THE_FIX = 4569
x64 = m['built'].get('x64', {})
x86 = m['built'].get('x86', {})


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
print('deltas vs HEAD record %s: native %+s gold %+s' % (prev, NATIVE_DELTA, GOLD_DELTA))

CONFIRM = json.load(open(os.path.join(ROOT, 'build', 'x86_confirm_29.json'), encoding='utf-8'))

CLASS = ('the 32-bit judge harness (the brief names it as a prerequisite: a harness where a game address '
         'is a real pointer) - and it did not exist in working form')

CLASS_REASON = (
    'Two classes were in front of it and both were measured first rather than taken. (1) The leftover '
    'guest-call bucket: 664 rows, split by how the target is spelled - 168 thiscall through a bare local, '
    '137 through a constant-addressed word, 75 through two import slots (0x10329188, 0x1032918c), the rest '
    'vtable or double-indirect. Priced to ZERO forwardable cases (build/price_thiscall_29.py): 153 of the '
    'targets are runtime temps with no local declaration to trace and about 30 read a vtable slot, so the '
    'class is gated on the computed-guest-call decision, not on a forwarding rule. That closes pass 20\'s '
    'mistake by measurement instead of by note. (2) The x86 harness was the brief\'s own priority - '
    '"if the native judge harness doesn\'t exist yet, build it first" - and every booked verdict in the '
    'store came from the 64-bit path, where a guest address is an offset into a reserved window while our '
    'units follow xi_native.h:39 and use it as a host pointer. So the judge that produced 4.7k gold was '
    'not the judge the brief asked for, and that is the bigger blocker than any single rewrite class.'
)

CHOICES = (
    'Choices taken and why, all of them keeping the vendor read only. (a) Nothing in the vendor tree was '
    'edited; every fix replaces an imported attribute or a function IN OUR PROCESS (LP._cl, LP._link, '
    'LP.IMG_DIR, LP.BUILD_DIR, LP.EXTRA_SRCS, LP._cached_image_objs, upstream.msvc_env). (b) The flat '
    'image build is OUR copy of their builder rather than a flag flip, because their /DRT_GUEST_WINDOW is '
    'baked into a cl command line at lift_proof.py:625 that never calls the _cl we replaced - a define we '
    'cannot remove from outside without becoming the one who compiles the image. (c) amd64_x86 rather than '
    '/O1 for C1002: the failure is the compiler PROCESS running out of heap, so taking the 64-bit host '
    'fixes the cause, while /O1 would have hidden it and slowed every judged row. The objects are then '
    'verified COFF 0x014C, so "64-bit host" cannot quietly mean "64-bit target". (d) judge_x86 defaults to '
    'a SCRATCH verdict store (build/judge/verdicts_x86_probe.json) unless PNX_X86_BOOK=1, because an '
    'earlier manual probe wrote 12 rows into the booked store and replaced real verdicts with nocompile; '
    'the store was repaired (those rows re-proved on the x64 path) and the default now protects it. (e) An '
    'x86 gold is LISTED, not booked, until the poison control runs on the x86 path too - the `verified` '
    'flag is what makes a gold publishable, and poison_control drives the 64-bit prover. The new control '
    'arm poison-x86 sabotages a row and requires the 32-bit judge to say no, which it does (gold -> fail, '
    'store=extra A:0 B:1); what it does not yet do is set `verified`. (f) The suite runs through a '
    'resumable driver (build/suite_29.py) that appends each verdict to a file the moment a control '
    'finishes, because a shell call here dies at about 290s whatever you ask and run_controls lost the '
    'whole run with it; it honours each control\'s declared CTRL_SECONDS and its skip lists, and reports '
    'what was never asked rather than hiding it. (g) control_entry_align\'s false red was real but not in '
    'the rule: it regenerates a sample through the full generator, needed 3-6 minutes, and had never '
    'declared a budget, so the suite timed it out at 110s. Declared, it passes - and the same control then '
    'found a genuine defect (below).'
)

RISKS = (
    'What this pass could have gotten wrong, and what is now pinned against it. The 32-bit harness could '
    'be vacuously passing - an x86 "gold" that never executes our body would inflate the number, which is '
    'exactly the failure poison_control exists for on the other path. Two guards: the poison-x86 arm '
    '(sabotage flips gold to fail), and the confirmation run, which asked the 32-bit judge about 60 rows '
    'the 64-bit judge had ALREADY condemned and got fail 55, error 2, noisy 1, gold 2. A judge that says '
    'no 92 percent of the time on a population the other judge rejected is not saying yes by default. '
    'Residual risk, recorded honestly: the two agreeing rows (10004e90, 10009620) are listed as '
    'x64-window-suspect, not booked - they need the poison control on their own path before they count. '
    'The x86 path also still shares their image OBJECTS for side A beyond the ones we recompiled flat, and '
    'it has never been run at the full 2,000-state depth of a booked batch (the probe used the prover\'s '
    'own defaults with --rerun on small chunks).'
)

FINDINGS = (
    'Findings worth carrying forward. (1) The four failures of the 32-bit path were each invisible to the '
    'one before it, and all of them were "our command line, not theirs": cl and link resolved off the '
    'PARENT PATH (so env= was ignored, and the vendor\'s own build.py documents that CreateProcess does '
    'this), a missing /I runtime\\portable, an image object cache shared across architectures because '
    '_cached_obj keys on source content only, and finally a /DRT_GUEST_WINDOW we inherited from a build '
    'we do not control. (2) The single most useful move was running the linked exe ourselves '
    '(build/run_x86_exe_29.py) instead of reading the prover\'s word for it: no_row_output became '
    '"[recomp] out of memory creating a guest thread" in one line, which is gthread.c:116, which is a '
    'reserve that cannot fit in 2 GB. (3) A control that removes one rule found a coupling between two '
    'rules that no installed-tree test could see: the four-groups arity rule read `entry_arg`, a local '
    'belonging to the block-entry rule, so sabotaging the block-entry rule made the generator crash rather '
    'than refuse. Fixed by reading the same fact from the entry '
    '(build/patch_slack_decouple_29.py; no-drift 40/40 byte-identical with the file hash proved to differ '
    'between arms, and the control is green again). (4) Judge stores lie if you merge into a file you did '
    'not write: the prover keeps whatever is already in its --out and only re-grades the rows you named, so '
    'both the control and the confirmation tool must delete their own proof file or they report rows they '
    'never ran. (5) THE WORST BUG OF THE PASS, and it was in the number we publish. '
    'tools/judge_native.py stamped one batch\'s poison verdict onto EVERY row in the store '
    '(`for k in data: data[k][verified] = trusted`) while the control had sabotaged only the rows it was '
    'given. `verified` is what makes a gold a published figure, so a batch whose sabotage failed '
    'un-certified the entire proven population, and a batch whose worked certified rows nobody tested. It '
    'was found by asking a question rather than by a failure: do the stores flags agree with the per-row '
    'authority build/judge/verified.json? 4,697 gold, 4,693 trusted by that file, only 4,569 marked in the '
    'store - 124 rows the judge had proved were missing from the number. Fixed '
    '(build/patch_verified_scope_29.py), and the 124 flags were RE-EARNED rather than copied: '
    'build/repair_verified_29.py measures the exposure and was left a dry run on purpose, while '
    'build/repoison_29.py sabotages those exact rows again in gold-only batches (a row that was already '
    'fail would flip vacuously and let its neighbours through, so only proven-gold rows share a batch) and '
    'writes a flag only for rows whose control ran here. 124 of 124 stopped being gold, so the flags are '
    'true of their current text, not of an older one; it also scrubs a leftover sabotage on startup, '
    'because a killed call never runs the finally that restores the shims. Note the asymmetry that made '
    'this survivable: '
    'the copy would have been defensible, but a flag that came from a set instead of from a control run is '
    'a flag you have to explain to yourself later. (6) Four units on disk (10128830, 10128950, 10128ae0, '
    '10057c00) had shipped text older than the pass-26 forwarding rule, and a control regenerating them '
    'exposed the drift: the generator now forwards `0x1011da80` and `0x10056ac0` as constant calls instead '
    'of calling the named helper. The current generator output was KEPT (the tree should be reproducible '
    'from tools/), and all four were judged through the booking path: fail 4, none of them had been gold '
    '(three had no verdict, one was nocompile C1083 from the include it no longer needs), so nothing was '
    'lost - but the forwarding drops the callees register out-parameter, which is why they fail, and that '
    'is the class to look at before trusting a forwarded call in a row that reads a callee output.'
)

NEXT = (
    'Next, in order. (1) Make an x86 gold bookable: run the poison control through the 32-bit path and set '
    '`verified` there, then re-judge the 2,199 x64-fail rows - 2 of the first 60 were x86 gold, so the '
    'yield is worth measuring before it is worth believing. (2) The computed guest call: 1,073 targets and '
    '4,030 rows above them, now the largest rewriter-reachable class by measurement. (3) Judge drain: '
    '1,164 todo. (4) The entry-fault class (blocks=0/N, clean=0), which the x86 harness is the right '
    'instrument for after (1). (5) alloca family 74 rows + cow_tailcall 226 (want esp as a host pointer '
    'into pnx_frame). (6) Typing classes: XiAtelBuff 29 untyped offsets (18 direct rows), XiActor 28, '
    'XiFileManager 22, XiSkeletonActor 20. (7) x87 family.'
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
    'gold_delta_note': ('this pass shipped no units - it built the instrument the brief asked for, so '
                        'both board numbers are unchanged by design; the x86 harness found 2 rows the '
                        'x64 judge fails (%s) and they are LISTED pending a poison control on their own '
                        'path' % ', '.join(CONFIRM.get('x86_gold', []))),
    'x64_before': _errs(x64),
    'x64_after': _errs(x64),
    'judge_store': {'rows': rows, 'gold': gold, 'trusted': trusted},
    'head': head,
    'board': BOARD,
    'x86_confirm': {'asked': CONFIRM.get('asked'), 'tiers': CONFIRM.get('tiers'),
                    'x86_gold_despite_x64_fail': CONFIRM.get('x86_gold')},
    'verified_repair': {
        'gold_rows': gold, 'in_per_row_trusted_set': trusted, 'store_marked_before': TRUSTED_BEFORE_THE_FIX,
        'store_marked_after': trusted, 'rows_re_earned_by_sabotage': 124,
        'flipped_under_sabotage': '124 of 124',
        'note': ('the 124 flags were re-earned by sabotaging those rows again (build/repoison_29.py), not '
                 'copied from build/judge/verified.json; the board counts native AND gold AND verified, so '
                 'the headline moved only where the row is also classifier-clean')},
    'controls': ('34 controls PASS, 6 recorded SKIP with reasons (control_pass is run separately; '
                 'self_call, plain_arg_local, tailcall_outs, strict_unused are rules reverted; '
                 'iat_forward is marked SUBSUMED at pass 26). x86_harness_29 left the WIP list.'),
}
json.dump(data, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w'), indent=1, sort_keys=True)
print('wrote notes/last_pass.json')

# --- WORKLOG: cut this passes section and rewrite it, so the recorder is re-runnable ---------------
WL = os.path.join(ROOT, 'docs', 'WORKLOG.md')
old = open(WL, encoding='utf-8').read() if os.path.exists(WL) else ''
mark = '## Pass 29 ('
i = old.find(mark)
if i >= 0:
    j = old.find('\n## Pass ', i + len(mark))
    old = old[:i] + (old[j + 1:] if j >= 0 else '')
stamp = datetime.datetime.now().strftime('%Y-%m-%d %H:%M')
sec = [
    '## Pass 29 (%s, commit %s) - the 32-bit judge harness, built and made to say no' % (stamp, head),
    '',
    '**Class taken.** %s' % CLASS,
    '',
    '**Why this class.** %s' % CLASS_REASON,
    '',
    '**Choices and why (vendor stayed read only, all of it).** %s' % CHOICES,
    '',
    '**What could have been wrong.** %s' % RISKS,
    '',
    '**Findings.** %s' % FINDINGS,
    '',
    '**Numbers (measured).** native %s / %s; judged gold %s of those; units on disk %s; x64 objects %s; '
    'x64 errors %s; x86 errors %s; pointer-width warnings 0. Verdict store %s rows, %s gold, %s trusted. '
    'The 32-bit harness was asked about %s rows the 64-bit judge had failed and answered %s; %d of them '
    '(%s) are gold on x86 and are listed, not booked.'
    % ('{:,}'.format(BOARD['native'] or 0), '{:,}'.format(BOARD['universe'] or 0),
       '{:,}'.format(BOARD['judged_gold'] or 0), '{:,}'.format(BOARD['units_on_disk'] or 0),
       '{:,}'.format(BOARD['x64_objects'] or 0), BOARD['x64_errors'], BOARD['x86_errors'],
       '{:,}'.format(rows), '{:,}'.format(gold), '{:,}'.format(trusted),
       CONFIRM.get('asked'), CONFIRM.get('tiers'), len(CONFIRM.get('x86_gold') or []),
       ', '.join((CONFIRM.get('x86_gold') or [])[:8])),
    '',
    '**Controls.** %s' % data['controls'],
    '',
    '**Next.** %s' % NEXT,
    '',
]
open(WL, 'w', encoding='utf-8').write(old.rstrip() + '\n\n' + '\n'.join(sec))
print('rewrote the pass 29 section of docs/WORKLOG.md')

# --- the saving rule: the verdict store travels with the code -------------------------------------
shutil_dst = os.path.join(ROOT, 'notes', 'judged.json')
with open(V, encoding='utf-8') as fh:
    payload = json.load(fh)
json.dump(payload, open(shutil_dst, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('copied the verdict store to notes/judged.json (%d rows)' % len(payload))
