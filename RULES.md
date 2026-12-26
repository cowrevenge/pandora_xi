# Rules

- **Only true 64-bit code counts.** Take the 32-bit code, find where it needs 64-bit, write true 64-bit code, prove
  it. No unit may keep an address in a 32-bit number, use a fixed address of the old image, reach into an object by
  byte offset, use the old stack pointer or call by old code address. `tools/pnx_true64.py` is the check. A unit that
  breaks this is BOXED: it is not counted, not judged, not repaired and never reported as progress, also when it is
  proven equal to the original. There is no "boxed first, fix later".
- Vendors are read only. Nothing in `vendor/` is edited here. A fix the disassembly needs goes to the disassembly repo.
- Git: one branch, `main`. Fast-forward only. No reset, stash, rebase, force push or side branches.
- Root-cause fixes only. No workarounds, no reverts to make something pass.
- Behaviour is settled by reading code and by the judge, never by playing the game.
- Nothing runs on or writes to C:. Do not touch the game install, the registry, Docker or LSB.
- Proven and guessed are always two numbers, never one.
- Write "the user" in docs and briefs, never a person's name.
- Do not ship NVIDIA DLLs, dgVoodoo, or any community-modified NVIDIA file. The user supplies NVIDIA runtimes.
