# Vendor v7 batch handoff

Final measured handoff at 2027-01-01 23:23 from checkpoint e1e96e4e8. No new group reviews or rule attempts were started. The group listing below is the `pnx_rules.py look` live view; its summary uses the rules tool's own current scan.

The final counted board measured native typed C at 21,336 / 21,505 = 99.2%, exceeding the 98.5% target. The final checkpoint recorded 10,510 true-64-bit gold and 12,003 gold of 21,410 judged rows on the 32-bit judge. These are the remaining existing judge groups, not a new drop waiting list.

```
 10826  gold, true 64-bit
  1395  changed since it was judged
   399  fail for their own reason
   109  waits for a function it calls

    78  fault.ours-only.calls                                   102d6250 102d6280 101c4c10 101b72e0
    37  call-args.calls                                         10328185 103282f3 10327db0 101c4a20
    31  eax.other-value.calls                                   101a6660 1030843f 100817a0 100a56d0
    30  no-clean-state.calls                                    102dc580 1019c5b0 1006cc50 10216460
    25  memory.calls                                            102468b0 102213b0 1024b840 10083230
    24  eax.ours-is-0.calls                                     10260c40 10260c50 10260c70 10260c80
    22  esp.calls                                               100555a0 1025fd10 10261d80 10269a30
    18  eax.ours-is-0.no-calls                                  1000d620 10069e90 10017d30 1012a340
    18  fault.ours-only.calls.float                             10181a60 10181510 10181540 10181520
    13  call-count.calls                                        101a8aa0 101a8ab0 101a8b00 101a8b10
    13  no-clean-state.no-calls                                 1031e512 1031e10a 1031e115 1031e169
     9  memory.calls.float                                      102f07cf 10069f90 1003e450 100600f0
     7  eax.ours-is-0.calls.float                               10122250 10122270 10070780 1006fa30
     6  callee-saved-register.esi.other-value.calls             1014c800 1012e5b0 101398e0 101f44b0
     6  eax.original-is-0.calls                                 101bc8b0 100b3660 1019bda0 10196f30
     6  edx.other-value.no-calls.signature-has-no-way-out       10138220 10081530 10254b90 10154ad0
     5  st0.calls.float                                         100154f0 10184c80 1031ae91 10089e40
     5  eax.ours-is-0.calls.signature-has-no-way-out            10063140 10063100 101c46d0 10043db0
     5  memory.no-calls                                         100be690 10298fe0 100be680 10284920
     4  eax.other-value.calls.float                             10027620 100d06f0 100619d0 1003e3a0
     4  st0.no-calls.float                                      10321ee0 1031adb8 10019480 1031b0f6
     3  edx.other-value.calls.signature-has-no-way-out          100e7610 100e78d0 102a3da0
     3  memory.no-calls.float                                   102f1e01 102c8401 102d6822
     3  eax.other-value.no-calls                                10142070 1010f640 101e6d80
     3  edx.original-is-0.calls                                 100e5e50 1002d660 101adfb0
     3  edx.original-is-0.no-calls.signature-has-no-way-out     103194e7 10221300 100e7660
     2  eax.other-value.calls.signature-has-no-way-out          100745f0 10062f60
     2  eax.original-is-0.calls.float                           101febb0 1003e660
     2  fault.ours-only.no-calls                                10312b8d 1026d159
     1  no-clean-state.calls.float                              10181ba0
     1  edx.ours-is-0.calls                                     10071ae0
     1  call-count.no-calls                                     100fe7f0
     1  fpu-control-word.calls.float                            10311cef
     1  esp.calls.float                                         1012ed50
     1  fpu-control-word.no-calls                               1031b21e
     1  edx.other-value.calls                                   10035ae0
     1  edx.ours-is-0.no-calls.signature-has-no-way-out         1004e3f0
     1  callee-saved-register.ebx.other-value.no-calls          1015bedd
     1  eax.original-is-0.no-calls                              102455a0
     1  callee-saved-register.edi.other-value.calls.signature-has-no-way-out 100e5980
     1  call-count.calls.float                                  10234ab0
```
