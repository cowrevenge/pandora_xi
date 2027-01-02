# What fails now, and what was tried

Written by tools/pnx_rules.py at 2027-01-02T19:36:52. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 14268 |
| fail for their own reason | 622 |
| changed since it was judged | 586 |
| waits for a function it calls | 145 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 120 | 2 | 27 |
| call-args.calls | 110 | 2 | 0 |
| memory.calls | 57 | 1 | 0 |
| fault.ours-only.calls.float | 31 | 0 | 0 |
| eax.other-value.calls | 24 | 0 | 0 |
| edx.other-value.calls | 24 | 0 | 0 |
| memory.calls.float | 23 | 0 | 0 |
| call-count.calls | 19 | 0 | 0 |
| eax.ours-is-0.calls | 18 | 0 | 0 |
| esp.calls | 17 | 0 | 0 |
| call-args.calls.float | 15 | 0 | 0 |
| no-clean-state.no-calls | 14 | 0 | 0 |
| eax.original-is-0.calls | 11 | 0 | 0 |
| memory.no-calls | 11 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls | 10 | 0 | 0 |
| edx.original-is-0.calls | 9 | 0 | 0 |
| no-clean-state.calls | 8 | 0 | 0 |
| callee-saved-register.esi.other-value.calls | 8 | 0 | 0 |
| eax.ours-is-0.no-calls | 8 | 0 | 0 |
| eax.other-value.no-calls | 8 | 0 | 0 |
| eax.original-is-0.calls.float | 6 | 0 | 0 |
| st0.calls.float | 6 | 0 | 0 |
| eax.ours-is-0.calls.float | 6 | 0 | 0 |
| edx.other-value.no-calls.signature-has-no-way-out | 6 | 0 | 0 |
| edx.ours-is-0.calls | 5 | 0 | 0 |
| eax.original-is-0.no-calls | 5 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 4 | 0 | 0 |
| memory.no-calls.float | 4 | 0 | 0 |
| edx.original-is-0.no-calls.signature-has-no-way-out | 4 | 0 | 0 |
| fault.ours-only.no-calls | 4 | 0 | 0 |
| call-count.calls.float | 2 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out | 2 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float | 2 | 0 | 0 |
| callee-saved-register.ebx.other-value.no-calls | 2 | 0 | 0 |
| edx.other-value.calls.signature-has-no-way-out | 2 | 0 | 0 |
| eax.other-value.calls.float | 1 | 0 | 0 |
| fpu-control-word.calls.float | 1 | 0 | 0 |
| eax.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.edi.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out | 1 | 0 | 0 |

Rules that made gold: 42, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.no-calls: 14 units, for example 1031e512, 1031e10a, 1031e115, 1031e169
- no-clean-state.calls: 8 units, for example 100dbda0, 1022f9f0, 102ef234, 10317730
- edx.other-value.no-calls.signature-has-no-way-out: 6 units, for example 100529b0, 100529e0, 10052870, 101c8200
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 4 units, for example 1005e300, 10120170, 10123eb0, 102bcc5f
- edx.original-is-0.no-calls.signature-has-no-way-out: 4 units, for example 100e7660, 10085d60, 1002c930, 10074110
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out: 2 units, for example 102a5e20, 102886f0
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float: 2 units, for example 10065250, 102940c0
- edx.other-value.calls.signature-has-no-way-out: 2 units, for example 100e7610, 100e78d0
- eax.other-value.calls.signature-has-no-way-out: 1 units, for example 100e7300
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 1 units, for example 10285f40
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out: 1 units, for example 1018e9f0
- no-clean-state.calls.float: 1 units, for example 1011bba0
- callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 1012c2d0
- edx.other-value.no-calls.signature-has-no-way-out.float: 1 units, for example 10026e30
- edx.original-is-0.calls.signature-has-no-way-out: 1 units, for example 100e78a0
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 1 units, for example 100e8760

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

