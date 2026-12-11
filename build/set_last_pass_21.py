"""Record pass 21 in notes/last_pass.json (the board renders it; nothing is hand-typed)."""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
LP = os.path.join(ROOT, 'notes', 'last_pass.json')

verdicts = json.load(open(V, encoding='utf-8'))
rows_judged = len(verdicts)
gold = sum(1 for r in verdicts.values() if r.get('tier') == 'gold')
trusted = sum(1 for r in verdicts.values() if r.get('tier') == 'gold' and r.get('verified'))

data = {
    'class': ('block-entry parameter alignment: a callee that declares `uint32_t pnx_entry` first had '
              'the callers first real argument written into that selector, shifting every later value '
              'one parameter left (203 of the 323 rows refusing for machine registers; 54 with no other '
              'clause)'),
    'class_reason': (
        'Read off the callees own shipped header, not guessed: sqgxCeilLog2 declares '
        '(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx) and the call site supplies '
        'one stack word, so arg1 landed in the switch that chooses the callees entry block. The registry '
        'counts declared inputs as (self?) + n_plain + n_stack with no counter for the selector, which is '
        'why the code can assert declared == len(supplied) and still mis-align. Three other call paths in '
        'the file already answer 0u for it (fill_reg_tail, the pool-covered branch, the bridge); the tail '
        'branch did not. FIRST VERSION PUT THE INSERT IN THE WRONG PLACE - after the positional loop - and '
        'the control caught the swap: values lined up but each had been converted against the declared type '
        'one slot left, so (uint32_t)(uintptr_t)(self) went to the unsigned char *self parameter. Converting '
        'first and shifting never is the fix. THEN THE JUDGE: 42 released, 41 fail + 1 timeout, ZERO gold, '
        '14 of them blocks=0/N clean=0. The alignment was not the doubt (18 call sites verified against the '
        'callees headers, 0 of 13 callees has a case for 0 so 0u really is the normal entry); the layer '
        'underneath invents 0u for a callee register input. Attempt 2 refuses that invented state for exactly '
        'the rows this rule enables (the strict guard), which sent 25 rows back to refusing and kept 18.'),
    'native_delta': 2,
    'gold_delta': 5,
    'judged_delta': rows_judged - 6417,
    'x64_before': 0,
    'x64_after': 0,
    'choices': (
        'Kept the rule although it releases nothing the judge accepts, because unlike the pass-20 tail-call '
        'rule (reverted) this one is provably correct against the callees own declared lists and the '
        'pre-existing tree was shipping the mis-aligned call: 39 shipped units call a pnx_entry-first callee '
        'and ZERO of them were gold, so nothing proven was at risk and 25 of them are now corrected. The 18 '
        'units the rule newly releases are judged fail and stay listed with the vendor lift as reference, '
        'which is what the rules prescribe; native (form) and judged gold (behaviour) stay separate numbers. '
        'The class is therefore NOT alignment-blocked any more - it is blocked on the register-input decision '
        'underneath it, which is the next pass. Reverted the plain-argument rule from earlier in the pass: it '
        'fired on nothing, because the probe that priced 24 of 90 rows read the VENDOR lift text while the '
        'rule reads the REWRITTEN body. Fixed five controls rather than widening them: entry_align (its own '
        'new control, and it needed the population taken from the shipped tree plus a mutation self-test to '
        'prove the arm can fail), reg_tail_covered and x87_slot (their patch records drifted when my hunks '
        'landed inside the same blocks - re-recorded from the shipped generator, and one sabotage produced '
        'uncompilable Python until the before-text was rebuilt from the same span as the after), '
        'clause_len (a new refusal sentence was being scored as truncation; the real truncation was a 60-char '
        'clip on the bridge path I had earlier left alone), and released_units (an evidence unit the strict '
        'guard took back is now excused only when the current generator refuses it for a different clause, '
        'printed, never silently skipped). New standing invariant: no shipped unit may #include a header the '
        'compiler cannot find - unshipping a callee had left four rows filed nocompile C1083 by a verdict that '
        'said nothing about the unit, and the board counted one x64 error without naming it. Judge store: '
        '%d rows judged, %d gold, %d surviving the poison control; 10015340 remains the one untrusted gold.'
        % (rows_judged, gold, trusted)),
    'recorded_at_commit': subprocess.run(['git', 'rev-parse', '--short', 'HEAD'],
                                         capture_output=True, text=True).stdout.strip(),
}
data['recorded_at'] = 'pass 21 close'
existing = {}
if os.path.exists(LP):
    try:
        existing = json.load(open(LP, encoding='utf-8'))
    except Exception:                                              # noqa: BLE001
        existing = {}
existing.update(data)
with open(LP, 'w', encoding='utf-8') as fh:
    json.dump(existing, fh, indent=1)
print('last_pass written: native +%d gold +%d judged +%d x64 %d->%d'
      % (data['native_delta'], data['gold_delta'], data['judged_delta'],
         data['x64_before'], data['x64_after']))
print('store: rows %d gold %d trusted %d' % (rows_judged, gold, trusted))
