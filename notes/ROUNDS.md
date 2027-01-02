# What fails now, and what was tried

Written by tools/pnx_rules.py at 2027-01-02T15:40:21. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 12921 |
| changed since it was judged | 1470 |
| fail for their own reason | 166 |
| waits for a function it calls | 2 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 41 | 0 | 0 |
| call-args.calls | 19 | 0 | 0 |
| no-clean-state.no-calls | 14 | 0 | 0 |
| no-clean-state.calls | 11 | 0 | 0 |
| esp.calls | 10 | 0 | 0 |
| eax.other-value.calls | 9 | 0 | 0 |
| edx.original-is-0.calls | 8 | 0 | 0 |
| eax.ours-is-0.calls | 7 | 0 | 0 |
| edx.other-value.calls | 7 | 0 | 0 |
| edx.other-value.no-calls.signature-has-no-way-out | 4 | 0 | 0 |
| st0.calls.float | 3 | 0 | 0 |
| eax.ours-is-0.calls.float | 3 | 0 | 0 |
| edx.original-is-0.no-calls.signature-has-no-way-out | 3 | 0 | 0 |
| memory.no-calls | 3 | 0 | 0 |
| eax.other-value.no-calls | 3 | 0 | 0 |
| edx.ours-is-0.calls | 2 | 0 | 0 |
| fault.ours-only.calls.float | 2 | 0 | 0 |
| memory.calls | 2 | 0 | 0 |
| call-count.calls | 2 | 0 | 0 |
| edx.other-value.calls.signature-has-no-way-out | 2 | 0 | 0 |
| memory.calls.float | 1 | 0 | 0 |
| call-args.calls.float | 1 | 0 | 0 |
| fpu-control-word.calls.float | 1 | 0 | 0 |
| eax.original-is-0.calls | 1 | 0 | 0 |
| call-count.no-calls | 1 | 0 | 0 |
| edx.other-value.no-calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| callee-saved-register.ebx.other-value.no-calls | 1 | 0 | 0 |
| callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| edx.original-is-0.calls.signature-has-no-way-out | 1 | 0 | 0 |
| st0.no-calls.float | 1 | 0 | 0 |
| eax.original-is-0.calls.float | 1 | 0 | 0 |

Rules that made gold: 39, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.no-calls: 14 units, for example 1031e512, 1031e10a, 1031e115, 1031e169
- no-clean-state.calls: 11 units, for example 101a07d0, 100dbda0, 1031343f, 10323aee
- edx.other-value.no-calls.signature-has-no-way-out: 4 units, for example 100529b0, 100529e0, 10254b90, 10154ad0
- edx.original-is-0.no-calls.signature-has-no-way-out: 3 units, for example 100e7660, 10085d60, 10074110
- edx.other-value.calls.signature-has-no-way-out: 2 units, for example 100e7610, 100e78d0
- edx.other-value.no-calls.signature-has-no-way-out.float: 1 units, for example 10026e30
- callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 1012c2d0
- edx.original-is-0.calls.signature-has-no-way-out: 1 units, for example 100e78a0

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

