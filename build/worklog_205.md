# Pass 205 - the raw-call decline is a helper-spelling gap (rule written and controlled; reverted for release plumbing)

Continues the group pass 204's trace opened. Full detail is in `notes/WALL.md` under pass 205; this is the summary.

Side A runs `call 0x10028700` (a guest call the harness may answer); our unit emitted a host C call to the guest
VA, `((uint32_t (*)(uint32_t))(uintptr_t)0x10028700u)(eax)`, and the harness answered with
`[recomp] FATAL at 00000000: indirect call/jump to an address with no translation` - which the store books as
`fault 0/-1073741819 @00000000` with side A clean. Of 838 failed rows in the fault cells, **180 (21%) still carry
such a raw call, and for 129 of them every target is already a native unit**, so the station picked the raw form
for a function we have.

Root cause is vocabulary, the same class as pass 141: pass 91's under-supply delegation (which hands the call to
`fill_reg_tail`, the machinery that can name the missing positions) requires `helper in OVERSUPPLY_HELPERS`, and
that tuple is `cow_cdecl`/`cow_stdcall` while these sites arrive as bare `cdecl`/`stdcall`. I got the reason out
of the station by instrumenting a COPY at the decision site (`build/nativeize_dbg205.py`), because the rollback
there deletes the very sentence that explains the decline.

The rule (admit the two spellings, bounded by `len(_hdr) <= OVERSUPPLY_MAX`, switch
`PNX_UNDERCALL205=0`) passed all seven arms, including the one that matters most here - **no gold unit moves** (0
gold in the population, 0 of 140 gold re-rendered changed) - and 40/40 compiled once I fixed my own harness, which
had been writing the header under the wrong filename so clang compared a new definition to an installed prototype
and invented a 'conflicting types' error the rule never caused.

**Reverted**, deliberately: releasing 260 rows brought back `'<header>' file not found` failures and two `too few
arguments` rows, i.e. the caller closure still does not reach a fixed point when a release changes headers (which
pass 203 already showed for renames). For roughly a dozen converted calls that is not a trade worth a broken tree,
so `src/native`, the registry, HAZARDS and the station went back to the pass-204 commit - re-verified: 21,280 units
== 21,280 registry rows, 0 orphans, pass-202/203 rules present, pass-205 absent.

**Reopen condition, named:** make the release's caller closure provably iterate to a fixed point for header
changes, and prove it by releasing a header-changing batch and requiring the whole-tree build to return to the
single known error without a manual `callers202` round. The rule and control are already written and passing.
