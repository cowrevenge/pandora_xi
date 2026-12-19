### The three rows that looked like gold lost by the release (pass 251 continued)

The acceptance read first came back **125 of 128**, with `10016f40`, `10015f50` (and `100298e0`, which
recovered on the first re-ask) filed `error / link_error`. Under the standing rule a `link_error` seen while
the drain is live is a **NO_ANSWER, not a finding** - but three gold rows disappearing into a machinery class
right after my release is exactly the situation where the rule is an excuse unless the cause is named, so I
named it.

The compile log said

```
LINK : fatal error LNK1104: cannot open file
  D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\build\lift_drn230w0\lift_drn230w0c000.exe
```

which is the linker failing to open **its own output**. My first entry in `notes/BLOCKED.csv` called that
"stale or locked chunk exe" - plausible, and I wrote it before testing it. Deleting the chunk artifacts
(`*c000*`) and re-asking with two workers **reproduced it**, which is how I found I had written a guess down
as a cause. The real state was visible only in the process table: two `lift_drn230wNc000.exe` row-harness
processes were still **hung and alive**, and Windows will not rewrite a running image, so every later link in
that worker directory died LNK1104. Killing those two processes (mine; the two C:\Strata pythons untouched)
and re-asking gave:

```
100298e0 gold  clean 100 blocks 3/3  verified True
10016f40 gold  clean 100 blocks 11/11 verified True
10015f50 gold  clean 100 blocks 13/13 verified True
store gold 3249 of 11576
```

so the release's acceptance is exactly what the commit claims: **128 of 128 exposed gold rows gold, 0 lost,
1 newly gold**, counted store 3,249.

Two durable notes came out of it. First, `notes/BLOCKED.csv` now carries both rows as
`machinery-linkerror` with the *measured* cause and the cure, and the script that writes it
(`build/block251.py`) asserts the header columns and updates in place instead of appending a duplicate -
because a hand-edited CSV row silently shifts every field, and a note that lies is worse than no note.
Second, the drain has a real gap to close later: when it times out a chunk it should **kill the process
before reusing the directory** (or rotate the worker tag when a link fails with LNK1104 on its own output).
Until then, a `link_error` cluster in one worker directory is a hung harness, not a verdict - which is worth
checking in the process table before anyone spends a pass on the units.
