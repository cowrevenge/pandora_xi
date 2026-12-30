# Is the judge wrong? Evidence, not changes.

## 2026-12-29 17:00 — side B answers un-lifted callees with eax = 0

For guest address 0x10152ef0 (and at least 100fc3a0, 100fc3b0, 100fc4d0):

- `f_10152ef0` is only ever `extern` + `cow_bridge_10152ef0` in `vendor/cow_ffxi_disassembly/layout/lifted_bridges.c:61859`; no definition exists in the vendor tree, and there is no `10152ef0` key in the verdict store (21,011 keys checked) and no file in `src/native`.
- `tools/judge_stubs.py`: `stub_for('10152ef0')` -> `(False, 'not in the registry')`.
- Side A therefore gets the callee's value from the harness's own answer inside the vendor bridge; side B (`runtime/pnx_gcall_judge.c:90`, `pnx_gcall_core` non-tail path -> `cow_bridge_indirect` -> `rt_call_indirect`) ends with `return g->eax` where nothing wrote eax: the observed verdict for 18 such units is "ours" exactly `0x00000000` in every state where the original holds a live value (102104f0 0x0f89c7f4, 101ed550 0x54e3655e, 101dc650 0x0000001e, 101ddfe0 0x0000000f, 101de6e0 0x00000010, 10210520 0x0f89d648 — full texts in notes/causes/eax.ours-is-0.calls.md).
- Consequence for the board: a whole generated class (group `eax.ours-is-0.calls`, 136 units) fails only because side B cannot answer this callee, while a textually parallel call in a unit whose golden answer happens to be 0 (1012eb40, args {13,16}) passes. That asymmetry is why the class looks "fixable" in `look` and is not.

Asked for (not done by us, per brief section 9.2): either give these addresses a real unit body (converter, first candidate: 0x10152ef0, call contract documented in notes/causes/eax.ours-is-0.calls.md) or make `stub_for` answer them the way the bridge does, so side A and side B see the same callee.

## 2026-12-29 19:20 — out-of-region writes compare the backends' fill pattern, not our stores

For the 393 units in `out-of-region-write.*` groups, the judge's own evidence lines show: "stores: original made 0 … yours made 0 … -> yours is missing", i.e. **neither side stores anything** in the differing states; what differs is the CONTENT read back at an address outside every unit's region (examples: 0x063412a4, 0x08000150). Side A (the machine model) answers 0xdeadc0de — its unmapped filler; side B (our host build) answers 0. The differing states all come from test rows that hand the unit a garbage pointer (ecx=0x08000001, ecx=0x06341272, …). Full six-case writeup: notes/causes/out-of-region-write.no-calls.md.

Consequence: 393 units can never be gold and never be fixed by rules or repair lane — the test compares memory no unit lawfully touches. Asked for: ignore out-of-region words in the compare, or give the host arena the same poison fill, so side A and side B answer the same for words nobody wrote.

## 2026-12-29 19:20 — the machine's own generator crashes on a fresh tree (tools/type64)

`tools/type64/run.py` (the tool the panel's type64 drops are built with) dies on a clean checkout of its own commit (aa83119c9 / ff4f4f871):
`AttributeError: 'Unit' object has no attribute 'home'` — `conv.py:1564` calls `generic(live)`, which reaches `An.run` (`conv.py:343`) reading `s.u.home`, but `home`, `fro` and `fown` are only created in `reset()` (the next statement), and `load()` never initialises them.
Fixed here in `load()` (`u.dt={}; u.ut={}; u.ph={}; u.fro={}; u.fown={}; u.home={}`), which `reset()` re-clears, so the analysis is unchanged. Without this the tool cannot run at all from scratch.

## 2026-12-29 20:10 — side B's call door faults on the host where side A's model cannot

For the `fault.ours-only.*` evidence lines, the judge's own raw line reads: `access fault: original 0, yours -1073741819, address 0x00000000` — our side died with a Windows access violation (0xC0000005) at address zero; the model side reports no fault. `runtime/pnx_gcall_judge.c` runs a guest call inside our host process, so a junk register/pointer from a test row can crash the host, while the model (`rt_call_indirect` on the `Guest`) has no host memory to violate. The unit texts are not the discriminator: **78 units pass with the identical door-call text shape and 124 crash with it** (measured over all true 64-bit fail/fault units by mask: none 1887, 0x0 81, 0x10 43).

Asked for (section 9.2 forbids us to change the harness ourselves): turn a host access violation inside the door into a recorded guest-side fault on side B as well (so both sides fault and the row is equal), or restrict the fault compare to addresses both address spaces could actually raise. Scale: 2,011 true 64-bit units sit at fail/fault today (~9.4 board points). Six-case writeup: notes/causes/fault.ours-only.calls.md.

## 2026-12-30 01:05 — `no clean state` units fail before any body is consulted (138 units)

For the group `no-clean-state.calls` (138 units now), the store records show the verdict lands on
`clean: 0` — the ORIGINAL itself completes on none of the 2000 generated states, so there is no
baseline any draft can be compared against. Your own pipeline treats this as prompt-independent and
parks it: `vendor/cow_ffxi_disassembly/tools/cow/conveyor.py` line 531 ("the original completes on
no generated input, so there is nothing to compare any draft against") and line 876 (park, "beyond
this judge"). Example four units in notes/causes/no-clean-state.calls.md.

The visible mechanism: these entries (all `0x100f1xxx` pol_viewer wrappers tail-calling
`0x1030ff68`/`0x103100a7`/`0x1031012b`/`0x10310136`) take their parameter from the stack
(`param = rd32(sp0+4)`) and their adapters immediately deref offsets of it (`rd32(eax+0x10)` …);
the state generator hands the entry raw/zero esp, so the original's first load faults on every
state. Asked for: draw such parameters from a pointer pool when the entry's adapter derefs them
(the generator evidently can — other groups do get clean states). Scale: 138 units (~0.64 points)
that no rule, drop or repair-lane edit can ever pass while clean stays 0.

## 2026-12-30 11:20 — the host arena does not map the guest STACK window, so stores through stack-valued params are invisible (92 units)

For the group `memory.no-calls` the unit bodies are textually faithful (`param_1->f_8 = 1;` vs
`wr32(param_1 + 8, 1);`) yet the store lines read "original made 1 … yours made 0 -> yours is
missing" with the entry's ecx/stack-param holding a guest-STACK address (0x0fbc3fdc, 0x0fbc3eb0,
0x0fbc3860; five cases in notes/causes/memory.no-calls.md). Side A executes those stores against
the emulated snapshot-backed stack; side B's XI_PTR maps the guest ARENA (0x0f8-0x0fa) but not the
stack window, so the same store lands on a raw host address no snapshot reads. This is the same
`guest_stack` requirement the true64 board already tallies for the 7,811 boxed units. Asked for:
map the tested entry's stack window into snapshot-backed host memory (or route stores through the
same backend side A uses) so faithful bodies can be seen. Scale: 92 counted-eligible units here
(~0.43 points) plus the boxed-class ceiling behind it.
