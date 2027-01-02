# What fails now, and what was tried

Written by tools/pnx_rules.py at 2027-01-02T18:37:05. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 14086 |
| changed since it was judged | 829 |
| fail for their own reason | 502 |
| waits for a function it calls | 74 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 112 | 0 | 11 |
| call-args.calls | 92 | 2 | 0 |
| memory.calls | 47 | 1 | 0 |
| fault.ours-only.calls.float | 23 | 0 | 0 |
| eax.other-value.calls | 20 | 0 | 0 |
| memory.calls.float | 18 | 0 | 0 |
| eax.ours-is-0.calls | 17 | 0 | 0 |
| edx.other-value.calls | 17 | 0 | 0 |
| call-args.calls.float | 14 | 0 | 0 |
| no-clean-state.no-calls | 14 | 0 | 0 |
| esp.calls | 13 | 0 | 0 |
| call-count.calls | 13 | 0 | 0 |
| memory.no-calls | 8 | 0 | 0 |
| no-clean-state.calls | 7 | 0 | 0 |
| eax.ours-is-0.calls.float | 6 | 0 | 0 |
| edx.original-is-0.calls | 5 | 0 | 0 |
| eax.original-is-0.calls | 5 | 0 | 0 |
| callee-saved-register.esi.other-value.calls | 5 | 0 | 0 |
| edx.other-value.no-calls.signature-has-no-way-out | 5 | 0 | 0 |
| eax.ours-is-0.no-calls | 5 | 0 | 0 |
| st0.calls.float | 4 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls | 4 | 0 | 0 |
| memory.no-calls.float | 4 | 0 | 0 |
| edx.original-is-0.no-calls.signature-has-no-way-out | 4 | 0 | 0 |
| fault.ours-only.no-calls | 4 | 0 | 0 |
| eax.other-value.no-calls | 4 | 0 | 0 |
| eax.original-is-0.calls.float | 3 | 0 | 0 |
| edx.ours-is-0.calls | 3 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 3 | 0 | 0 |
| call-count.calls.float | 2 | 0 | 0 |
| edx.other-value.calls.signature-has-no-way-out | 2 | 0 | 0 |
| eax.original-is-0.no-calls | 2 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| eax.other-value.calls.float | 1 | 0 | 0 |
| fpu-control-word.calls.float | 1 | 0 | 0 |
| eax.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| callee-saved-register.edi.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out | 1 | 0 | 0 |
| call-count.no-calls | 1 | 0 | 0 |

Rules that made gold: 41, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.no-calls: 14 units, for example 1031e512, 1031e10a, 1031e115, 1031e169
- no-clean-state.calls: 7 units, for example 100dbda0, 102ef234, 10317730, 10227a20
- edx.other-value.no-calls.signature-has-no-way-out: 5 units, for example 100529b0, 100529e0, 101c8200, 10254b90
- edx.original-is-0.no-calls.signature-has-no-way-out: 4 units, for example 100e7660, 10085d60, 1002c930, 10074110
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 3 units, for example 1005e300, 10120170, 10123eb0
- edx.other-value.calls.signature-has-no-way-out: 2 units, for example 100e7610, 100e78d0
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out: 1 units, for example 102886f0
- eax.other-value.calls.signature-has-no-way-out: 1 units, for example 100e7300
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float: 1 units, for example 10065250
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 1 units, for example 10285f40
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out: 1 units, for example 1018e9f0
- no-clean-state.calls.float: 1 units, for example 1011bba0
- edx.other-value.no-calls.signature-has-no-way-out.float: 1 units, for example 10026e30
- callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 1012c2d0
- edx.original-is-0.calls.signature-has-no-way-out: 1 units, for example 100e78a0

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

