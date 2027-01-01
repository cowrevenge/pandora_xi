# What fails now, and what was tried

Written by tools/pnx_rules.py at 2027-01-01T14:51:31. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 10407 |
| fail for their own reason | 1305 |
| waits for a function it calls | 304 |
| changed since it was judged | 21 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 408 | 10 | 3 |
| no-clean-state.calls | 164 | 0 | 0 |
| memory.calls | 118 | 2 | 2 |
| call-args.calls | 101 | 2 | 2 |
| eax.ours-is-0.calls | 64 | 1 | 0 |
| fault.ours-only.calls.float | 60 | 1 | 0 |
| eax.other-value.calls | 57 | 1 | 0 |
| memory.no-calls.float | 39 | 0 | 0 |
| esp.calls | 38 | 0 | 0 |
| call-count.calls | 38 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 36 | 0 | 0 |
| memory.calls.float | 30 | 0 | 0 |
| eax.original-is-0.calls | 25 | 0 | 0 |
| no-clean-state.no-calls | 18 | 0 | 0 |
| st0.calls.float | 13 | 0 | 0 |
| eax.other-value.calls.float | 10 | 0 | 0 |
| eax.ours-is-0.calls.float | 10 | 0 | 0 |
| memory.no-calls | 10 | 0 | 0 |
| call-args.calls.float | 8 | 0 | 0 |
| eax.other-value.no-calls | 5 | 0 | 0 |
| no-clean-state.calls.float | 4 | 0 | 0 |
| fault.ours-only.no-calls | 4 | 0 | 0 |
| st0.no-calls.float | 4 | 0 | 0 |
| call-count.no-calls | 3 | 0 | 0 |
| out-of-region-write.calls | 3 | 0 | 0 |
| eax.original-is-0.calls.float | 3 | 0 | 0 |
| call-count.calls.float | 3 | 0 | 0 |
| esp.calls.float | 2 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 2 | 0 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 2 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| edx.other-value.calls | 1 | 0 | 0 |
| eax.original-is-0.calls.signature-has-no-way-out | 1 | 0 | 0 |
| edx.ours-is-0.calls.float | 1 | 0 | 0 |
| out-of-region-write.calls.float | 1 | 0 | 0 |
| fpu-control-word.calls.float | 1 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls | 1 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| callee-saved-register.ebp.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |

Rules that made gold: 33, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.calls: 164 units, for example 101a07d0, 102dc580, 1019c5b0, 10216460
- eax.ours-is-0.calls.signature-has-no-way-out: 36 units, for example 1006cc60, 1006cc70, 1006cc80, 10200150
- no-clean-state.no-calls: 18 units, for example 10316dae, 1031e14e, 1031e531, 1031e512
- no-clean-state.calls.float: 4 units, for example 100172d0, 100d04c0, 10181ba0, 102e232a
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 2 units, for example 10120170, 1005e300
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 2 units, for example 101f8fb0, 10320e29
- eax.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 10291a40
- eax.original-is-0.calls.signature-has-no-way-out: 1 units, for example 100a0080
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out: 1 units, for example 102b7320
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 101fae20
- callee-saved-register.ebp.other-value.calls.signature-has-no-way-out: 1 units, for example 1007b0f0
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 1 units, for example 10285f40
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out: 1 units, for example 1018e9f0
- edx.other-value.calls.signature-has-no-way-out: 1 units, for example 1011dfa0
- eax.other-value.calls.signature-has-no-way-out: 1 units, for example 10257bc0

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

