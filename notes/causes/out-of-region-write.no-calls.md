# Group: out-of-region-write.no-calls (269 units at 19:10)

Looked at 2026-12-29 19:1x (Part C round 3, brief-418 section 5).
Cases: 10016560, 10063c50, 100552f0, 100afc70, 10178d70, 10258a10 (build/rules/cases.txt).

## Per case (four steps)

All six units are the same generated shape: one field write through the ecx parameter.

1. **DIFFERENCE:** reason "out-of-region write", e.g. 10063c50: "memory at 0x063412a4 (other): original wrote 0xdeadc0de, yours 0x00000000; 0 word(s) differ; stores: original made 0, yours made 0 -> yours is missing". The other five identical with their own addresses (0x0bb141d0, 0x09bafe74, 0x078b6d58, 0x08000150, 0x0f3c3f50). In every case the STATE that differs is one where the test handed the unit a GARBAGE ecx (0x06341272, 0x09bafe71, 0x078b6b00, 0x08000001, 0x0f3c3f50, 0x0bb141d1) — param_1+const lands in nobody's region.
2. **ORIGINAL line making the value:** e.g. `wr32((uint32_t)(param_1 + 0x34), 0);` — a machine-model write; the model's address space holds the poison pattern 0xdeadc0de in regions nothing mapped.
3. **OURS line:** e.g. `param_1->f_34 = 0;` behind `YmVtxRes_Open(XI_PTR(uint32_t *, param_1))` — the same write, through the host-mapped word at that address.
4. **One sentence:** nothing is wrong with our line — the difference is in what the two address-space backends already contain at an address NEITHER side wrote (both store counters are 0): side A's guest model answers "0xdeadc0de" (its fill pattern), side B's host memory reads 0.

**6 of 6 say the same thing: the cause is the test's own memory model, not the unit text.**

## Cause

For garbage input pointers the judge compares the CONTENT of words outside every unit's region. The original runs on the machine model, whose unmapped filler reads back **0xdeadc0de**; our unit runs behind the host build, where the same addresses are **0**. The unit's own stores are identical (0 stores on both sides in every differing state). No edit to any of these 269 texts can change what the two backends hold in memory the unit never legitimately touched.

## Verdict: not fixable by rules (brief section 8 class) — evidence for the judge file

See notes/causes/JUDGE.md "out-of-region" entry. What would settle it (not ours to change): make side B's out-of-region compare either ignore unmapped words or give the host arena the same poison fill, or restrict the region compare to addresses the units may lawfully reach. Units in `out-of-region-write.*` groups: 269 + 97 + 8 + 19 = 393 total, all with the same signature (both store counters 0 in the differing state, garbage pointer inputs).
