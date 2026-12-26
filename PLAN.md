# Plan

**Superseded on ordering (not content) by docs/GOAL.md + docs/SYSTEM.md, 2026-12-23: a working
prototype in DAYS, executed by the operator agent as lanes scoped to the boot call graph, with
the judge running as a background farm.**

Machine work end to end. The only step that needs care is step 1, everything after it is generated and judged.

## Where the code starts (scan of vendor src/lifted, 21,509 units, Dec 2026)
- 11,793 register-level lifts (registers, flags and the stack kept in guest memory).
- About 9,700 Ghidra decompiles (closer to C, still guest memory reads).

| what has to go | count |
| :-- | --: |
| stack slot reads and writes (`sp0 - 0x..`) | 1,104,516 |
| `rd32` | 857,926 |
| `wr32` | 185,366 |
| 8 and 16 bit reads and writes | 64,873 |
| calls through the guest (`cow_thiscall`, `cow_call*`) | 56,914 |
| float reads (`rdf32`, `rdf64`) | 56,776 |
| mid-function entry points (`COW_BLOCK_ENTRY`) | 7,286 |
| string-op direction flag checks (`g->df`) | 5,512 |

## Steps
1. **Types.** A struct for every class, with real pointer types, from the code's own field reads plus the
   PS2 DWARF types and the Ashita SDK. Brief: briefs/STEP1_TYPES.md.
2. **Native C.** Load the types into Ghidra, decompile all functions again (Ghidra then writes `this->field`
   and turns stack slots back into locals). Add a native output mode to the vendor's `lift.py` pipeline,
   used from here, that writes plain C with no `Guest*`. Judge each unit against the original.
   Open item: the judge links side B into the guest. Native units need a harness where a guest address is a
   real pointer, which means a 32-bit build of the harness. Design that before mass output.
   Open item: float rules. The original does float math on x87, rounded by the FPU control word
   (the judge fuzzes it, and D3D8 switches the FPU to single precision unless the device is created with
   FPU_PRESERVE). A 64-bit build uses SSE. Write down what "equal" means for float results before mass
   output (lesson from 0x102d9502 in the vendor).
   The 64-bit build is the same source, kept pointer-width clean by a lint (no pointer in an int,
   no hardcoded 4 byte stride over pointers, `sizeof` only).
3. **DAT loaders.** The game patches file offsets into pointers in place (CMoSk2Res `fix_up_offsets` and
   others). With 8 byte pointers that breaks. Each site becomes a parser that reads the file and builds the
   64-bit struct. The site list comes out of step 1.
4. **Platform.** SDL replaces the 294 imports (KERNEL32 148, USER32 55, WS2_32 32, IMM32 15, ADVAPI32 11,
   GDI32 10, ole32 9, WINMM 6, OLEAUT32 5, d3d8, DINPUT8, DSOUND). The 143 PlayOnline viewer stubs go,
   login goes straight to LandSandBoat. The vendor's `runtime/portable` is the reference.
5. **Renderer.** RENDERER.md.
6. **Assets.** HD pack by file number, retail fallback, HD on by default. Spec: docs/STEP6_ASSETS.md.

## The 64-bit rule
Only true 64-bit units count (RULES.md, first rule). `notes/true64.tsv` says what every unit still needs and
`types/pointers64.csv` lists every parameter, global and field that holds a pointer in a 32-bit number. Steps 1 and 2
are done when both lists are empty. The boxed build is a test reference only, never the product and never a stage of it.

## Board
Same rule as the disassembly: proven and guessed are two numbers. Progress is counted in judged native units
until the 64-bit build boots, then in what boots and plays.
