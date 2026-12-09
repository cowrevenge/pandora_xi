# Step 1: types

Goal: one struct per class in FFXiMain, with real pointer types, so the code can be written as
`this->field` and compiled 64-bit. Read only on the vendor. Output goes in `types/`.

## Inputs
- `vendor/cow_ffxi_disassembly/src/lifted/`: the field reads. Register lifts read `self = g->ecx` then
  `rd32(self + 0xcc)`, `rd8`, `rd16`, `rdf32`, `rdf64`, `wr*`. Ghidra lifts read the same through guest reads.
- The vendor's `names/name_table/names_lookup.csv`: which class each function belongs to.
- The DLL's class records (name, size, parent) and vtables, as the vendor already uses them.
- PS2 DWARF types (WGINC/DancingMad `tools/ps2_dwarf/ps2_types.json`, check the path) and the ~5,000
  PS2 to PC matched functions: real field names and types where the class exists on PS2.
- Ashita SDK `plugins/sdk/ffxi` headers: field names for entity, party, player, inventory, target and others.

## How a field gets its kind
- **pointer**: its value is used as an address (read or written through, called, used as `this` for a
  method of a known class, or it is the vtable at +0). Record what it points to when known.
- **float**: read or written by `rdf32` / `rdf64`, or fed to x87 / SSE math.
- **int**: everything else, width from the read or write size.
- **unknown**: read but never used in a way that decides it. List these, do not guess them.
Each field keeps its evidence: the functions and addresses that decided it.

## Outputs
1. `types/fields.csv`: class, offset, width, kind, points_to, name, name_source (dwarf / ashita / code), evidence count, example function.
2. `types/classes.h`: one struct per class with real pointer types, padding for gaps, parents as first member.
3. `types/check32.c`: `static_assert(offsetof(...) == ...)` and `sizeof` against the class record, for every field.
4. `types/FIXUPS.csv`: every place a pointer value comes from file bytes or an int (offsets patched into
   pointers in loaded DAT memory, like CMoSk2Res `fix_up_offsets`). This is step 3's work list.
5. `types/HAZARDS.csv`: pointer-width hazards in the code: a pointer stored in an int field, loops that step
   over pointer arrays by a fixed 4, allocations or copies sized by a constant that contains pointers,
   pointers inside network packet structs (packets must keep their wire layout).
6. `types/REPORT.md`: counts of classes, fields, pointers, floats, ints, unknowns, conflicts (two kinds for
   one offset), and how many fields got a real name.

## Done when
- `classes.h` compiles with clang `-m32` and `-m64`, and `check32.c` passes on `-m32`.
- Every row in `fields.csv` has evidence. Unknowns and conflicts are listed, not guessed.
- One commit per output, fast-forward only on `main`.
