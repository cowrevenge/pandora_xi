# What fails now, and what was tried

Written by tools/pnx_rules.py at 2026-12-31T19:39:44. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 9046 |
| fail for their own reason | 1366 |
| waits for a function it calls | 123 |
| changed since it was judged | 40 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 358 | 1 | 0 |
| call-args.calls | 258 | 0 | 0 |
| memory.calls | 158 | 0 | 0 |
| eax.other-value.calls | 100 | 0 | 0 |
| eax.ours-is-0.calls | 80 | 0 | 0 |
| call-count.calls | 53 | 0 | 0 |
| fault.ours-only.calls.float | 41 | 0 | 0 |
| no-clean-state.calls | 39 | 0 | 0 |
| memory.no-calls.float | 35 | 0 | 0 |
| esp.calls | 28 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 28 | 0 | 0 |
| eax.original-is-0.calls | 26 | 0 | 0 |
| memory.no-calls | 24 | 0 | 0 |
| memory.calls.float | 21 | 0 | 0 |
| call-args.calls.float | 20 | 0 | 0 |
| eax.other-value.calls.float | 14 | 0 | 0 |
| st0.calls.float | 13 | 0 | 0 |
| eax.other-value.no-calls | 10 | 0 | 0 |
| eax.ours-is-0.calls.float | 8 | 0 | 0 |
| fault.ours-only.no-calls | 8 | 0 | 0 |
| out-of-region-write.calls | 4 | 0 | 0 |
| eax.original-is-0.calls.float | 4 | 0 | 0 |
| st0.no-calls.float | 4 | 0 | 0 |
| call-count.no-calls | 3 | 0 | 0 |
| call-count.calls.float | 3 | 0 | 0 |
| esp.calls.float | 2 | 0 | 0 |
| no-clean-state.calls.float | 2 | 0 | 0 |
| eax.original-is-0.calls.signature-has-no-way-out | 2 | 0 | 0 |
| eax.original-is-0.no-calls | 2 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| edx.other-value.calls | 1 | 0 | 0 |
| out-of-region-write.calls.float | 1 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls | 1 | 0 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.ebp.ours-is-0.calls | 1 | 0 | 0 |
| callee-saved-register.edi.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.esi.other-value.calls | 1 | 0 | 0 |
| fpu-control-word.no-calls | 1 | 0 | 0 |
| eax.ours-is-0.no-calls | 1 | 0 | 0 |
| callee-saved-register.ebx.other-value.no-calls | 1 | 0 | 0 |

Rules that made gold: 12, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.calls: 39 units, for example 100f1980, 1006c0f0, 10054f80, 102676c0
- eax.ours-is-0.calls.signature-has-no-way-out: 28 units, for example 1006cc60, 1006cc70, 1006cc80, 10200150
- no-clean-state.calls.float: 2 units, for example 100172d0, 100631b0
- eax.original-is-0.calls.signature-has-no-way-out: 2 units, for example 101fa660, 100a0080
- eax.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 10291a40
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 1 units, for example 1027d920
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 1 units, for example 10285f40
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out: 1 units, for example 1007b0f0
- edx.other-value.calls.signature-has-no-way-out: 1 units, for example 102b78f0

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

