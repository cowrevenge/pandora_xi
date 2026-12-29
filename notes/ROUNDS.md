# What fails now, and what was tried

Written by tools/pnx_rules.py at 2026-12-29T23:54:38. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 5829 |
| fail for their own reason | 3807 |
| changed since it was judged | 368 |
| waits for a function it calls | 301 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 1308 | 4 | 0 |
| out-of-region-write.no-calls | 291 | 1 | 0 |
| memory.calls | 196 | 0 | 0 |
| eax.ours-is-0.calls | 183 | 0 | 0 |
| no-clean-state.calls | 182 | 0 | 0 |
| eax.other-value.calls | 150 | 0 | 0 |
| out-of-region-write.calls | 120 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out | 100 | 0 | 0 |
| memory.no-calls | 92 | 0 | 0 |
| callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out | 82 | 0 | 0 |
| edx.other-value.calls.signature-has-no-way-out | 81 | 0 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out.float | 71 | 0 | 0 |
| call-args.calls | 70 | 0 | 0 |
| edx.other-value.calls | 66 | 0 | 0 |
| eax.original-is-0.calls | 65 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 64 | 0 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out | 59 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 57 | 0 | 0 |
| fault.ours-only.calls.float | 56 | 0 | 0 |
| memory.no-calls.float | 39 | 0 | 0 |
| memory.calls.float | 38 | 0 | 0 |
| eax.other-value.no-calls | 29 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 27 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 27 | 0 | 0 |
| call-count.calls | 26 | 0 | 0 |
| eax.other-value.calls.float | 25 | 0 | 0 |
| fpu-control-word.calls.float | 23 | 0 | 0 |
| out-of-region-write.no-calls.float | 20 | 0 | 0 |
| callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out | 19 | 0 | 0 |
| eax.ours-is-0.calls.float | 18 | 0 | 0 |
| esp.calls | 18 | 0 | 0 |
| eax.ours-is-0.no-calls | 18 | 0 | 0 |
| edx.original-is-0.calls | 16 | 0 | 0 |
| edx.ours-is-0.calls | 13 | 0 | 0 |
| fault.ours-only.no-calls | 13 | 0 | 0 |
| callee-saved-register.edi.other-value.calls.signature-has-no-way-out | 11 | 0 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 9 | 0 | 0 |
| edx.other-value.calls.signature-has-no-way-out.float | 9 | 0 | 0 |
| out-of-region-write.calls.float | 8 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out | 8 | 0 | 0 |

Rules that made gold: 5, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.calls: 182 units, for example 100f1870, 100f1950, 100f1960, 100f17e0
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out: 100 units, for example 101fe3e0, 1031201e, 100f7700, 100bd9f0
- callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out: 82 units, for example 103128b2, 10067930, 10018ae0, 100fd580
- edx.other-value.calls.signature-has-no-way-out: 81 units, for example 10028700, 10205640, 10136f90, 101398c0
- eax.ours-is-0.no-calls.signature-has-no-way-out.float: 71 units, for example 102744e0, 1024b980, 1028f480, 1028f220
- eax.ours-is-0.calls.signature-has-no-way-out: 64 units, for example 10227e90, 103100bd, 10310ee0, 10310f38
- eax.ours-is-0.no-calls.signature-has-no-way-out: 59 units, for example 1022b280, 10087aa0, 1031e120, 1031e12c
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 57 units, for example 10257bf0, 1021d380, 100f2500, 101188e0
- eax.ours-is-0.calls.signature-has-no-way-out.float: 27 units, for example 102d6230, 1025ca00, 1006ac40, 10274dc0
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float: 27 units, for example 102e5b83, 102e601c, 102e60b2, 1018b960
- callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out: 19 units, for example 10107d30, 10107760, 101078a0, 100ec060
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 11 units, for example 100e0110, 100e0c30, 100fd0b0, 100e5420
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 9 units, for example 101889e0, 10259980, 10208550, 1012aed0
- edx.other-value.calls.signature-has-no-way-out.float: 9 units, for example 10275040, 10274630, 10299930, 1027fbb0
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out: 8 units, for example 1013d5f0, 1013d4d0, 1013d560, 10162fe0
- edx.ours-is-0.calls.signature-has-no-way-out: 7 units, for example 10312fd6, 1002c750, 1014c180, 1021d200
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out.float: 7 units, for example 101632f0, 10069d00, 101630c0, 10028320
- no-clean-state.calls.float: 6 units, for example 10177cd0, 10181ba0, 100612b0, 10044590
- eax.other-value.calls.signature-has-no-way-out: 5 units, for example 1020ede0, 1018ada0, 10186d00, 10186db0
- edx.original-is-0.calls.signature-has-no-way-out: 5 units, for example 101d1be0, 101d1c70, 1026dff0, 1007f820
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float: 5 units, for example 101cd290, 10176620, 101760f0, 10175bb0
- callee-saved-register.ebp.other-value.calls.signature-has-no-way-out: 4 units, for example 100fd820, 100e5110, 10323bf7, 10273830
- eax.original-is-0.calls.signature-has-no-way-out: 4 units, for example 101dcf80, 100d1c30, 10149830, 100a0080
- edx.ours-is-0.calls.signature-has-no-way-out.float: 2 units, for example 10226520, 1007b9d0
- callee-saved-register.edi.original-is-0.calls.signature-has-no-way-out: 2 units, for example 100df8e0, 100f8d30
- callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 102e5fdf
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out.float: 1 units, for example 102e328e
- edx.original-is-0.calls.signature-has-no-way-out.float: 1 units, for example 102a4bd0

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

