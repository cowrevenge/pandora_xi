# Rules

- Vendors are read only. Nothing in `vendor/` is edited here. A fix the disassembly needs goes to the disassembly repo.
- Git: one branch, `main`. Fast-forward only. No reset, stash, rebase, force push or side branches.
- Root-cause fixes only. No workarounds, no reverts to make something pass.
- Behaviour is settled by reading code and by the judge, never by playing the game.
- Nothing runs on or writes to C:. Do not touch the game install, the registry, Docker or LSB.
- Proven and guessed are always two numbers, never one.
- Write "the user" in docs and briefs, never a person's name.
- Do not ship NVIDIA DLLs, dgVoodoo, or any community-modified NVIDIA file. The user supplies NVIDIA runtimes.
