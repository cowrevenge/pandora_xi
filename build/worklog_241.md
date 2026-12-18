## Pass 241 - machine tier `fault` cell: the import-thunk theory is refuted, with the numbers

Group taken: the machine tier's biggest failed cell. `build/machfail241.py` over the counted store:
270 machine rows, **145 fail**, cells `fault 63 | eax 24 | edx 15 | call count 13 | memory 9 |
out-of-region write 9 | no clean state 5 | callee-saved register 2 | st0 2 | call args 2`. The smallest
unit in the biggest cell is `1011df80` at 1,494 bytes (blocks=10/10, clean=40) - full coverage, so this
is not a reachability problem: the unit goes everywhere and disagrees somewhere.

### The harness's own line for that unit
    COWDIFF FAIL 1011df80 10 mismatch(es), first at state 48 (fault) fault 0/-1073741819 @00000000
      ... store=missing A:0/00000000 B:0/00000000 reg=- 00000000/00000000 esp=0fbc37d4/0fbc37a0 clean=40
      COWDIFF TABLE FAIL rows=1 failed=1 fatal=0 states=2000 pinned=0

side A completes, side B takes an access violation AT ZERO, and the `self control` line says it is not
harness noise. Private scratch, drain undisturbed - pass 240's lesson, so this is a verdict and not a
`no_adapter`.

### The theory I tested and killed
The unit's only call is
    pnxm_cow_thiscall(pnx_m, PNXM_COW_IMG(0x10120290u), PNXM_COW_IMG(0x104e1bf8u), 1u, buf);
If such a target were an MSVC import thunk (`ff 25 <rva>`, a jmp through a loader-filled slot) then a
side-B run that does not bind the import would jump to 0 - one mechanism for the whole cell.

`build/machtgt241.py` reads the real guest bytes from `generated/FFXiMain.unpacked.dll` (the shipped
`FFXiMain.dll` is protected: `.text SizeOfRawData=0`, so reading code there returns ZEROS) and classifies
every call target named by every machine row whose first mismatch is `fault`:

    rows calling at least one import thunk: 2      (10179430, 10245e00)
    33 rows: all targets are code ; 10 rows: no call target in the unit text at all

So **2 of 63**. The import-thunk explanation is dead for this cell; do not re-price it.

Two bugs of my own instrument, both the usual kind, fixed on the spot and worth remembering:
- I compared ABSOLUTE addresses against the section table's RVAs, so EVERY target came back `unmapped`,
  including one plainly inside `.text`. Subtract `ImageBase` (0x10000000) before the lookup.
- I read the 64-bit `ImageBase` field from a PE32 image and got 0x00329000, which is really
  `SizeOfImage` - a plausible number that would have offset every decode. Ask `Magic` first
  (0x10b = PE32: `ImageBase` at OptionalHeader+0x1C; 0x20b = PE32+: +0x18).
Both are now caught by a KNOWN ANSWER inside the instrument: `0x100014a0` must map and must not be zeros
(`control: 0x100014a0 in .text decodes to 51a17c6a4510`).

### Where the cell stands, and what I am NOT claiming
The helpers are faithful ports - I read `pnxm_cow_frame` against the vendor `cow_frame`
(`layout/cow_call.h:158`) and `pnxm_cow_thiscall` against `cow_thiscall` (`layout/cow_call.h:87`) and they
match - so the divergence is in state, not in the call machinery's shape. With one hypothesis refuted and
no second one measured, shipping a "fix" here would be guessing, and a guess that touches 145 rows is the
expensive kind. Per the wall rule this cell has now had one attempt; the next pass takes either its second
attempt (trace side B to the faulting instruction with `COWDIFF_TRACE_STATE` on the table path) or the next
group. The user has assigned the next pass, so this cell waits with its evidence here rather than in
memory.

### Numbers (drain gains, not credited to a rule - pass 241 shipped no rule)
Machine tier 270 rows: **47 gold, 10 silver, 13 weak, 145 fail, 45 nocompile, 5 error**. Repo-wide
counted 32-bit judge keeps climbing under the drain: 2,166 gold of 8,620 judged at the pass-240 board,
and the store moved further during this pass. Native 99.8%, x64 0 errors, x86 0 errors, DLL LINKED,
judge id 1650084a7206 untouched (pass 241 changed only `build/` instruments).
