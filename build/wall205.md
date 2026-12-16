
### Update - pass 205 (2026-12-16): the raw-call decline is a helper-SPELLING gap; rule written, controlled, then reverted because the release broke the tree

Continuing the group opened by pass 204's trace. The trace gave the mechanism, not a guess: side A executes
`call 0x10028700` (a guest call the harness can answer) while our unit emits

```c
((uint32_t (*)(uint32_t))(uintptr_t)0x10028700u)(eax);
```

a host C call to a guest VA. The harness answers with `[recomp] FATAL at 00000000: indirect call/jump to an
address with no translation`, and the store books it as `fault 0/-1073741819 @00000000` with A clean.

**Population, measured not assumed** (`build/rawcall205.py`, with a known-answer control after my first regex
reported 0% while the row I had just read visibly contained one): of 838 failed rows in the fault cells, **180
(21%) still carry a raw-address call, and for 129 of them every target is already a native unit** - so the
station chose the raw form for a callee we have.

**Root cause is a vocabulary gap, the same class as pass 141.** Instrumenting the station's own decision site (a
COPY, `build/nativeize_dbg205.py`; the station untouched) prints what the rollback throws away:

```
[why205] DECLINED target 0x10028700 helper='cdecl'
  problem: callee 0x10028700 declares 2 input(s), the call site supplies 1 (cdecl)
```

Pass 91 already solves under-supply by handing the call to `fill_reg_tail` (which names missing positions from
pushed words, register slots, or a typed zero for a parameter the callee writes before reading). But its guard
requires `helper in OVERSUPPLY_HELPERS`, and that tuple is spelled `cow_cdecl` / `cow_stdcall`, while these sites
arrive as the bare `cdecl` / `stdcall`. Census of the decliners: cdecl 40, stdcall 18 - excluded by spelling, not
shape.

**Rule** (`build/patch_undercall205.py`): admit the two bare spellings to the delegation, bounded by
`len(_hdr) <= OVERSUPPLY_MAX`, `PNX_UNDERCALL205=0` restores the old acceptance set. Seven arms PASS:
population 8/90 converted (the bound is what excludes the rest), attributable 0 unexplained, shape 0 rows stopped
being native, predicate the diagnosed row converts and the filler can still say NO (36 rows keep their raw call),
can-fail 0/150, **no-drift 0 gold in the population and 0 of 140 gold moved**, compile 40/40.

**Two of my own instruments were wrong before either verdict was real** - both found by reading, not by
reasoning: the compile arm wrote the header as `<fn>.h` while the unit includes `<fn>_<entry>.h`, so clang used
the INSTALLED header and reported 'conflicting types' that the rule never caused (proved by `hdrdiff205.py`:
header and definition MATCH, 8/8 and 24/24); and the raw-call regex needed the known-answer control on the very
row that motivated it.

**Why reverted.** Released 260 rows (180 + 80 from the caller closure), then the full build came back with NEW
breakage: `'CEnv_ctor_1000d380.h' file not found`, `'CEnv_UpdateStereoMode_1000d630.h' file not found`, and two
`too few arguments` rows - i.e. the caller closure still does not reach a fixed point when a release changes
headers, which pass 203 already showed for renames. For a gain of roughly a dozen converted calls, the honest
trade is to keep the tree at its verified state and fix the closure first. Reverted `src/native`, the registry,
HAZARDS and the station to the pass-204 commit (invariant re-checked: 21,280 == 21,280, 0 orphans; 202 and 203
present, 205 absent).

**Reopen this when:** the release's caller closure provably iterates to a fixed point for HEADER changes as well
as renames - the test being: release a batch that changes headers and require the whole-tree build to come back
at the single known error without a manual `callers202` round. The rule and its control are written and passing;
only the release plumbing is short.
