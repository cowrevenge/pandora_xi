# What fails now, and what was tried

Written by tools/pnx_rules.py at 2027-01-02T21:28:47. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 14715 |
| fail for their own reason | 939 |
| changed since it was judged | 288 |
| waits for a function it calls | 78 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| memory.calls | 189 | 3 | 0 |
| fault.ours-only.calls | 156 | 1 | 31 |
| call-args.calls | 151 | 2 | 0 |
| fault.ours-only.calls.float | 39 | 0 | 0 |
| eax.other-value.calls | 31 | 0 | 0 |
| edx.other-value.calls | 30 | 0 | 0 |
| eax.ours-is-0.calls | 26 | 0 | 0 |
| call-count.calls | 24 | 0 | 0 |
| memory.calls.float | 24 | 0 | 0 |
| call-args.calls.float | 21 | 0 | 0 |
| esp.calls | 19 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls | 19 | 0 | 0 |
| callee-saved-register.esi.other-value.calls | 14 | 0 | 0 |
| no-clean-state.no-calls | 14 | 0 | 0 |
| eax.original-is-0.calls | 13 | 0 | 0 |
| memory.no-calls | 12 | 0 | 0 |
| eax.ours-is-0.no-calls | 11 | 0 | 0 |
| eax.other-value.no-calls | 11 | 0 | 0 |
| edx.original-is-0.calls | 10 | 0 | 0 |
| st0.calls.float | 10 | 0 | 0 |
| no-clean-state.calls | 10 | 0 | 0 |
| eax.original-is-0.calls.float | 9 | 0 | 0 |
| eax.original-is-0.no-calls | 8 | 0 | 0 |
| edx.other-value.no-calls.signature-has-no-way-out | 7 | 0 | 0 |
| fault.ours-only.no-calls | 7 | 0 | 0 |
| eax.ours-is-0.calls.float | 6 | 0 | 0 |
| edx.ours-is-0.calls | 6 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 5 | 0 | 0 |
| memory.no-calls.float | 5 | 0 | 0 |
| edx.original-is-0.no-calls.signature-has-no-way-out | 5 | 0 | 0 |
| callee-saved-register.esi.other-value.no-calls | 5 | 0 | 0 |
| call-count.calls.float | 3 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out | 3 | 0 | 0 |
| eax.other-value.calls.float | 3 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.no-calls | 2 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float | 2 | 0 | 0 |
| edx.other-value.no-calls.signature-has-no-way-out.float | 2 | 0 | 0 |
| callee-saved-register.ebx.other-value.no-calls | 2 | 0 | 0 |
| edx.other-value.calls.signature-has-no-way-out | 2 | 0 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 2 | 0 | 0 |

Rules that made gold: 45, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.no-calls: 14 units, for example 1031e512, 1031e10a, 1031e115, 1031e169
- no-clean-state.calls: 10 units, for example 100dbda0, 1022f9f0, 102ef234, 10317730
- edx.other-value.no-calls.signature-has-no-way-out: 7 units, for example 100529b0, 100529e0, 10052870, 101c8200
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 5 units, for example 1005e300, 10120170, 10123eb0, 101dbdb0
- edx.original-is-0.no-calls.signature-has-no-way-out: 5 units, for example 10221300, 100e7660, 10085d60, 1002c930
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out: 3 units, for example 102554b0, 102a5e20, 102886f0
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float: 2 units, for example 10065250, 102940c0
- edx.other-value.no-calls.signature-has-no-way-out.float: 2 units, for example 10026e30, 100fc910
- edx.other-value.calls.signature-has-no-way-out: 2 units, for example 100e7610, 100e78d0
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 2 units, for example 100e8760, 10141250
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 101fae20
- eax.other-value.calls.signature-has-no-way-out: 1 units, for example 100e7300
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out.float: 1 units, for example 10280d30
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 1 units, for example 10285f40
- eax.ours-is-0.calls.signature-has-no-way-out: 1 units, for example 10234270
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out: 1 units, for example 1018e9f0
- no-clean-state.calls.float: 1 units, for example 1011bba0
- callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 1012c2d0
- edx.ours-is-0.no-calls.signature-has-no-way-out: 1 units, for example 1004e3f0
- edx.original-is-0.calls.signature-has-no-way-out: 1 units, for example 100e78a0

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

