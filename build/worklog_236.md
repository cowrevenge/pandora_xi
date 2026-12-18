## Pass 236 - composition check: no gold depends on a stub, and why the stub arm never fired

**Board:** see README (tools/status.py). Counted 32-bit judge at the time of writing: gold ~1,340 of ~5,250 judged,
12 workers on `noanswer,stale,pool195.json`; native 98.5%; x64 0 errors, x86 0 errors, pointer-width 0, DLL LINKED.

The goal's composition check: 'take 200 gold callers whose callees are all gold and rejudge them with the real
callees linked in place of the stubs'. Last run pass 230 on 21 rows. Due again, and pass 235 had just produced the
one instrument it needs: a callee scan that also sees seam calls.

### Selection used the authority, not a regex

`build/comp_select236.py` calls `judge_native.callees_of_235` - the same function the callee stamp uses - instead of
pass 220's include-only match, because pass 235 proved that a row can reach its callee through the shim's
`pnx_tail_/pnx_call_` seam and be invisible to an include scan. Population is **25**, not 200: that is the whole
set of gold rows on the counted judge that call an installed unit whose callees are all gold here, so the sample is
capped by the data and the board must not read 25 as a choice. The seam arm of the control printed an honest
**0 rows enlarged** this time - the new scan did not add a single row to this population, which is reported rather
than dressed up.

### Result

**25 of 25 gold in BOTH arms** (stub arm and real-callee arm, `blocks=3/3`-style full coverage, `clean=100`). So the
worst case the check exists to catch - gold that only exists because the callee was replaced by a stub - is absent
from this population. Written to `notes/COMPOSITION.csv` with both arms' tiers side by side.

### The finding that matters more: the stub arm never fired

Every row is recorded `stub_arm_replaced=NONE` with the verdict `stub arm did not fire (stub refused, real body
linked)` - recorded, not smoothed to `ok`. Two arms that link the same body test nothing about stub fidelity, so
this had to be explained rather than reported as a pass.

1. `build/stubwhy236.py` asked the **shipping decision function** (`tools/judge_stubs.stub_for`, not a guess about
   its reasons) about the 9 distinct callees: **9 of 9 are BUILDABLE** (`void MathVector_ReturnThis(uint32_t
   param_1, uint32_t * out_eax)` etc.). So the stub lane is not refusing these callees.
2. `build/stubfired236.py` then read the artifact the prover actually compiled - the shim in the run's private
   `JUDGE_SRC` - instead of trusting `LAST_STUBBED`, which pass 222 already established is cleared when `assemble()`
   runs twice inside a row. The shims contain `pnx_seam` and the callee's native name, and no stub text.

So the rows reach their callee through the harness **seam**, and `PNX_STUB_SEAM222` is **off by default** since
pass 222 turned it off after it cost three gold rows (10043e40, 1005e300, 1011d970). The two arms were identical by
construction - which is the wall's own recorded state, not a new defect.

### Reopen evidence, recorded not acted on

`build/seamarm236.py` re-judged the population with `PNX_STUB_SEAM222=1`, one row per `judge_x86` call, in a private
scratch so the counted store and the standing drain were untouched: **8 of 8 stayed gold**. That satisfies the
reopen condition **for this family**. The switch is deliberately NOT flipped here: pass 222's three losses are the
rows that must be re-judged first, and flipping a judge-side default on 8 rows while three known counter-examples
sit unrechecked is how gold quietly moves. Next pass that touches the stub lane re-runs those three, and if they
hold the switch goes on.

### Choice written down instead of asked

The composition check is run with the **drain paused** (it copies unit texts into its scratch tree), then the drain
is restarted, because a stale read of a half-written tree would book verdicts against code that no longer exists -
the pass-225 lesson. Composition's own arms use private `PNX_X86_TAG` / `PNX_X86_BUILD` / `TREE` / `JUDGE_SRC` /
`VERDICTS`, and it never writes the counted store.

### Instruments added (build/, committed)

`comp_select236.py`, `composition236.py`, `comp_run236.py`, `stubwhy236.py` (ask the authority for refusal reasons),
`stubfired236.py` (read the shim the prover was handed, not `LAST_STUBBED`), `seamarm236.py` (the reopen test).

### Next

The user's handoff: apply `BRIEF_MACHINE_TIER.md` as its own pass (pass 237) - 322 machine-model units written by
`tools/pnx_mach_gen.py` from the vendor lifts, a guess tier until the 32-bit judge says gold, on its own board row.
