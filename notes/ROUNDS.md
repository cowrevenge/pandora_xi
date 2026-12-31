# What fails now, and what was tried

Written by tools/pnx_rules.py at 2027-01-01T05:38:24. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 9958 |
| fail for their own reason | 1610 |
| changed since it was judged | 235 |
| waits for a function it calls | 212 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 386 | 11 | 0 |
| call-args.calls | 329 | 10 | 0 |
| no-clean-state.calls | 156 | 0 | 0 |
| esp.calls | 121 | 3 | 28 |
| memory.calls | 119 | 0 | 13 |
| eax.ours-is-0.calls | 66 | 2 | 0 |
| eax.other-value.calls | 59 | 1 | 51 |
| fault.ours-only.calls.float | 53 | 1 | 0 |
| memory.no-calls.float | 39 | 1 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 36 | 0 | 0 |
| call-count.calls | 35 | 1 | 0 |
| memory.calls.float | 29 | 0 | 0 |
| call-args.calls.float | 25 | 0 | 0 |
| eax.original-is-0.calls | 24 | 0 | 0 |
| eax.other-value.calls.float | 23 | 0 | 0 |
| no-clean-state.no-calls | 18 | 0 | 0 |
| st0.calls.float | 13 | 0 | 0 |
| eax.ours-is-0.calls.float | 10 | 0 | 0 |
| memory.no-calls | 10 | 0 | 0 |
| esp.calls.float | 5 | 0 | 0 |
| eax.other-value.no-calls | 5 | 0 | 0 |
| no-clean-state.calls.float | 4 | 0 | 0 |
| fault.ours-only.no-calls | 4 | 0 | 0 |
| st0.no-calls.float | 4 | 0 | 0 |
| call-count.no-calls | 3 | 0 | 0 |
| edx.other-value.calls | 3 | 0 | 0 |
| eax.original-is-0.calls.float | 3 | 0 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 3 | 0 | 0 |
| call-count.calls.float | 2 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 2 | 0 | 0 |
| out-of-region-write.calls | 2 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| eax.original-is-0.calls.signature-has-no-way-out | 1 | 0 | 0 |
| edx.ours-is-0.calls.float | 1 | 0 | 0 |
| out-of-region-write.calls.float | 1 | 0 | 0 |
| fpu-control-word.calls.float | 1 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls | 1 | 0 | 0 |
| callee-saved-register.edi.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.esi.other-value.calls | 1 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |

Rules that made gold: 19, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.calls: 156 units, for example 101a07d0, 102dc580, 1019c5b0, 10216460
- eax.ours-is-0.calls.signature-has-no-way-out: 36 units, for example 1006cc60, 1006cc70, 1006cc80, 10200150
- no-clean-state.no-calls: 18 units, for example 10316dae, 1031e14e, 1031e531, 1031e512
- no-clean-state.calls.float: 4 units, for example 100172d0, 100d04c0, 10181ba0, 102e232a
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 3 units, for example 101f8fb0, 102a42d0, 10320e29
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 2 units, for example 10120170, 1005e300
- eax.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 10291a40
- eax.original-is-0.calls.signature-has-no-way-out: 1 units, for example 100a0080
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 1 units, for example 10285f40
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 101fae20
- edx.other-value.calls.signature-has-no-way-out: 1 units, for example 1011dfa0
- callee-saved-register.ebp.other-value.calls.signature-has-no-way-out: 1 units, for example 1007b0f0

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

