# What fails now, and what was tried

Written by tools/pnx_rules.py at 2026-12-30T01:04:53. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 6304 |
| fail for their own reason | 3563 |
| waits for a function it calls | 288 |
| changed since it was judged | 271 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 1044 | 7 | 0 |
| out-of-region-write.no-calls | 291 | 1 | 0 |
| memory.calls | 229 | 1 | 0 |
| eax.ours-is-0.calls | 204 | 1 | 0 |
| eax.other-value.calls | 145 | 0 | 1 |
| no-clean-state.calls | 136 | 0 | 0 |
| out-of-region-write.calls | 133 | 0 | 0 |
| call-args.calls | 114 | 0 | 0 |
| memory.no-calls | 92 | 0 | 0 |
| edx.other-value.calls.signature-has-no-way-out | 89 | 0 | 0 |
| fault.ours-only.calls.float | 71 | 0 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out.float | 71 | 0 | 0 |
| edx.other-value.calls | 67 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out | 63 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 62 | 0 | 0 |
| eax.original-is-0.calls | 59 | 0 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out | 59 | 0 | 0 |
| callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out | 50 | 0 | 0 |
| memory.no-calls.float | 39 | 0 | 0 |
| fpu-control-word.calls.float | 38 | 0 | 0 |
| memory.calls.float | 34 | 0 | 0 |
| call-count.calls | 34 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 32 | 0 | 0 |
| eax.other-value.no-calls | 29 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 27 | 0 | 0 |
| eax.other-value.calls.float | 26 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 25 | 0 | 0 |
| edx.original-is-0.calls | 24 | 0 | 0 |
| out-of-region-write.no-calls.float | 20 | 0 | 0 |
| esp.calls | 19 | 0 | 0 |
| eax.ours-is-0.no-calls | 18 | 0 | 0 |
| eax.ours-is-0.calls.float | 17 | 0 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 17 | 0 | 0 |
| direction-flag.calls | 17 | 0 | 0 |
| callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out | 16 | 0 | 0 |
| edx.ours-is-0.calls | 14 | 0 | 0 |
| fault.ours-only.no-calls | 13 | 0 | 0 |
| edx.ours-is-0.calls.signature-has-no-way-out | 11 | 0 | 0 |
| out-of-region-write.calls.float | 9 | 0 | 0 |
| edx.other-value.calls.signature-has-no-way-out.float | 8 | 0 | 0 |

Rules that made gold: 6, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.calls: 136 units, for example 100f1870, 100f1950, 100f1960, 100f17e0
- edx.other-value.calls.signature-has-no-way-out: 89 units, for example 10028700, 10205640, 10136f90, 101398c0
- eax.ours-is-0.no-calls.signature-has-no-way-out.float: 71 units, for example 102744e0, 1024b980, 1028f480, 1028f220
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out: 63 units, for example 100bd9f0, 1014b020, 1018ea80, 10203bc0
- eax.ours-is-0.calls.signature-has-no-way-out: 62 units, for example 10227e90, 103100bd, 10310ee0, 10310f38
- eax.ours-is-0.no-calls.signature-has-no-way-out: 59 units, for example 1022b280, 10087aa0, 1031e120, 1031e12c
- callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out: 50 units, for example 103128b2, 100fd580, 100fd5b0, 100fd520
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 32 units, for example 10257bf0, 1021d380, 100f2500, 101188e0
- eax.ours-is-0.calls.signature-has-no-way-out.float: 27 units, for example 102d6230, 1025ca00, 1006ac40, 10274dc0
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float: 25 units, for example 102e5b83, 102e601c, 102e60b2, 1018b960
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 17 units, for example 101889e0, 10258650, 10258a20, 10258be0
- callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out: 16 units, for example 10107d30, 10107760, 101078a0, 10107bb0
- edx.ours-is-0.calls.signature-has-no-way-out: 11 units, for example 10312fd6, 1002c750, 1014c180, 1020d650
- edx.other-value.calls.signature-has-no-way-out.float: 8 units, for example 10275040, 10274630, 1027fbb0, 10292fa0
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 7 units, for example 100e0110, 100fd0b0, 100e5420, 100e8580
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out.float: 6 units, for example 10069d00, 101630c0, 10028320, 102010a0
- edx.original-is-0.calls.signature-has-no-way-out: 5 units, for example 101646a0, 1026dff0, 1007bb90, 1007f820
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float: 5 units, for example 101cd290, 10176620, 101760f0, 10175bb0
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out: 5 units, for example 1013d5f0, 10162fe0, 100be6a0, 100c0440
- eax.other-value.calls.signature-has-no-way-out: 4 units, for example 1018ada0, 10186d00, 10186db0, 1022ec50
- callee-saved-register.ebp.other-value.calls.signature-has-no-way-out: 3 units, for example 100fd820, 10323bf7, 10273830
- eax.original-is-0.calls.signature-has-no-way-out: 3 units, for example 100d1c30, 10149830, 100a0080
- no-clean-state.calls.float: 3 units, for example 10181ba0, 100acdb0, 10244990
- edx.ours-is-0.calls.signature-has-no-way-out.float: 2 units, for example 10226520, 1007b9d0
- callee-saved-register.edi.original-is-0.calls.signature-has-no-way-out: 2 units, for example 100df8e0, 100f8d30
- callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 102e5fdf
- callee-saved-register.esi.original-is-0.calls.signature-has-no-way-out: 1 units, for example 10258790
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out.float: 1 units, for example 102e328e
- edx.original-is-0.calls.signature-has-no-way-out.float: 1 units, for example 102a4bd0

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

