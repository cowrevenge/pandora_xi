## Pass 147 - the dependency lane re-measured: 0 of 22 liftable callees can install, and each says why

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +0 units.**

Pass 141 classified 31 callees as *liftable* (a vendor lift exists, they are just not installed) gating 63
row-blockers, and called the lane dry. Passes 142 and 143 then landed rules that released whole families, so the
lane deserved a retry before I accepted it as dead. `build/lane_147.py` re-asks the **station** about every
still-uninstalled target.

**22 remain uninstalled. 0 render classify-clean.** That is the answer, and this time it comes with 22 named
causes instead of an impression:

| callee | rows it gates | the station's own reason |
| :-- | --: | :-- |
| `0x100d9b20` | 9 | `callee 0x1018fc40 declares 1 input(s), the call site supplies 12 (cow_thiscall_cdecl)` |
| `0x10080dc0` | 7 | `an indirect bridge with a LITERAL target (COW_IMG(0x10076ab0u)) survived: the site disagrees … more than the bound` |
| `0x102abee0` | 5 | `guest plumbing left after rewrite: guest call helper` |
| `0x1031f6a5` | 4 | `caller word sp0+0x4 used as both double and uint32_t` |
| `0x1031b22b`, `0x1031383d`, `0x10316e4d` | 4 | `callee 0x1031b137 reads/writes machine registers … declares arg4, arg1, arg3, …` |
| `0x10325a60`, `0x103266a5`, `0x10316efb`, `0x10291c80`, `0x100e8440` | 9 | each waits on another callee that is **not native yet** — a chain, not a rule |

So the lane is dry for the same reason the census is: everything behind it is gated by the **machine-register /
literal-target / contract** families, or by a callee with no vendor lift at all. Installing callees is not
waiting on a rule; it is waiting on those decisions.

### The compile gate is five rows, not a class

Re-running the pass-140 instrument today: of the live refused rows, only **5** render classify-clean and then
fail the compiler — `too many arguments` ×2 (`100cff40`, `100ef4c0`), `invalid operands (uint32_t & float)` ×1
(`10074380`), `use of undeclared identifier 'dest'` ×1 (`101a1580`), `incompatible pointer to integer` ×1
(`102d2840`). So "fix the compile-gate rows" is five units across **four different defects**, which is why I
stopped treating it as one class after pass 140 said so and I re-priced it anyway.

### Two station bugs found, named, and left for a real session

Both are in my file, not the vendor's, and both gate rows:

1. **`0x10067cd0` — `parentheses do not balance after the rewrite (open 68, close 69)`** (gates 2 rows). The
   guard is correct: it refuses rather than shipping an x64 error. The **vendor** text is balanced (0 open−close,
   checked both stripped and raw), so a rewrite in `nativeize.py` consumes a span one `)` too far. Finding which
   rewrite needs the render to be inspectable, and the guard returns `None` before it can be — the next pass
   should log the body at each rewrite for this one entry rather than guess.
2. **three rows — `the body reads the register <reg> with nothing declaring it before the use (a pass removed or
   never emitted its declaration)`**. Same shape: a pass drops a declaration. The register guard already records
   that hoisting it raised x64 errors 1→16 once, so the fix is to stop the *removal*, not to hoist.

### One instrument of mine was invalid, and I am recording it rather than its number

`build/blockentry_147.py` asked whether the surviving guest spelling in refused rows lives only inside
block-entry `case` bodies. It reported **0** "only in case bodies" and 441 `g->` leaks *elsewhere* — which looked
like a verdict but isn't one: **it scanned the vendor lift, not the station's render.** Of course the vendor
text is full of `g->`; the whole point of those rows is that the render still has them. Because the station
returns no text for a refused row, this question needs the render saved at the refusal point, not a scan of
`cow_<hex>.c`. The file is kept with that warning in its docstring; **its numbers should not be quoted.**

### Choice, and why

I did not force a unit out today. The candidates left are one-row fixes to four unrelated defects, and the one
that would book a unit cheaply — a bit-pattern helper for `10074380`'s `& (self->field_0x10)` on a float-typed
member — is the float/int class the queue already priced as *latent* (239 members, 0 live rows), whose faithful
form is a named `xi_bits32` beside `docs/FLOAT_RULE.md` because the guest ANDed the **bit pattern** (C's
`(uint32_t)f` converts and would be wrong). Doing that properly means the helper, the rule, and its arms; doing
it today to avoid a zero would be exactly the half-validated change the worklog keeps warning about. So the
honest pass is the measurement, the two named bugs, and the invalid-instrument note.

### Do not re-price

The dependency lane (22 liftable callees: 0 install; each blocked by machine-registers, literal-target bridge,
caller-word float/int, or a chain to a no-lift callee) and "the compile gate" as a class (5 rows, 4 defects).
